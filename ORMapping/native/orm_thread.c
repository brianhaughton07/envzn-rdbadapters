/* orm_thread.c — see orm_thread.h. C's preprocessor makes the per-platform choice
   Envzn can't: pthread_t is a pointer on macOS and an unsigned long on Linux.

   The Data Science Group, LLC (c) 2026
   Designed and Authored by Brian Haughton
   SPDX-License-Identifier: MIT
*/
#include "orm_thread.h"
#if defined(__APPLE__)
#include <pthread.h>
uint64_t orm_thread_id(void) {
    uint64_t id = 0;
    pthread_threadid_np(NULL, &id);
    return id;
}
#elif defined(__linux__)
#include <sys/syscall.h>
#include <unistd.h>
uint64_t orm_thread_id(void) {
    return (uint64_t) syscall(SYS_gettid);
}
#else
#error "orm_thread_id: unsupported platform (Windows needs a GetCurrentThreadId branch)"
#endif
