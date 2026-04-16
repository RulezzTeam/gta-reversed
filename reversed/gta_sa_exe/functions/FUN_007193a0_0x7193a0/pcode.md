# P-code Listing: `FUN_007193a0`

> **Function:** `FUN_007193a0` | **Entry:** `0x7193a0` | **Total ops:** 14

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7193ad` | **BRANCHIND** | `` | `(ram, 0xba67cc, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1 | `0x7193bc` | **FLOAT_MULT** | `(unique, 0x1000000c, 4)` | `(stack, 0x4, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 2 | `0x7193c2` | **COPY** | `(ram, 0xc71a68, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7193c7` | **COPY** | `(ram, 0xc71a64, 4)` | `(unique, 0x1000000c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x7193cd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 5 | `0x7193cd` | **COPY** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1)` | Direct copy/assignment of a value |
| 6 | `0x7193cd` | **COPY** | `(ram, 0xc71a64, 4)` | `(ram, 0xc71a64, 4)` | Direct copy/assignment of a value |
| 7 | `0x7193cd` | **COPY** | `(ram, 0xc71a68, 4)` | `(ram, 0xc71a68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x7193d6` | **COPY** | `(ram, 0xc71a64, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x7193dc` | **COPY** | `(ram, 0xc71a68, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x7193e1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 11 | `0x7193e1` | **COPY** | `(ram, 0xba67cc, 1)` | `(ram, 0xba67cc, 1)` | Direct copy/assignment of a value |
| 12 | `0x7193e1` | **COPY** | `(ram, 0xc71a64, 4)` | `(ram, 0xc71a64, 4)` | Direct copy/assignment of a value |
| 13 | `0x7193e1` | **COPY** | `(ram, 0xc71a68, 4)` | `(ram, 0xc71a68, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **FLOAT_MULT** | Floating-point multiplication |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |