# P-code Listing: `FUN_0059f050`

> **Function:** `FUN_0059f050` | **Entry:** `0x59f050` | **Total ops:** 24

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59f050` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd700, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x59f05b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x59f05d` | **CBRANCH** | `` | `(ram, 0x59f083, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x59f05f` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd6fc, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 4 | `0x59f066` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x59f068` | **CBRANCH** | `` | `(ram, 0x59f083, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x59f06a` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd740, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 7 | `0x59f071` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x59f073` | **CBRANCH** | `` | `(ram, 0x59f083, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x59f075` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd71c, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 10 | `0x59f07c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x59f07e` | **CBRANCH** | `` | `(ram, 0x59f083, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x59f080` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x59f082` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 14 | `0x59f082` | **COPY** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2)` | Direct copy/assignment of a value |
| 15 | `0x59f082` | **COPY** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2)` | Direct copy/assignment of a value |
| 16 | `0x59f082` | **COPY** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2)` | Direct copy/assignment of a value |
| 17 | `0x59f082` | **COPY** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x59f083` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x59f085` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 20 | `0x59f085` | **COPY** | `(ram, 0x8cd6fc, 2)` | `(ram, 0x8cd6fc, 2)` | Direct copy/assignment of a value |
| 21 | `0x59f085` | **COPY** | `(ram, 0x8cd700, 2)` | `(ram, 0x8cd700, 2)` | Direct copy/assignment of a value |
| 22 | `0x59f085` | **COPY** | `(ram, 0x8cd71c, 2)` | `(ram, 0x8cd71c, 2)` | Direct copy/assignment of a value |
| 23 | `0x59f085` | **COPY** | `(ram, 0x8cd740, 2)` | `(ram, 0x8cd740, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |