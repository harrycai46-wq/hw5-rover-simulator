# Rover Simulator — HW5: The Final Refactor

A C command-line rover simulation on a 10 × 10 map. The rover moves around obstacles, collects samples, and consumes battery power.

## Files

| File | Purpose |
| --- | --- |
| `src/main.c` | Reads initial conditions and dispatches commands |
| `src/map.c`, `src/map.h` | Initializes and displays the map |
| `src/rover.c`, `src/rover.h` | Movement, status, collision checks, and sample collection |
| `src/objects.h` | Shared `Rover` and `World` structures and map dimensions |

All six source/header files are byte-for-byte copies of the downloaded submission. Documentation and build configuration were added during archiving.

## Build

Requires a C compiler with C11 support. From this folder:

```sh
gcc -std=c11 -Wall -Wextra -pedantic src/main.c src/map.c src/rover.c -o rover
```

Or run `make` if GNU Make and a C compiler are available. On Windows, GCC can produce `rover.exe` instead:

```powershell
gcc -std=c11 -Wall -Wextra -pedantic src/main.c src/map.c src/rover.c -o rover.exe
.\rover.exe
```

On Linux/macOS, run `./rover`.

## Input and commands

The program asks for obstacle/sample counts, their X and Y coordinate lists, the rover's initial X/Y coordinates, and its initial battery percentage. Coordinates must be within `0` through `9`.

Then enter one command per line:

```text
status
map
move north 1
move south 2
move east 1
move west 1
quit
```

X is the map row: north decreases X and south increases X. Y is the column: east increases Y and west decreases Y. Each successful step consumes one battery unit. The map uses `R` for the rover, `X` for obstacles, `S` for samples, and `.` for empty cells.

## Archive verification

The Gradescope submission page displayed a score of 6/6 and six passed autograder tests when downloaded. Those results describe the original submission. Compilation and runtime tests were not repeated locally because GCC/Clang were unavailable in the current environment.

This is an archival copy: input validation and other implementation behavior remain as submitted. Use well-formed input and the four documented direction names.

## Preparing a GitHub repository

Use this `github-ready` folder as the repository root. It contains only the code and supporting repository files. The separate `originals` folder in the archive contains the original download, including Gradescope metadata, and is not needed in the repository.

After creating an empty repository on GitHub, standard commands are:

```sh
git init
git add .
git commit -m "Archive HW5 rover simulator"
git branch -M main
git remote add origin <YOUR_REPOSITORY_URL>
git push -u origin main
```

Repository: https://github.com/harrycai46-wq/hw5-rover-simulator (private).

No license has been selected; choose one only after confirming the rights to distribute all included coursework code.
