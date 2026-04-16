# P-code Listing: `FUN_00810aa0`

> **Function:** `FUN_00810aa0` | **Entry:** `0x810aa0` | **Total ops:** 99

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f2bb0` | `0x7f2bb0` | — | [method.md](../FUN_007f2bb0_0x7f2bb0/method.md) | No |
| `FUN_0074dbf0` | `0x74dbf0` | — | [method.md](../FUN_0074dbf0_0x74dbf0/method.md) | No |
| `FUN_0074dc20` | `0x74dc20` | — | [method.md](../FUN_0074dc20_0x74dc20/method.md) | No |
| `FUN_0074bda0` | `0x74bda0` | — | [method.md](../FUN_0074bda0_0x74bda0/method.md) | No |
| `FUN_0074be00` | `0x74be00` | — | [method.md](../FUN_0074be00_0x74be00/method.md) | No |
| `FUN_00761c90` | `0x761c90` | — | [method.md](../FUN_00761c90_0x761c90/method.md) | No |
| `FUN_00761cc0` | `0x761cc0` | — | [method.md](../FUN_00761cc0_0x761cc0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x810ab1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2bb0, 8), (const, 0x0, 4), (const, 0x120, 4), (...` | Direct function call |
| 1 | `0x810ab1` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x810ab1` | **INDIRECT** | `(ram, 0xc9ab84, 4)` | `(ram, 0xc9ab84, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x810ab1` | **INDIRECT** | `(ram, 0xc9ab88, 4)` | `(ram, 0xc9ab88, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x810ab1` | **PTRSUB** | `(unique, 0x100000c1, 4)` | `(const, 0x0, 4), (const, 0x810bb0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x810ab1` | **PTRSUB** | `(unique, 0x100000c5, 4)` | `(const, 0x0, 4), (const, 0x810bf0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x810ab9` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 7 | `0x810abb` | **CBRANCH** | `` | `(ram, 0x810ac0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x810abd` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x810abf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 10 | `0x810abf` | **COPY** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4)` | Direct copy/assignment of a value |
| 11 | `0x810abf` | **COPY** | `(ram, 0xc9ab84, 4)` | `(ram, 0xc9ab84, 4)` | Direct copy/assignment of a value |
| 12 | `0x810abf` | **COPY** | `(ram, 0xc9ab88, 4)` | `(ram, 0xc9ab88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x810ad6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74dbf0, 8), (const, 0x4, 4), (const, 0x120, 4), (...` | Direct function call |
| 14 | `0x810ad6` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x810ad6` | **INDIRECT** | `(ram, 0xc9ab84, 4)` | `(ram, 0xc9ab84, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x810ad6` | **INDIRECT** | `(ram, 0xc9ab88, 4)` | `(ram, 0xc9ab88, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x810ad6` | **PTRSUB** | `(unique, 0x100000c9, 4)` | `(const, 0x0, 4), (const, 0x810c40, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x810ad6` | **PTRSUB** | `(unique, 0x100000cd, 4)` | `(const, 0x0, 4), (const, 0x810c60, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x810ad6` | **PTRSUB** | `(unique, 0x100000d1, 4)` | `(const, 0x0, 4), (const, 0x810d20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x810ade` | **COPY** | `(ram, 0xc9ab74, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x810ae3` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 22 | `0x810ae5` | **CBRANCH** | `` | `(ram, 0x810aea, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x810ae7` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x810ae9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 25 | `0x810ae9` | **COPY** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4)` | Direct copy/assignment of a value |
| 26 | `0x810ae9` | **COPY** | `(ram, 0xc9ab84, 4)` | `(ram, 0xc9ab84, 4)` | Direct copy/assignment of a value |
| 27 | `0x810ae9` | **COPY** | `(ram, 0xc9ab88, 4)` | `(ram, 0xc9ab88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x810afe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74dc20, 8), (const, 0x120, 4), (unique, 0x100000d...` | Direct function call |
| 29 | `0x810afe` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(register, 0x0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x810afe` | **INDIRECT** | `(ram, 0xc9ab84, 4)` | `(ram, 0xc9ab84, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x810afe` | **INDIRECT** | `(ram, 0xc9ab88, 4)` | `(ram, 0xc9ab88, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x810afe` | **PTRSUB** | `(unique, 0x100000d5, 4)` | `(const, 0x0, 4), (const, 0x8111f0, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x810afe` | **PTRSUB** | `(unique, 0x100000d9, 4)` | `(const, 0x0, 4), (const, 0x811410, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x810afe` | **PTRSUB** | `(unique, 0x100000dd, 4)` | `(const, 0x0, 4), (const, 0x811970, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x810b06` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 36 | `0x810b08` | **CBRANCH** | `` | `(ram, 0x810b0d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x810b0a` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x810b0c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 39 | `0x810b0c` | **COPY** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4)` | Direct copy/assignment of a value |
| 40 | `0x810b0c` | **COPY** | `(ram, 0xc9ab84, 4)` | `(ram, 0xc9ab84, 4)` | Direct copy/assignment of a value |
| 41 | `0x810b0c` | **COPY** | `(ram, 0xc9ab88, 4)` | `(ram, 0xc9ab88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x810b23` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74bda0, 8), (const, 0x4, 4), (const, 0x120, 4), (...` | Direct function call |
| 43 | `0x810b23` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x810b23` | **INDIRECT** | `(ram, 0xc9ab84, 4)` | `(ram, 0xc9ab84, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x810b23` | **INDIRECT** | `(ram, 0xc9ab88, 4)` | `(ram, 0xc9ab88, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x810b23` | **PTRSUB** | `(unique, 0x100000e1, 4)` | `(const, 0x0, 4), (const, 0x811a00, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x810b23` | **PTRSUB** | `(unique, 0x100000e5, 4)` | `(const, 0x0, 4), (const, 0x811a20, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x810b23` | **PTRSUB** | `(unique, 0x100000e9, 4)` | `(const, 0x0, 4), (const, 0x811a40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x810b2b` | **COPY** | `(ram, 0xc9ab84, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x810b30` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 51 | `0x810b32` | **CBRANCH** | `` | `(ram, 0x810b37, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x810b34` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x810b36` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 54 | `0x810b36` | **COPY** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4)` | Direct copy/assignment of a value |
| 55 | `0x810b36` | **COPY** | `(ram, 0xc9ab84, 4)` | `(ram, 0xc9ab84, 4)` | Direct copy/assignment of a value |
| 56 | `0x810b36` | **COPY** | `(ram, 0xc9ab88, 4)` | `(ram, 0xc9ab88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x810b4b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74be00, 8), (const, 0x120, 4), (unique, 0x100000f...` | Direct function call |
| 58 | `0x810b4b` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x810b4b` | **INDIRECT** | `(ram, 0xc9ab84, 4)` | `(register, 0x0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x810b4b` | **INDIRECT** | `(ram, 0xc9ab88, 4)` | `(ram, 0xc9ab88, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x810b4b` | **PTRSUB** | `(unique, 0x100000ed, 4)` | `(const, 0x0, 4), (const, 0x811a60, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x810b4b` | **PTRSUB** | `(unique, 0x100000f1, 4)` | `(const, 0x0, 4), (const, 0x811a90, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x810b4b` | **PTRSUB** | `(unique, 0x100000f5, 4)` | `(const, 0x0, 4), (const, 0x811ae0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x810b53` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 65 | `0x810b55` | **CBRANCH** | `` | `(ram, 0x810b5a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x810b57` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x810b59` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 68 | `0x810b59` | **COPY** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4)` | Direct copy/assignment of a value |
| 69 | `0x810b59` | **COPY** | `(ram, 0xc9ab84, 4)` | `(ram, 0xc9ab84, 4)` | Direct copy/assignment of a value |
| 70 | `0x810b59` | **COPY** | `(ram, 0xc9ab88, 4)` | `(ram, 0xc9ab88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x810b70` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x761c90, 8), (const, 0x4, 4), (const, 0x120, 4), (...` | Direct function call |
| 72 | `0x810b70` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x810b70` | **INDIRECT** | `(ram, 0xc9ab84, 4)` | `(ram, 0xc9ab84, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x810b70` | **INDIRECT** | `(ram, 0xc9ab88, 4)` | `(ram, 0xc9ab88, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x810b70` | **PTRSUB** | `(unique, 0x100000f9, 4)` | `(const, 0x0, 4), (const, 0x811b00, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x810b70` | **PTRSUB** | `(unique, 0x100000fd, 4)` | `(const, 0x0, 4), (const, 0x811b20, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x810b70` | **PTRSUB** | `(unique, 0x10000101, 4)` | `(const, 0x0, 4), (const, 0x811b40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x810b78` | **COPY** | `(ram, 0xc9ab88, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x810b7d` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 80 | `0x810b7f` | **CBRANCH** | `` | `(ram, 0x810b84, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x810b81` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x810b83` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 83 | `0x810b83` | **COPY** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4)` | Direct copy/assignment of a value |
| 84 | `0x810b83` | **COPY** | `(ram, 0xc9ab84, 4)` | `(ram, 0xc9ab84, 4)` | Direct copy/assignment of a value |
| 85 | `0x810b83` | **COPY** | `(ram, 0xc9ab88, 4)` | `(ram, 0xc9ab88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x810b98` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x761cc0, 8), (const, 0x120, 4), (unique, 0x1000010...` | Direct function call |
| 87 | `0x810b98` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x810b98` | **INDIRECT** | `(ram, 0xc9ab84, 4)` | `(ram, 0xc9ab84, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x810b98` | **INDIRECT** | `(ram, 0xc9ab88, 4)` | `(register, 0x0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x810b98` | **PTRSUB** | `(unique, 0x10000105, 4)` | `(const, 0x0, 4), (const, 0x811b60, 4)` | Pointer subtraction or struct field offset access |
| 91 | `0x810b98` | **PTRSUB** | `(unique, 0x10000109, 4)` | `(const, 0x0, 4), (const, 0x811b90, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x810b98` | **PTRSUB** | `(unique, 0x1000010d, 4)` | `(const, 0x0, 4), (const, 0x811be0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x810ba2` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 94 | `0x810ba7` | **COPY** | `(register, 0x0, 1)` | `(register, 0x207, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x810ba9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 96 | `0x810ba9` | **COPY** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4)` | Direct copy/assignment of a value |
| 97 | `0x810ba9` | **COPY** | `(ram, 0xc9ab84, 4)` | `(ram, 0xc9ab84, 4)` | Direct copy/assignment of a value |
| 98 | `0x810ba9` | **COPY** | `(ram, 0xc9ab88, 4)` | `(ram, 0xc9ab88, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |