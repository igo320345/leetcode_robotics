# C++ practice for perception and navigation

Checked problems have a local implementation that passes the included assertions. Each problem appears under its primary application.

## Image processing and registration

- [x] [661 Image Smoother · Easy](https://leetcode.com/problems/image-smoother/) ([starter](practice/0661.cpp)) — Traverse a grayscale image with nested vectors. Check that the averaging window includes only valid pixels at borders.
- [x] [832 Flipping an Image · Easy](https://leetcode.com/problems/flipping-an-image/) ([starter](practice/0832.cpp)) — Mirror a binary mask and invert its labels.
- [ ] [48 Rotate Image · Medium](https://leetcode.com/problems/rotate-image/) ([starter](practice/0048.cpp)) — Practice in-place coordinate transforms. Trace a single off-center pixel through a clockwise rotation.
- [x] [733 Flood Fill · Easy](https://leetcode.com/problems/flood-fill/) ([starter](practice/0733.cpp)) — Grow a connected image region with an explicit work queue. Test recoloring a region to its existing color.
- [ ] [304 Range Sum Query 2D - Immutable · Medium](https://leetcode.com/problems/range-sum-query-2d-immutable/) ([starter](practice/0304.cpp)) — Build an integral image for repeated rectangular patch sums.
- [x] [835 Image Overlap · Medium](https://leetcode.com/problems/image-overlap/) ([starter](practice/0835.cpp)) — Score integer translations when aligning two binary masks.

## Feature matching, geometry, and sensor timing

- [x] [461 Hamming Distance · Easy](https://leetcode.com/problems/hamming-distance/) ([starter](practice/0461.cpp)) — Compare binary feature descriptors using unsigned integers and C++20 bit operations.
- [x] [973 K Closest Points to Origin · Medium](https://leetcode.com/problems/k-closest-points-to-origin/) ([starter](practice/0973.cpp)) — Select nearby landmark candidates by squared distance. Practice a comparator with std::nth_element.
- [ ] [149 Max Points on a Line · Hard](https://leetcode.com/problems/max-points-on-a-line/) ([starter](practice/0149.cpp)) — Count observations supporting a geometric model despite outliers. Test vertical lines and reversed point pairs.
- [ ] [981 Time Based Key-Value Store · Medium](https://leetcode.com/problems/time-based-key-value-store/) ([starter](practice/0981.cpp)) — Find the last measurement at or before a frame timestamp using sorted per-sensor histories.

## SLAM graph connectivity and relative measurements

- [x] [547 Number of Provinces · Medium](https://leetcode.com/problems/number-of-provinces/) ([starter](practice/0547.cpp)) — Treat vertices as keyframes and edges as observed links. Count disconnected map components.
- [x] [684 Redundant Connection · Medium](https://leetcode.com/problems/redundant-connection/) ([starter](practice/0684.cpp)) — Detect when a new observation links already connected poses. In SLAM such an edge can supply a loop-closure constraint.
- [x] [399 Evaluate Division · Medium](https://leetcode.com/problems/evaluate-division/) ([starter](practice/0399.cpp)) — Compose relative scalar measurements along a graph path. As a follow-up, explain why relative camera poses require ordered rigid-transform composition.
- [x] [310 Minimum Height Trees · Medium](https://leetcode.com/problems/minimum-height-trees/) ([starter](practice/0310.cpp)) — Select a central reference keyframe in a tree by minimizing the maximum hop distance.
- [ ] [1192 Critical Connections in a Network · Hard](https://leetcode.com/problems/critical-connections-in-a-network/) ([starter](practice/1192.cpp)) — Find bridge edges whose loss would disconnect a keyframe map.

## Graph optimization on landmark and measurement networks

- [x] [1584 Min Cost to Connect All Points · Medium](https://leetcode.com/problems/min-cost-to-connect-all-points/) ([starter](practice/1584.cpp)) — Build a minimum-cost network between map landmarks under Manhattan distance.
- [x] [743 Network Delay Time · Medium](https://leetcode.com/problems/network-delay-time/) ([starter](practice/0743.cpp)) — Compute shortest travel times from one origin on a directed weighted graph.
- [x] [1514 Path with Maximum Probability · Medium](https://leetcode.com/problems/path-with-maximum-probability/) ([starter](practice/1514.cpp)) — Choose the most reliable observation chain under an independent-edge probability model.

## Scalar estimation and constrained optimization

- [x] [2448 Minimum Cost to Make Array Equal · Hard](https://leetcode.com/problems/minimum-cost-to-make-array-equal/) ([starter](practice/2448.cpp)) — Fit a scalar estimate to observations by minimizing weighted absolute residuals. Use 64-bit costs.
- [ ] [2439 Minimize Maximum of Array · Medium](https://leetcode.com/problems/minimize-maximum-of-array/) ([starter](practice/2439.cpp)) — Practice constrained minimax optimization by redistributing load under one-way transfer constraints.

## Occupancy grids and path planning

- [x] [463 Island Perimeter · Easy](https://leetcode.com/problems/island-perimeter/) ([starter](practice/0463.cpp)) — Measure an occupancy boundary by counting exposed cell edges.
- [x] [542 01 Matrix · Medium](https://leetcode.com/problems/01-matrix/) ([starter](practice/0542.cpp)) — Compute a four-neighbor obstacle distance field with multi-source BFS.
- [x] [1091 Shortest Path in Binary Matrix · Medium](https://leetcode.com/problems/shortest-path-in-binary-matrix/) ([starter](practice/1091.cpp)) — Plan an eight-neighbor route through free cells. Test blocked endpoints and diagonal-only routes.
- [ ] [1631 Path With Minimum Effort · Medium](https://leetcode.com/problems/path-with-minimum-effort/) ([starter](practice/1631.cpp)) — Use a priority queue to minimize the steepest height change on a terrain route.

## Robot motion and obstacle simulation

- [x] [1041 Robot Bounded In Circle · Medium](https://leetcode.com/problems/robot-bounded-in-circle/) ([starter](practice/1041.cpp)) — Track heading and position across repeated motion commands.
- [ ] [874 Walking Robot Simulation · Medium](https://leetcode.com/problems/walking-robot-simulation/) ([starter](practice/0874.cpp)) — Simulate discrete motion with sparse obstacle coordinates.

## Local workflow

Open the linked C++ file, implement the method, and run its assertions from this directory. For example, run `make run P=0310` for Minimum Height Trees. Use the four-digit filename stem, including any leading zero.
