/* orm_thread.h — the current thread's id as a uint64, for ORMapping's RecursiveLock.
   Non-zero and unique among live threads. Approved shim (Brian, 2026-10-23); the
   design is ormapping-design.md §5.4, "The ORBroker's lock must be re-entrant".

   The Data Science Group, LLC (c) 2026
   Designed and Authored by Brian Haughton
   SPDX-License-Identifier: MIT
*/
#ifndef ORM_THREAD_H
#define ORM_THREAD_H
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif
uint64_t orm_thread_id(void);
#ifdef __cplusplus
}
#endif
#endif
