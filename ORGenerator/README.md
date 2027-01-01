# ORGenerator

An executable Envzn module.

## Build

```sh
epm build
```

## Test

```sh
epm build test
./tests/build/ORGeneratorTest
```

## The manifest

`ORGenerator.json` declares the module. The keys you reach for next:

- `dependencies` — the other modules this one uses:

  ```json
  "dependencies": [ {"name": "Json"} ]
  ```

- `buildFlags` — extra flags for the C++ compiler and the linker:

  ```json
  "buildFlags": { "linker": ["-lm"] }
  ```

- `external-dependencies` — a C or C++ library found on the machine: where its headers
  and library live, and what differs per platform. See
  `docs/specifications-implemented/external-dependencies-design.md` in the Envzn repository.
- `entrypoint` — the class whose `start()` runs:

  ```json
  "entrypoint": "ORGenerator::Main::start"
  ```
