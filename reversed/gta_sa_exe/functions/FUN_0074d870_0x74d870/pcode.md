# P-code Listing: `FUN_0074d870`

> **Function:** `FUN_0074d870` | **Entry:** `0x74d870` | **Total ops:** 21

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74d874` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x74d876` | **CBRANCH** | `` | `(ram, 0x74d897, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x74d878` | **COPY** | `(ram, 0x8d62bc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x74d882` | **COPY** | `(ram, 0x8d62c4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x74d88c` | **COPY** | `(ram, 0x8d62c0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x74d896` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 6 | `0x74d896` | **COPY** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4)` | Direct copy/assignment of a value |
| 7 | `0x74d896` | **COPY** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4)` | Direct copy/assignment of a value |
| 8 | `0x74d896` | **COPY** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x74d897` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x74d899` | **COPY** | `(ram, 0x8d62bc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x74d89f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x74d89f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x74d8a2` | **COPY** | `(ram, 0x8d62c0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x74d8a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x74d8a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x74d8ab` | **COPY** | `(ram, 0x8d62c4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x74d8b0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 18 | `0x74d8b0` | **COPY** | `(ram, 0x8d62bc, 4)` | `(ram, 0x8d62bc, 4)` | Direct copy/assignment of a value |
| 19 | `0x74d8b0` | **COPY** | `(ram, 0x8d62c0, 4)` | `(ram, 0x8d62c0, 4)` | Direct copy/assignment of a value |
| 20 | `0x74d8b0` | **COPY** | `(ram, 0x8d62c4, 4)` | `(ram, 0x8d62c4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |