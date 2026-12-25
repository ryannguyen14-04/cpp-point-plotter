# C++ point plotter

Plot integer coordinates on a text grid while detecting malformed rows and duplicate points.

**C++17** · Project milestone February 2026

## Run locally

From the repository directory, run

~~~sh
g++ -std=c++17 -Wall -Wextra plot.cpp -o plot
./plot < points.txt
~~~

In PowerShell, use `Get-Content points.txt | ./plot.exe` for the second command.

## What to check

Expect two rejected rows and a # at (6,4). The plotter checks bounds before indexing, maps Cartesian Y to screen rows and marks repeated visits. Change an input to (21,0) to test the right boundary.

## Data flow

```mermaid
flowchart LR
  A["Coordinate rows"] --> B["Bounds checks"] --> C["Text grid"]
```

## Validation

Expected output includes two rejected rows and one duplicate marker.

## Design decision

Negative and oversized coordinates would index outside the grid. Bounds checks run before indexing.

## Next step

Add a command-line size option and automated output comparison.

---

Standalone reconstruction using sample inputs. [Engineering portfolio](https://ryannguyen14-04.github.io/)
