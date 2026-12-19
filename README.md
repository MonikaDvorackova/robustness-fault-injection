# Robustness Fault Injection

[![CI](https://github.com/MonikaDvorackova/robustness-fault-injection/actions/workflows/ci.yml/badge.svg)](https://github.com/MonikaDvorackova/robustness-fault-injection/actions/workflows/ci.yml) · [MIT license](LICENSE)

## Overview

A deterministic C++17 harness for injecting missing values, spikes, and non-finite values into numeric model inputs. Reports the change in a simple reference score.

## Quickstart

```sh
cmake -S . -B build
cmake --build build
./build/fault_injection
```

## Verification

```sh
python3 -m unittest -v test_smoke
```

Build before running tests.

## Scope and limitations

Synthetic faults and reference score, not a model robustness benchmark.

## Portfolio

Part of the [engineering prototype collection](https://github.com/MonikaDvorackova/MonikaDvorackova/blob/main/ENGINEERING.md).
