# CLAUDE.md

This file provides guidance to Claude Code (claude.ai/code) when working with code in this repository.

## Status

Greenfield. The only file present is `Laborator__04.pdf`, the assignment handout (in Romanian). No code, dataset, or report exists yet — this directory is where the PS (Probabilități și Statistică, UniBuc FMI) Lab #4 **project** will be built.

## The assignment (from `Laborator__04.pdf`, page 2)

Build, **in Python from scratch** (no library implementation of the classifier itself), **two Bayesian classifiers** for a classification problem on a public dataset, then compare them on a held-out test set and explain the differences:

1. **Naive Bayes** — features are conditionally independent given the class (as in Lab #4 EX#2b: `P(word | class)` for each feature independently).
2. **Non-naive Bayes** — some features depend on *other features* in addition to the class, e.g. `P(câștig | spam, loterie)` instead of `P(câștig | spam)`. This is the distinguishing requirement; the model must capture at least one inter-feature dependency.

The spam-email worked example in the handout (EX#2) is the conceptual template for both models.

## Hard constraints (these drive design decisions)

- **Reproducibility is graded.** Submitted code must be runnable with a **fixed random seed** — set the seed for every source of randomness (data split, shuffling, any sampling) so results are identical on re-run.
- Deliverables are **(a)** the runnable Python code and **(b)** a **PDF report of at most 2 pages**.
- Submit to `mihai.bucataru@g.unibuc.ro`. **Deadline: 10 November 2026.**
- Both classifiers are implemented **from scratch** — scikit-learn (or similar) may be used for loading/splitting data and for metrics, but not as the Naive/non-naive model. Confirm with the user before pulling in a library that does the classification.

## Working notes

- Primary language of the assignment and report context is **Romanian**; code comments/report can follow the user's preference.
- This folder sits inside a large course monorepo whose git root is `.../Facultate`. Scope commits to this `Proiect` subtree; don't touch sibling course folders.
- No build/lint/test tooling exists yet. When scaffolding, prefer a plain layout (a module per classifier, a shared training/eval script) over a framework, and keep the comparison/evaluation entrypoint runnable in one command with the seed baked in.
