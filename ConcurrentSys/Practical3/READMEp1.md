# Practical Three - Part 1


Note: Part2 is described in `READMEp2.md`.

## Part 1 Objective

The object of Part 1 of Practical3, worth 15 marks,
is to add atomic behaviours to a Promela model that has none
   (and therefore has serious concurrency bugs)


## Part 1 Contents

Practical3 as distributed for Part1 contains the following:

* `READMEp1.md` - this document
* `P3Model.pml` - promela model mainline 
  

## Part 1 Setup

You should run `makex3p1-*` from the directory containing this one (`Practical3/`).  **Make sure that your student-id in `makex.conf` is correct**


## Part 1 Making

Running `makex3p1` results in the following files being added:

* `globals.pml` - defines the global variables in your exercise
* `actions.pml` - defines Promela `inline`s implementing actions that *should* run atomically.
* `threads.pml` - defines a number of Promela `proctypes`.
* `showglobals.pml` - outputs values of your global variables.
* plus others to do with Part 2

## Part 1 Running

The usual SPIN commands apply here:

* To run a random simulation:  `spin P3Model.pml`.

* To run a standard verification: `spin -run P3Model.pml`.

* To view a trail file if verification fails: `spin -t P3Model.pml`.

## Part 1 Task


Your task is to modify `threads.pml` (only) to eliminate concurrency bugs. This will require adding in mutex and conditional variables where necessary and using them appropriately.

## Part 1 Submission

Simply submit `threads.pml`.

