# P-code Listing: `FUN_006796c0`

> **Function:** `FUN_006796c0` | **Entry:** `0x6796c0` | **Total ops:** 447

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_0056a490` | `0x56a490` | — | [method.md](../FUN_0056a490_0x56a490/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| uint | uint | — |
| undefined4 * | undefined4 | — |
| char * | char | — |
| undefined4[5] | undefined4[5 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6796ce` | **INT_ADD** | `(unique, 0x1000039d, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 1 | `0x6796ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x6796ce` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000039d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6796da` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 4 | `0x6796da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x6796de` | **CBRANCH** | `` | `(ram, 0x67997e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x6796e4` | **INT_ADD** | `(unique, 0x100003a1, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 7 | `0x6796e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x6796e4` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 9 | `0x6796e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x6796e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x6796e7` | **CBRANCH** | `` | `(ram, 0x67997e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x6796ed` | **INT_ADD** | `(unique, 0x100003a5, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 13 | `0x6796ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x6796ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x6796f0` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x6796f8` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x679700` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x679708` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x679710` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x679715` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 21 | `0x679715` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x679715` | **INDIRECT** | `(ram, 0x8d2f00, 4)` | `(ram, 0x8d2f00, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x679715` | **MULTIEQUAL** | `(ram, 0x8d2f00, 4)` | `(ram, 0x8d2f00, 4), (ram, 0x8d2f00, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x679715` | **INDIRECT** | `(ram, 0x8d2f04, 4)` | `(ram, 0x8d2f04, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x679715` | **MULTIEQUAL** | `(ram, 0x8d2f04, 4)` | `(ram, 0x8d2f04, 4), (ram, 0x8d2f04, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x679715` | **INDIRECT** | `(ram, 0x8d2f08, 4)` | `(ram, 0x8d2f08, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x679715` | **MULTIEQUAL** | `(ram, 0x8d2f08, 4)` | `(ram, 0x8d2f08, 4), (ram, 0x8d2f08, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x679715` | **INDIRECT** | `(ram, 0x8d2f0c, 4)` | `(ram, 0x8d2f0c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x679715` | **MULTIEQUAL** | `(ram, 0x8d2f0c, 4)` | `(ram, 0x8d2f0c, 4), (ram, 0x8d2f0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x679715` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x679715` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x679715` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x679715` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x679715` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x679715` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x679715` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x679715` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x679715` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x679715` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x679715` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x679715` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x679715` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x679715` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x679715` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x679715` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x679715` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x679715` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x679715` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x679715` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x679715` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x679715` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x679715` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x679715` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x679715` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x679715` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x679715` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x679715` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x679715` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x679715` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x679715` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x679715` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x679715` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x679715` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x67971c` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 65 | `0x67971f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 66 | `0x67971f` | **INDIRECT** | `(ram, 0x8d2f00, 4)` | `(ram, 0x8d2f00, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x67971f` | **INDIRECT** | `(ram, 0x8d2f04, 4)` | `(ram, 0x8d2f04, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x67971f` | **INDIRECT** | `(ram, 0x8d2f08, 4)` | `(ram, 0x8d2f08, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x67971f` | **INDIRECT** | `(ram, 0x8d2f0c, 4)` | `(ram, 0x8d2f0c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x67971f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x67971f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x67971f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x67971f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x67971f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x67971f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x67971f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x67971f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x67971f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x67971f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x67971f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x67971f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x67971f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x67971f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x67971f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x67971f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x67971f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x679724` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 88 | `0x679724` | **PTRSUB** | `(unique, 0x100002b5, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x679724` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002b5, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x679728` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 91 | `0x67972b` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 92 | `0x67972b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 93 | `0x67972c` | **PTRSUB** | `(unique, 0x100002c5, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x67972c` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002c5, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x679730` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 96 | `0x679730` | **PTRSUB** | `(unique, 0x100002d5, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| 97 | `0x679730` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002d5, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x679734` | **PTRSUB** | `(unique, 0x100002e5, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x679734` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002e5, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x679738` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 101 | `0x679738` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x679738` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x679738` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x679738` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x679738` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x679738` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x679738` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x679738` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x679738` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x679738` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x67973a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 112 | `0x67973a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x67973a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x67973a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x67973a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x67973a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x67973a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x67973a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x67973a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x67973a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x67973a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x67973c` | **CBRANCH** | `` | `(ram, 0x679715, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x679745` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x679747` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 125 | `0x679747` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x679747` | **MULTIEQUAL** | `(ram, 0x8d2f00, 4)` | `(ram, 0x8d2f00, 4), (ram, 0x8d2f00, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x679747` | **MULTIEQUAL** | `(ram, 0x8d2f04, 4)` | `(ram, 0x8d2f04, 4), (ram, 0x8d2f04, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x679747` | **MULTIEQUAL** | `(ram, 0x8d2f08, 4)` | `(ram, 0x8d2f08, 4), (ram, 0x8d2f08, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x679747` | **MULTIEQUAL** | `(ram, 0x8d2f0c, 4)` | `(ram, 0x8d2f0c, 4), (ram, 0x8d2f0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x679747` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x679747` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x679747` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x679747` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x679747` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x679747` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x679747` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x679747` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x679747` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x679747` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x679747` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x679747` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x679747` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x679747` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x679747` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x679747` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x679747` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x679747` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x679747` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x679747` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x679747` | **PTRSUB** | `(unique, 0x100002f5, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| 151 | `0x679747` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002f5, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x67974e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 153 | `0x67974e` | **INDIRECT** | `(ram, 0x8d2f00, 4)` | `(ram, 0x8d2f00, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x67974e` | **INDIRECT** | `(ram, 0x8d2f04, 4)` | `(ram, 0x8d2f04, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x67974e` | **INDIRECT** | `(ram, 0x8d2f08, 4)` | `(ram, 0x8d2f08, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x67974e` | **INDIRECT** | `(ram, 0x8d2f0c, 4)` | `(ram, 0x8d2f0c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x679756` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 158 | `0x67975d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x679760` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 160 | `0x679762` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x679762` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x679765` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x679765` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x679774` | **BRANCH** | `` | `(ram, 0x679811, 1)` | Unconditional jump to target address |
| | | | | | |
| 165 | `0x679779` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 166 | `0x67977c` | **FLOAT_MULT** | `(unique, 0x10000041, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 167 | `0x67978a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x67978a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x679791` | **FLOAT_MULT** | `(unique, 0x1000004d, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 170 | `0x67979b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x67979b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x6797a2` | **FLOAT_MULT** | `(unique, 0x10000059, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 173 | `0x6797b8` | **BRANCH** | `` | `(ram, 0x679811, 1)` | Unconditional jump to target address |
| 174 | `0x6797b8` | **COPY** | `(unique, 0x10000391, 4)` | `(unique, 0x10000041, 4)` | Direct copy/assignment of a value |
| 175 | `0x6797b8` | **COPY** | `(unique, 0x10000395, 4)` | `(unique, 0x1000004d, 4)` | Direct copy/assignment of a value |
| 176 | `0x6797b8` | **COPY** | `(unique, 0x10000399, 4)` | `(unique, 0x10000059, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x6797ba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x6797ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x6797bd` | **FLOAT_MULT** | `(unique, 0x10000065, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 180 | `0x6797cb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x6797cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x6797d2` | **FLOAT_MULT** | `(unique, 0x10000071, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 183 | `0x6797dc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x6797dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 185 | `0x6797e3` | **FLOAT_MULT** | `(unique, 0x1000007d, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 186 | `0x6797f9` | **BRANCH** | `` | `(ram, 0x679811, 1)` | Unconditional jump to target address |
| 187 | `0x6797f9` | **COPY** | `(unique, 0x1000037d, 4)` | `(unique, 0x10000065, 4)` | Direct copy/assignment of a value |
| 188 | `0x6797f9` | **COPY** | `(unique, 0x10000381, 4)` | `(unique, 0x10000071, 4)` | Direct copy/assignment of a value |
| 189 | `0x6797f9` | **COPY** | `(unique, 0x10000385, 4)` | `(unique, 0x1000007d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x6797fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 191 | `0x6797ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x6797ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 193 | `0x679802` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x679802` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 195 | `0x679811` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x679811` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x679811` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x679811` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x679811` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x679811` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x679811` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x679811` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x679811` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 204 | `0x679815` | **INT_ADD** | `(unique, 0x100003a9, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 205 | `0x679815` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x679815` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x679818` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 208 | `0x67981a` | **FLOAT_MULT** | `(unique, 0x10000212, 4)` | `(stack, 0xffffffffffffff6c, 4), (ram, 0x8d2f00, 4)` | Floating-point multiplication |
| | | | | | |
| 209 | `0x679826` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0x8d2f08, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x679838` | **FLOAT_MULT** | `(unique, 0x1000021e, 4)` | `(stack, 0xffffffffffffff70, 4), (ram, 0x8d2f00, 4)` | Floating-point multiplication |
| | | | | | |
| 211 | `0x679842` | **FLOAT_MULT** | `(unique, 0x10000232, 4)` | `(stack, 0xffffffffffffff74, 4), (ram, 0x8d2f00, 4)` | Floating-point multiplication |
| | | | | | |
| 212 | `0x679848` | **CBRANCH** | `` | `(ram, 0x67984f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x67984a` | **INT_ADD** | `(unique, 0x100003b1, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 214 | `0x67984a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x67984d` | **BRANCH** | `` | `(ram, 0x679852, 1)` | Unconditional jump to target address |
| | | | | | |
| 216 | `0x67984f` | **INT_ADD** | `(unique, 0x100003ad, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 217 | `0x67984f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x679852` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 219 | `0x679852` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 220 | `0x679856` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x679856` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 222 | `0x679864` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x679864` | **FLOAT_ADD** | `(unique, 0x100000ad, 4)` | `(ram, 0x8d2f08, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 224 | `0x679864` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x679878` | **FLOAT_ADD** | `(unique, 0x10000099, 4)` | `(unique, 0xa900, 4), (unique, 0x10000212, 4)` | Floating-point addition |
| | | | | | |
| 226 | `0x67987f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 227 | `0x679890` | **FLOAT_ADD** | `(unique, 0x10000222, 4)` | `(unique, 0xa900, 4), (unique, 0x1000021e, 4)` | Floating-point addition |
| | | | | | |
| 228 | `0x679892` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 229 | `0x6798a6` | **FLOAT_ADD** | `(unique, 0x10000236, 4)` | `(unique, 0x100000ad, 4), (unique, 0x10000232, 4)` | Floating-point addition |
| | | | | | |
| 230 | `0x6798b8` | **FLOAT_SUB** | `(unique, 0x10000246, 4)` | `(unique, 0x10000236, 4), (ram, 0x8d2f04, 4)` | Floating-point subtraction |
| | | | | | |
| 231 | `0x6798c2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 232 | `0x6798c2` | **INDIRECT** | `(ram, 0x8d2f00, 4)` | `(ram, 0x8d2f00, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6798c2` | **INDIRECT** | `(ram, 0x8d2f04, 4)` | `(ram, 0x8d2f04, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6798c2` | **INDIRECT** | `(ram, 0x8d2f08, 4)` | `(ram, 0x8d2f08, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6798c2` | **INDIRECT** | `(ram, 0x8d2f0c, 4)` | `(ram, 0x8d2f0c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6798c2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6798c2` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6798c2` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6798c2` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000099, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6798c2` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000222, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6798c2` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000236, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6798c2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000389, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x6798c2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x1000038d, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6798c2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000246, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6798c2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x6798c2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x6798c2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x6798c2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x6798c2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6798c2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6798c2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6798c2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6798c2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6798c2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6798c2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6798c2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100000ad, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x6798c2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x6798c2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6798c2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x6798c2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000212, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x6798c2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x6798c2` | **COPY** | `(unique, 0x10000389, 4)` | `(unique, 0x10000099, 4)` | Direct copy/assignment of a value |
| 263 | `0x6798c2` | **COPY** | `(unique, 0x1000038d, 4)` | `(unique, 0x10000222, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x6798ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 265 | `0x6798cc` | **CBRANCH** | `` | `(ram, 0x679974, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x6798d6` | **INT_ADD** | `(unique, 0x100003b5, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 267 | `0x6798d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x6798d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x6798d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 270 | `0x6798db` | **FLOAT_MULT** | `(unique, 0x100000d9, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| | | | | | |
| 271 | `0x6798e5` | **FLOAT_MULT** | `(unique, 0x100000fd, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| | | | | | |
| 272 | `0x6798ef` | **FLOAT_MULT** | `(unique, 0x10000125, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| | | | | | |
| 273 | `0x6798fb` | **FLOAT_ADD** | `(unique, 0x100000ed, 4)` | `(unique, 0x100000d9, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point addition |
| | | | | | |
| 274 | `0x679906` | **FLOAT_ADD** | `(unique, 0x10000115, 4)` | `(unique, 0x100000fd, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point addition |
| | | | | | |
| 275 | `0x679915` | **FLOAT_ADD** | `(unique, 0x10000131, 4)` | `(unique, 0x10000125, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point addition |
| | | | | | |
| 276 | `0x679926` | **CBRANCH** | `` | `(ram, 0x67992d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 277 | `0x679928` | **INT_ADD** | `(unique, 0x100003bd, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 278 | `0x679928` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x67992b` | **BRANCH** | `` | `(ram, 0x679930, 1)` | Unconditional jump to target address |
| | | | | | |
| 280 | `0x67992d` | **INT_ADD** | `(unique, 0x100003b9, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 281 | `0x67992d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x679930` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x679930` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x679930` | **FLOAT_ADD** | `(unique, 0x10000253, 4)` | `(ram, 0x8d2f08, 4), (unique, 0x100003c1, 4)` | Floating-point addition |
| 285 | `0x679930` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 286 | `0x679930` | **CAST** | `(unique, 0x100003c1, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x679933` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 288 | `0x679935` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 289 | `0x679935` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 290 | `0x679951` | **PTRSUB** | `(unique, 0x10000371, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| 291 | `0x679951` | **PTRADD** | `(unique, 0x7f00, 4)` | `(unique, 0x10000371, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 292 | `0x679959` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 293 | `0x679968` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (unique, 0x7f00, 4), (unique, 0x7f00,...` | Direct function call |
| 294 | `0x679968` | **INDIRECT** | `(ram, 0x8d2f00, 4)` | `(ram, 0x8d2f00, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x679968` | **INDIRECT** | `(ram, 0x8d2f04, 4)` | `(ram, 0x8d2f04, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x679968` | **INDIRECT** | `(ram, 0x8d2f08, 4)` | `(ram, 0x8d2f08, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x679968` | **INDIRECT** | `(ram, 0x8d2f0c, 4)` | `(ram, 0x8d2f0c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x679968` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x679968` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x679968` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x679968` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x679968` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x679968` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x679968` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x679968` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x679968` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x679968` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000125, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x679968` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x679968` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x679968` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x679968` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x679968` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x679968` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x679968` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x679968` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x679968` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0xa900, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x679968` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000253, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x679968` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x679968` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100000ed, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x679968` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000115, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x679968` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000131, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x679968` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x679968` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 324 | `0x679970` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 325 | `0x679972` | **CBRANCH** | `` | `(ram, 0x67998b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x679974` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 327 | `0x679974` | **MULTIEQUAL** | `(ram, 0x8d2f00, 4)` | `(ram, 0x8d2f00, 4), (ram, 0x8d2f00, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x679974` | **MULTIEQUAL** | `(ram, 0x8d2f04, 4)` | `(ram, 0x8d2f04, 4), (ram, 0x8d2f04, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x679974` | **MULTIEQUAL** | `(ram, 0x8d2f08, 4)` | `(ram, 0x8d2f08, 4), (ram, 0x8d2f08, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x679974` | **MULTIEQUAL** | `(ram, 0x8d2f0c, 4)` | `(ram, 0x8d2f0c, 4), (ram, 0x8d2f0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x679974` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x679974` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x679974` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x679974` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x679974` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x679974` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x679974` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x679974` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x679974` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x679974` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x679974` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x679974` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x679974` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x679974` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x679974` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x679974` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x679974` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 348 | `0x679978` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 349 | `0x679978` | **CBRANCH** | `` | `(ram, 0x679747, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 350 | `0x67997e` | **MULTIEQUAL** | `(ram, 0x8d2f00, 4)` | `(ram, 0x8d2f00, 4), (ram, 0x8d2f00, 4), (ram, 0x8d2f00, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x67997e` | **MULTIEQUAL** | `(ram, 0x8d2f04, 4)` | `(ram, 0x8d2f04, 4), (ram, 0x8d2f04, 4), (ram, 0x8d2f04, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x67997e` | **MULTIEQUAL** | `(ram, 0x8d2f08, 4)` | `(ram, 0x8d2f08, 4), (ram, 0x8d2f08, 4), (ram, 0x8d2f08, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x67997e` | **MULTIEQUAL** | `(ram, 0x8d2f0c, 4)` | `(ram, 0x8d2f0c, 4), (ram, 0x8d2f0c, 4), (ram, 0x8d2f0c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 354 | `0x679981` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 355 | `0x67998a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 356 | `0x67998a` | **COPY** | `(ram, 0x8d2f00, 4)` | `(ram, 0x8d2f00, 4)` | Direct copy/assignment of a value |
| 357 | `0x67998a` | **COPY** | `(ram, 0x8d2f04, 4)` | `(ram, 0x8d2f04, 4)` | Direct copy/assignment of a value |
| 358 | `0x67998a` | **COPY** | `(ram, 0x8d2f08, 4)` | `(ram, 0x8d2f08, 4)` | Direct copy/assignment of a value |
| 359 | `0x67998a` | **COPY** | `(ram, 0x8d2f0c, 4)` | `(ram, 0x8d2f0c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 360 | `0x67998b` | **INT_ADD** | `(unique, 0x100003c5, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 361 | `0x67998b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 362 | `0x67998b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x679994` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 364 | `0x679996` | **INT_ADD** | `(unique, 0x100003c9, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 365 | `0x679996` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x679999` | **CBRANCH** | `` | `(ram, 0x67999e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 367 | `0x67999b` | **INT_ADD** | `(unique, 0x100003cd, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 368 | `0x67999b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x67999e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 370 | `0x67999e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 371 | `0x6799a0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 372 | `0x6799a0` | **FLOAT_SUB** | `(unique, 0x1000025f, 4)` | `(unique, 0xa900, 4), (ram, 0x8d2f0c, 4)` | Floating-point subtraction |
| 373 | `0x6799a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 374 | `0x6799a3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 375 | `0x6799a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 376 | `0x6799a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 377 | `0x6799c1` | **INT_ADD** | `(unique, 0x100003d1, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 378 | `0x6799c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x6799c4` | **FLOAT_MULT** | `(unique, 0x1000026c, 4)` | `(stack, 0xffffffffffffff6c, 4), (ram, 0x8d2f00, 4)` | Floating-point multiplication |
| | | | | | |
| 380 | `0x6799ce` | **FLOAT_MULT** | `(unique, 0x10000280, 4)` | `(stack, 0xffffffffffffff70, 4), (ram, 0x8d2f00, 4)` | Floating-point multiplication |
| | | | | | |
| 381 | `0x6799d8` | **FLOAT_MULT** | `(unique, 0x100002a4, 4)` | `(stack, 0xffffffffffffff74, 4), (ram, 0x8d2f00, 4)` | Floating-point multiplication |
| | | | | | |
| 382 | `0x6799e2` | **CBRANCH** | `` | `(ram, 0x6799e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 383 | `0x6799e4` | **INT_ADD** | `(unique, 0x100003d5, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 384 | `0x6799e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x6799e7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 386 | `0x6799e7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 387 | `0x6799eb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 388 | `0x6799eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 389 | `0x6799f0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 390 | `0x6799f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 391 | `0x6799f5` | **FLOAT_SUB** | `(unique, 0x10000181, 4)` | `(unique, 0xa900, 4), (ram, 0x8d2f0c, 4)` | Floating-point subtraction |
| | | | | | |
| 392 | `0x679a07` | **FLOAT_ADD** | `(unique, 0x10000270, 4)` | `(unique, 0xa900, 4), (unique, 0x1000026c, 4)` | Floating-point addition |
| | | | | | |
| 393 | `0x679a09` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 394 | `0x679a0e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 395 | `0x679a17` | **FLOAT_ADD** | `(unique, 0x10000284, 4)` | `(unique, 0xa900, 4), (unique, 0x10000280, 4)` | Floating-point addition |
| | | | | | |
| 396 | `0x679a21` | **FLOAT_ADD** | `(unique, 0x100001a9, 4)` | `(unique, 0x10000181, 4), (unique, 0x100002a4, 4)` | Floating-point addition |
| | | | | | |
| 397 | `0x679a2c` | **FLOAT_MULT** | `(unique, 0x100001d9, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| | | | | | |
| 398 | `0x679a36` | **FLOAT_MULT** | `(unique, 0x1000028c, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| | | | | | |
| 399 | `0x679a40` | **FLOAT_MULT** | `(unique, 0x100001fd, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| | | | | | |
| 400 | `0x679a4c` | **FLOAT_ADD** | `(unique, 0x100001ed, 4)` | `(unique, 0x100001d9, 4), (unique, 0x10000270, 4)` | Floating-point addition |
| | | | | | |
| 401 | `0x679a54` | **FLOAT_ADD** | `(unique, 0x10000288, 4)` | `(unique, 0x1000028c, 4), (unique, 0x10000284, 4)` | Floating-point addition |
| | | | | | |
| 402 | `0x679a5e` | **FLOAT_ADD** | `(unique, 0x100001c9, 4)` | `(unique, 0x100001fd, 4), (unique, 0x100001a9, 4)` | Floating-point addition |
| | | | | | |
| 403 | `0x679a68` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 404 | `0x679a68` | **INDIRECT** | `(ram, 0x8d2f00, 4)` | `(ram, 0x8d2f00, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x679a68` | **INDIRECT** | `(ram, 0x8d2f04, 4)` | `(ram, 0x8d2f04, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x679a68` | **INDIRECT** | `(ram, 0x8d2f08, 4)` | `(ram, 0x8d2f08, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x679a68` | **INDIRECT** | `(ram, 0x8d2f0c, 4)` | `(ram, 0x8d2f0c, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x679a68` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100001ed, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x679a68` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000288, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x679a68` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100001c9, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x679a68` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x679a68` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x679a68` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x679a68` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x17200, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x679a68` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0xa900, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x679a68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000025f, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x679a68` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100001fd, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x679a68` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x679a68` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x679a68` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x679a68` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x679a68` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x679a68` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x679a68` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x679a68` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x679a68` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x679a68` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x679a68` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100002a4, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x679a68` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x679a68` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x679a68` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x679a68` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x679a68` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 434 | `0x679a77` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 435 | `0x679a7d` | **INT_SUB** | `(register, 0x0, 1)` | `(const, 0x1, 1), (register, 0x200, 1)` | Integer subtraction |
| | | | | | |
| 436 | `0x679a80` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0x0, 1)` | Store value to memory address |
| 437 | `0x679a80` | **INDIRECT** | `(ram, 0x8d2f00, 4)` | `(ram, 0x8d2f00, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x679a80` | **INDIRECT** | `(ram, 0x8d2f04, 4)` | `(ram, 0x8d2f04, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x679a80` | **INDIRECT** | `(ram, 0x8d2f08, 4)` | `(ram, 0x8d2f08, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x679a80` | **INDIRECT** | `(ram, 0x8d2f0c, 4)` | `(ram, 0x8d2f0c, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 441 | `0x679a82` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 442 | `0x679a8b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 443 | `0x679a8b` | **COPY** | `(ram, 0x8d2f00, 4)` | `(ram, 0x8d2f00, 4)` | Direct copy/assignment of a value |
| 444 | `0x679a8b` | **COPY** | `(ram, 0x8d2f04, 4)` | `(ram, 0x8d2f04, 4)` | Direct copy/assignment of a value |
| 445 | `0x679a8b` | **COPY** | `(ram, 0x8d2f08, 4)` | `(ram, 0x8d2f08, 4)` | Direct copy/assignment of a value |
| 446 | `0x679a8b` | **COPY** | `(ram, 0x8d2f0c, 4)` | `(ram, 0x8d2f0c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **INT_SUB** | Integer subtraction |