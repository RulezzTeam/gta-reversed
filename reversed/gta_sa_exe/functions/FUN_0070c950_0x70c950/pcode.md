# P-code Listing: `FUN_0070c950`

> **Function:** `FUN_0070c950` | **Entry:** `0x70c950` | **Total ops:** 408

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_00401efa` | `0x70ba00` | — | [method.md](../thunk_FUN_00401efa_0x70ba00/method.md) | No |
| `FUN_00539f00` | `0x539f00` | — | [method.md](../FUN_00539f00_0x539f00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70c957` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc4ac58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x70c960` | **INT_ADD** | `(unique, 0x100004ca, 4)` | `(unique, 0x100004c6, 4), (const, 0xa, 4)` | Integer addition |
| 2 | `0x70c960` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x70c960` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x70c960` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x70c960` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x70c960` | **CAST** | `(unique, 0x100004c6, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 7 | `0x70c960` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x70c963` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x70c965` | **CBRANCH** | `` | `(ram, 0x70ca81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x70c970` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x70c970` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x70c973` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x70c975` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 14 | `0x70c977` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 15 | `0x70c979` | **CBRANCH** | `` | `(ram, 0x70ca7d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x70c97f` | **INT_MULT** | `(unique, 0x100003a6, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 17 | `0x70c982` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x100003a6, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 18 | `0x70c985` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 19 | `0x70c987` | **CBRANCH** | `` | `(ram, 0x70c9b9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x70c989` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x70c989` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x70c98c` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x70c98e` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x70c992` | **INT_ADD** | `(unique, 0x100004d2, 4)` | `(unique, 0x100004ce, 4), (const, 0xd, 4)` | Integer addition |
| 25 | `0x70c992` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x70c992` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 27 | `0x70c992` | **CAST** | `(unique, 0x100004ce, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 28 | `0x70c992` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x70c995` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x42200000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x70c99a` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x70c9a2` | **LOAD** | `(unique, 0x1000048a, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x70c9a2` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x70c9a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x70c9a2` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000048a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 35 | `0x70c9a7` | **INT_ADD** | `(unique, 0x100004da, 4)` | `(unique, 0x100004d6, 4), (const, 0xb, 4)` | Integer addition |
| 36 | `0x70c9a7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x70c9a7` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 38 | `0x70c9a7` | **CAST** | `(unique, 0x100004d6, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 39 | `0x70c9a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x70c9ad` | **LOAD** | `(unique, 0x1000048e, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x70c9ad` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 42 | `0x70c9ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x70c9ad` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x1000048e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 44 | `0x70c9b4` | **BRANCH** | `` | `(ram, 0x70ca4e, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x70c9e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x70c9e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x70c9eb` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x70c9f1` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x70c9f3` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x42200000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x70c9f8` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x70ca0a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (unique, 0x17200, 4), (const, 0x3f800...` | Direct function call |
| 52 | `0x70ca0a` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x70ca0a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x70ca0a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x70ca0a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x70ca0a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x70ca0a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x70ca0a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x70ca1e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 60 | `0x70ca1e` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x70ca1e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x70ca1e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x0, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x70ca1e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x70ca1e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x70ca1e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x70ca1e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x70ca1e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x70ca32` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 69 | `0x70ca32` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x70ca32` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x70ca32` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x70ca32` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x70ca32` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x70ca32` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x70ca32` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x70ca32` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x70ca32` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x70ca46` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 79 | `0x70ca46` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x70ca46` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x70ca46` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x0, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x70ca46` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x70ca46` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x70ca46` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x70ca46` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x70ca46` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x70ca46` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x70ca46` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x70ca4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x70ca4e` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x70ca4e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x70ca4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x70ca4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x70ca4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x8, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x70ca4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x70ca4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x70ca4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x70ca4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x70ca4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x70ca4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x70ca4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x70ca51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x70ca51` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x70ca54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x70ca54` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x70ca58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x70ca58` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x70ca5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x70ca5d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x70ca61` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x70ca66` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x70ca6b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x70ba00, 8), (unique, 0x6600, 4), (unique, 0x17000...` | Direct function call |
| 113 | `0x70ca6b` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x70ca6b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x70ca73` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 116 | `0x70ca75` | **CBRANCH** | `` | `(ram, 0x70ca81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x70ca77` | **INT_ADD** | `(unique, 0x100004e2, 4)` | `(unique, 0x100004de, 4), (const, 0xa, 4)` | Integer addition |
| 118 | `0x70ca77` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x70ca77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 120 | `0x70ca77` | **CAST** | `(unique, 0x100004de, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 121 | `0x70ca77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x70ca7b` | **CBRANCH** | `` | `(ram, 0x70ca81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x70ca7d` | **INT_ADD** | `(unique, 0x100004ea, 4)` | `(unique, 0x100004e6, 4), (const, 0xa, 4)` | Integer addition |
| 124 | `0x70ca7d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 125 | `0x70ca7d` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x70ca7d` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x70ca7d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x70ca7d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x70ca7d` | **CAST** | `(unique, 0x100004e6, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 130 | `0x70ca7d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x70ca81` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x70ca81` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x70ca81` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x70ca8a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xc4b6d7, 4), (unique, 0x100004ee, 4)` | Signed integer less-than (<) |
| 135 | `0x70ca8a` | **CBRANCH** | `` | `(ram, 0x70c960, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 136 | `0x70ca8a` | **CAST** | `(unique, 0x100004ee, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x70ca90` | **INT_AND** | `(unique, 0xada00, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x3, 1)` | Bitwise AND |
| 138 | `0x70ca90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 139 | `0x70ca97` | **CBRANCH** | `` | `(ram, 0x70cca7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x70ca9d` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x70caa4` | **BRANCH** | `` | `(ram, 0x70cab0, 1)` | Unconditional jump to target address |
| | | | | | |
| 142 | `0x70cab0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000040d, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 143 | `0x70cab0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 144 | `0x70cab0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 145 | `0x70cab0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x70cab0` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x70cab0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x70cab0` | **PTRSUB** | `(unique, 0x1000040d, 4)` | `(const, 0x0, 4), (const, 0xc4ac62, 4)` | Pointer subtraction or struct field offset access |
| 149 | `0x70cab0` | **COPY** | `(unique, 0x10000492, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x70cab7` | **CBRANCH** | `` | `(ram, 0x70cc81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x70cac2` | **COPY** | `(register, 0x18, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x70cac5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000411, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 153 | `0x70cac5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x6, 1)` | Store value to memory address |
| 154 | `0x70cac5` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x70cac5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x70cac5` | **PTRSUB** | `(unique, 0x10000411, 4)` | `(const, 0x0, 4), (const, 0xc4ac62, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 157 | `0x70cacc` | **INT_ADD** | `(unique, 0x100004f6, 4)` | `(unique, 0x100004f2, 4), (register, 0x1c, 4)` | Integer addition |
| 158 | `0x70cacc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100004...` | Store value to memory address |
| 159 | `0x70cacc` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x70cacc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x70cacc` | **PTRSUB** | `(unique, 0x10000405, 4)` | `(const, 0x0, 4), (const, 0xc4ac54, 4)` | Pointer subtraction or struct field offset access |
| 162 | `0x70cacc` | **CAST** | `(unique, 0x100004f2, 4)` | `(unique, 0x10000405, 4)` | Type cast without changing bit representation |
| 163 | `0x70cacc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x70cad2` | **INT_ADD** | `(unique, 0x100004fe, 4)` | `(unique, 0x100004fa, 4), (register, 0x1c, 4)` | Integer addition |
| 165 | `0x70cad2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x7d0, 4)` | Store value to memory address |
| 166 | `0x70cad2` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x70cad2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x70cad2` | **PTRSUB** | `(unique, 0x10000409, 4)` | `(const, 0x0, 4), (const, 0xc4ac58, 4)` | Pointer subtraction or struct field offset access |
| 169 | `0x70cad2` | **CAST** | `(unique, 0x100004fa, 4)` | `(unique, 0x10000409, 4)` | Type cast without changing bit representation |
| 170 | `0x70cad2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x70cad8` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x70cae0` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x70cae2` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xc4ac62, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 174 | `0x70cae7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 175 | `0x70cae7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x70cae7` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x70cae7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x70cae7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 179 | `0x70cae9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 180 | `0x70caeb` | **CBRANCH** | `` | `(ram, 0x70caf1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x70caed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 182 | `0x70caef` | **CBRANCH** | `` | `(ram, 0x70cb39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 183 | `0x70caef` | **COPY** | `(unique, 0x100004a6, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 184 | `0x70caef` | **COPY** | `(unique, 0x100004be, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x70caf1` | **INT_ADD** | `(unique, 0x10000506, 4)` | `(unique, 0x10000502, 4), (register, 0x1c, 4)` | Integer addition |
| 186 | `0x70caf1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 187 | `0x70caf1` | **PTRSUB** | `(unique, 0x100003c1, 4)` | `(const, 0x0, 4), (const, 0xc4ac30, 4)` | Pointer subtraction or struct field offset access |
| 188 | `0x70caf1` | **CAST** | `(unique, 0x10000502, 4)` | `(unique, 0x100003c1, 4)` | Type cast without changing bit representation |
| 189 | `0x70caf1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000506, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x70caf7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffce, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 191 | `0x70caf7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000050a, 4)` | Load value from memory address |
| 192 | `0x70caf7` | **FLOAT_SUB** | `(unique, 0x100000c7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 193 | `0x70caf7` | **CAST** | `(unique, 0x1000050a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x70cafa` | **INT_ADD** | `(unique, 0x10000512, 4)` | `(unique, 0x1000050e, 4), (register, 0x1c, 4)` | Integer addition |
| 195 | `0x70cafa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 196 | `0x70cafa` | **PTRSUB** | `(unique, 0x100003d9, 4)` | `(const, 0x0, 4), (const, 0xc4ac34, 4)` | Pointer subtraction or struct field offset access |
| 197 | `0x70cafa` | **CAST** | `(unique, 0x1000050e, 4)` | `(unique, 0x100003d9, 4)` | Type cast without changing bit representation |
| 198 | `0x70cafa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000512, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x70cb00` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffd2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 200 | `0x70cb00` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000516, 4)` | Load value from memory address |
| 201 | `0x70cb00` | **FLOAT_SUB** | `(unique, 0x1000014b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 202 | `0x70cb00` | **CAST** | `(unique, 0x10000516, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x70cb03` | **INT_ADD** | `(unique, 0x1000051e, 4)` | `(unique, 0x1000051a, 4), (register, 0x1c, 4)` | Integer addition |
| 204 | `0x70cb03` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 205 | `0x70cb03` | **PTRSUB** | `(unique, 0x100003f5, 4)` | `(const, 0x0, 4), (const, 0xc4ac38, 4)` | Pointer subtraction or struct field offset access |
| 206 | `0x70cb03` | **CAST** | `(unique, 0x1000051a, 4)` | `(unique, 0x100003f5, 4)` | Type cast without changing bit representation |
| 207 | `0x70cb03` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000051e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x70cb09` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffd6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 209 | `0x70cb09` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000522, 4)` | Load value from memory address |
| 210 | `0x70cb09` | **FLOAT_SUB** | `(unique, 0x10000123, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 211 | `0x70cb09` | **CAST** | `(unique, 0x10000522, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x70cb0e` | **FLOAT_MULT** | `(unique, 0x1000011b, 4)` | `(unique, 0x10000123, 4), (unique, 0x10000123, 4)` | Floating-point multiplication |
| | | | | | |
| 213 | `0x70cb12` | **FLOAT_MULT** | `(unique, 0x10000137, 4)` | `(unique, 0x1000014b, 4), (unique, 0x1000014b, 4)` | Floating-point multiplication |
| | | | | | |
| 214 | `0x70cb14` | **FLOAT_ADD** | `(unique, 0x10000113, 4)` | `(unique, 0x10000137, 4), (unique, 0x1000011b, 4)` | Floating-point addition |
| | | | | | |
| 215 | `0x70cb18` | **FLOAT_MULT** | `(unique, 0x100000e7, 4)` | `(unique, 0x100000c7, 4), (unique, 0x100000c7, 4)` | Floating-point multiplication |
| | | | | | |
| 216 | `0x70cb1a` | **FLOAT_ADD** | `(unique, 0x100000eb, 4)` | `(unique, 0x100000e7, 4), (unique, 0x10000113, 4)` | Floating-point addition |
| | | | | | |
| 217 | `0x70cb1c` | **FLOAT_SQRT** | `(unique, 0x100000f3, 4)` | `(unique, 0x100000eb, 4)` | Floating-point square root |
| | | | | | |
| 218 | `0x70cb24` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000f3, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point less-than |
| | | | | | |
| 219 | `0x70cb2d` | **CBRANCH** | `` | `(ram, 0x70cb37, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x70cb35` | **BRANCH** | `` | `(ram, 0x70cb39, 1)` | Unconditional jump to target address |
| 221 | `0x70cb35` | **COPY** | `(unique, 0x100004aa, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 222 | `0x70cb35` | **COPY** | `(unique, 0x100004c2, 4)` | `(unique, 0x100000f3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x70cb39` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x38, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 224 | `0x70cb39` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100004a6, 4), (unique, 0x100004aa, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x70cb39` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100004be, 4), (unique, 0x100004c2, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 226 | `0x70cb3c` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 227 | `0x70cb43` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000526, 4), (const, 0xc4b6e2, 4)` | Signed integer less-than (<) |
| 228 | `0x70cb43` | **CBRANCH** | `` | `(ram, 0x70cae7, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 229 | `0x70cb43` | **CAST** | `(unique, 0x10000526, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x70cb45` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| | | | | | |
| 231 | `0x70cb47` | **CBRANCH** | `` | `(ram, 0x70cc81, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x70cb4f` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x38, 4)` | Integer multiplication |
| | | | | | |
| 233 | `0x70cb5e` | **PTRSUB** | `(unique, 0x100003c5, 4)` | `(const, 0x0, 4), (const, 0xc4ac30, 4)` | Pointer subtraction or struct field offset access |
| 234 | `0x70cb5e` | **INT_MULT** | `(unique, 0x10000451, 4)` | `(register, 0x18, 4), (const, 0xe, 4)` | Integer multiplication |
| 235 | `0x70cb5e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003c5, 4), (unique, 0x10000451, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 236 | `0x70cb69` | **LOAD** | `(unique, 0x1000052a, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 237 | `0x70cb69` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000052a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x70cb6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x70cb6f` | **PTRSUB** | `(unique, 0x100003ed, 4)` | `(const, 0x0, 4), (const, 0xc4ac34, 4)` | Pointer subtraction or struct field offset access |
| 240 | `0x70cb6f` | **INT_MULT** | `(unique, 0x10000459, 4)` | `(register, 0x18, 4), (const, 0xe, 4)` | Integer multiplication |
| 241 | `0x70cb6f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003ed, 4), (unique, 0x10000459, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 242 | `0x70cb72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 243 | `0x70cb72` | **PTRSUB** | `(unique, 0x100003fd, 4)` | `(const, 0x0, 4), (const, 0xc4ac38, 4)` | Pointer subtraction or struct field offset access |
| 244 | `0x70cb72` | **INT_MULT** | `(unique, 0x10000461, 4)` | `(register, 0x18, 4), (const, 0xe, 4)` | Integer multiplication |
| 245 | `0x70cb72` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003fd, 4), (unique, 0x10000461, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 246 | `0x70cb80` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000415, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 247 | `0x70cb80` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x7, 1)` | Store value to memory address |
| 248 | `0x70cb80` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x70cb80` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x70cb80` | **PTRSUB** | `(unique, 0x10000415, 4)` | `(const, 0x0, 4), (const, 0xc4ac62, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 251 | `0x70cb87` | **CALL** | `` | `(ram, 0x539f00, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 252 | `0x70cb87` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x70cb87` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x70cb8c` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xc4ac62, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 255 | `0x70cb91` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 256 | `0x70cb94` | **INT_ADD** | `(unique, 0x10000532, 4)` | `(unique, 0x1000052e, 4), (register, 0x1c, 4)` | Integer addition |
| 257 | `0x70cb94` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 258 | `0x70cb94` | **FLOAT_SUB** | `(unique, 0x10000193, 4)` | `(unique, 0x10000536, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 259 | `0x70cb94` | **PTRSUB** | `(unique, 0x100003c9, 4)` | `(const, 0x0, 4), (const, 0xc4ac30, 4)` | Pointer subtraction or struct field offset access |
| 260 | `0x70cb94` | **CAST** | `(unique, 0x1000052e, 4)` | `(unique, 0x100003c9, 4)` | Type cast without changing bit representation |
| 261 | `0x70cb94` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000532, 4)` | Type cast without changing bit representation |
| 262 | `0x70cb94` | **CAST** | `(unique, 0x10000536, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x70cb9a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 264 | `0x70cb9a` | **PTRSUB** | `(unique, 0x100003dd, 4)` | `(const, 0x0, 4), (const, 0xc4ac34, 4)` | Pointer subtraction or struct field offset access |
| 265 | `0x70cb9a` | **INT_MULT** | `(unique, 0x10000469, 4)` | `(register, 0x18, 4), (const, 0xe, 4)` | Integer multiplication |
| 266 | `0x70cb9a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003dd, 4), (unique, 0x10000469, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 267 | `0x70cba0` | **COPY** | `(register, 0x18, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 268 | `0x70cba3` | **INT_ADD** | `(unique, 0x1000053e, 4)` | `(unique, 0x1000053a, 4), (register, 0x1c, 4)` | Integer addition |
| 269 | `0x70cba3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 270 | `0x70cba3` | **FLOAT_SUB** | `(unique, 0x10000253, 4)` | `(unique, 0x10000542, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 271 | `0x70cba3` | **PTRSUB** | `(unique, 0x100003e1, 4)` | `(const, 0x0, 4), (const, 0xc4ac34, 4)` | Pointer subtraction or struct field offset access |
| 272 | `0x70cba3` | **CAST** | `(unique, 0x1000053a, 4)` | `(unique, 0x100003e1, 4)` | Type cast without changing bit representation |
| 273 | `0x70cba3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000053e, 4)` | Type cast without changing bit representation |
| 274 | `0x70cba3` | **CAST** | `(unique, 0x10000542, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x70cba9` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 276 | `0x70cbab` | **COPY** | `(unique, 0x10000283, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 277 | `0x70cbb1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 278 | `0x70cbb1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x70cbb1` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x70cbb1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x70cbb1` | **MULTIEQUAL** | `(unique, 0x10000287, 4)` | `(unique, 0x10000283, 4), (unique, 0x10000367, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 282 | `0x70cbb3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 283 | `0x70cbb5` | **CBRANCH** | `` | `(ram, 0x70cbbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 284 | `0x70cbb7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 285 | `0x70cbb9` | **CBRANCH** | `` | `(ram, 0x70cc28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 286 | `0x70cbb9` | **COPY** | `(unique, 0x10000496, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 287 | `0x70cbb9` | **COPY** | `(unique, 0x100004ae, 4)` | `(unique, 0x10000287, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x70cbbb` | **INT_ADD** | `(unique, 0x1000054a, 4)` | `(unique, 0x10000546, 4), (register, 0x1c, 4)` | Integer addition |
| 289 | `0x70cbbb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 290 | `0x70cbbb` | **PTRSUB** | `(unique, 0x100003cd, 4)` | `(const, 0x0, 4), (const, 0xc4ac30, 4)` | Pointer subtraction or struct field offset access |
| 291 | `0x70cbbb` | **CAST** | `(unique, 0x10000546, 4)` | `(unique, 0x100003cd, 4)` | Type cast without changing bit representation |
| 292 | `0x70cbbb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000054a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x70cbc1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffce, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 294 | `0x70cbc1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000054e, 4)` | Load value from memory address |
| 295 | `0x70cbc1` | **FLOAT_SUB** | `(unique, 0x10000357, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 296 | `0x70cbc1` | **CAST** | `(unique, 0x1000054e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x70cbc4` | **INT_ADD** | `(unique, 0x10000556, 4)` | `(unique, 0x10000552, 4), (register, 0x1c, 4)` | Integer addition |
| 298 | `0x70cbc4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 299 | `0x70cbc4` | **PTRSUB** | `(unique, 0x100003e5, 4)` | `(const, 0x0, 4), (const, 0xc4ac34, 4)` | Pointer subtraction or struct field offset access |
| 300 | `0x70cbc4` | **CAST** | `(unique, 0x10000552, 4)` | `(unique, 0x100003e5, 4)` | Type cast without changing bit representation |
| 301 | `0x70cbc4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000556, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x70cbca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffd2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 303 | `0x70cbca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000055a, 4)` | Load value from memory address |
| 304 | `0x70cbca` | **FLOAT_SUB** | `(unique, 0x10000327, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 305 | `0x70cbca` | **CAST** | `(unique, 0x1000055a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x70cbcd` | **INT_ADD** | `(unique, 0x10000562, 4)` | `(unique, 0x1000055e, 4), (register, 0x1c, 4)` | Integer addition |
| 307 | `0x70cbcd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 308 | `0x70cbcd` | **PTRSUB** | `(unique, 0x100003f9, 4)` | `(const, 0x0, 4), (const, 0xc4ac38, 4)` | Pointer subtraction or struct field offset access |
| 309 | `0x70cbcd` | **CAST** | `(unique, 0x1000055e, 4)` | `(unique, 0x100003f9, 4)` | Type cast without changing bit representation |
| 310 | `0x70cbcd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000562, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x70cbd3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffd6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 312 | `0x70cbd3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000566, 4)` | Load value from memory address |
| 313 | `0x70cbd3` | **FLOAT_SUB** | `(unique, 0x100002ff, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 314 | `0x70cbd3` | **CAST** | `(unique, 0x10000566, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x70cbd8` | **FLOAT_MULT** | `(unique, 0x100002f7, 4)` | `(unique, 0x100002ff, 4), (unique, 0x100002ff, 4)` | Floating-point multiplication |
| | | | | | |
| 316 | `0x70cbdc` | **FLOAT_MULT** | `(unique, 0x10000313, 4)` | `(unique, 0x10000327, 4), (unique, 0x10000327, 4)` | Floating-point multiplication |
| | | | | | |
| 317 | `0x70cbde` | **FLOAT_ADD** | `(unique, 0x100002ef, 4)` | `(unique, 0x10000313, 4), (unique, 0x100002f7, 4)` | Floating-point addition |
| | | | | | |
| 318 | `0x70cbe2` | **FLOAT_MULT** | `(unique, 0x10000337, 4)` | `(unique, 0x10000357, 4), (unique, 0x10000357, 4)` | Floating-point multiplication |
| | | | | | |
| 319 | `0x70cbe4` | **FLOAT_ADD** | `(unique, 0x100002e3, 4)` | `(unique, 0x10000337, 4), (unique, 0x100002ef, 4)` | Floating-point addition |
| | | | | | |
| 320 | `0x70cbe6` | **FLOAT_SQRT** | `(unique, 0x100002db, 4)` | `(unique, 0x100002e3, 4)` | Floating-point square root |
| | | | | | |
| 321 | `0x70cbf2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002db, 4), (unique, 0x10000287, 4)` | Floating-point less-than |
| | | | | | |
| 322 | `0x70cbf9` | **CBRANCH** | `` | `(ram, 0x70cc28, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 323 | `0x70cbf9` | **COPY** | `(unique, 0x1000049a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 324 | `0x70cbf9` | **COPY** | `(unique, 0x100004b2, 4)` | `(unique, 0x10000287, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 325 | `0x70cbfb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffd2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 326 | `0x70cbfb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000056a, 4)` | Load value from memory address |
| 327 | `0x70cbfb` | **CAST** | `(unique, 0x1000056a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x70cbfe` | **INT_ADD** | `(unique, 0x10000572, 4)` | `(unique, 0x1000056e, 4), (register, 0x1c, 4)` | Integer addition |
| 329 | `0x70cbfe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 330 | `0x70cbfe` | **FLOAT_SUB** | `(unique, 0x10000263, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 331 | `0x70cbfe` | **PTRSUB** | `(unique, 0x100003e9, 4)` | `(const, 0x0, 4), (const, 0xc4ac34, 4)` | Pointer subtraction or struct field offset access |
| 332 | `0x70cbfe` | **CAST** | `(unique, 0x1000056e, 4)` | `(unique, 0x100003e9, 4)` | Type cast without changing bit representation |
| 333 | `0x70cbfe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000572, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x70cc04` | **FLOAT_MULT** | `(unique, 0x100001ff, 4)` | `(unique, 0x10000263, 4), (unique, 0x10000253, 4)` | Floating-point multiplication |
| | | | | | |
| 335 | `0x70cc06` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffce, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 336 | `0x70cc06` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000576, 4)` | Load value from memory address |
| 337 | `0x70cc06` | **CAST** | `(unique, 0x10000576, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x70cc09` | **INT_ADD** | `(unique, 0x1000057e, 4)` | `(unique, 0x1000057a, 4), (register, 0x1c, 4)` | Integer addition |
| 339 | `0x70cc09` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 340 | `0x70cc09` | **FLOAT_SUB** | `(unique, 0x1000026f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 341 | `0x70cc09` | **PTRSUB** | `(unique, 0x100003d1, 4)` | `(const, 0x0, 4), (const, 0xc4ac30, 4)` | Pointer subtraction or struct field offset access |
| 342 | `0x70cc09` | **CAST** | `(unique, 0x1000057a, 4)` | `(unique, 0x100003d1, 4)` | Type cast without changing bit representation |
| 343 | `0x70cc09` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000057e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x70cc0f` | **FLOAT_MULT** | `(unique, 0x100001db, 4)` | `(unique, 0x1000026f, 4), (unique, 0x10000193, 4)` | Floating-point multiplication |
| | | | | | |
| 345 | `0x70cc11` | **FLOAT_ADD** | `(unique, 0x100001ef, 4)` | `(unique, 0x100001db, 4), (unique, 0x100001ff, 4)` | Floating-point addition |
| | | | | | |
| 346 | `0x70cc13` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001ef, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 347 | `0x70cc1e` | **CBRANCH** | `` | `(ram, 0x70cc28, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 348 | `0x70cc1e` | **COPY** | `(unique, 0x1000049e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 349 | `0x70cc1e` | **COPY** | `(unique, 0x100004b6, 4)` | `(unique, 0x10000287, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 350 | `0x70cc24` | **COPY** | `(unique, 0x100004a2, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 351 | `0x70cc24` | **COPY** | `(unique, 0x100004ba, 4)` | `(unique, 0x100002db, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 352 | `0x70cc28` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x38, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 353 | `0x70cc28` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000496, 4), (unique, 0x1000049a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x70cc28` | **MULTIEQUAL** | `(unique, 0x10000367, 4)` | `(unique, 0x100004ae, 4), (unique, 0x100004b2, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 355 | `0x70cc2b` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 356 | `0x70cc32` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000582, 4), (const, 0xc4b6e2, 4)` | Signed integer less-than (<) |
| 357 | `0x70cc32` | **CBRANCH** | `` | `(ram, 0x70cbb1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 358 | `0x70cc32` | **CAST** | `(unique, 0x10000582, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x70cc38` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| | | | | | |
| 360 | `0x70cc40` | **CBRANCH** | `` | `(ram, 0x70cc81, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 361 | `0x70cc48` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x38, 4)` | Integer multiplication |
| | | | | | |
| 362 | `0x70cc50` | **PTRSUB** | `(unique, 0x100003d5, 4)` | `(const, 0x0, 4), (const, 0xc4ac30, 4)` | Pointer subtraction or struct field offset access |
| 363 | `0x70cc50` | **INT_MULT** | `(unique, 0x10000471, 4)` | `(register, 0x18, 4), (const, 0xe, 4)` | Integer multiplication |
| 364 | `0x70cc50` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003d5, 4), (unique, 0x10000471, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 365 | `0x70cc56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 366 | `0x70cc5d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000419, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 367 | `0x70cc5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x7, 1)` | Store value to memory address |
| 368 | `0x70cc5d` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x70cc5d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x70cc5d` | **PTRSUB** | `(unique, 0x10000419, 4)` | `(const, 0x0, 4), (const, 0xc4ac62, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 371 | `0x70cc6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 372 | `0x70cc6b` | **PTRSUB** | `(unique, 0x100003f1, 4)` | `(const, 0x0, 4), (const, 0xc4ac34, 4)` | Pointer subtraction or struct field offset access |
| 373 | `0x70cc6b` | **INT_MULT** | `(unique, 0x10000479, 4)` | `(register, 0x18, 4), (const, 0xe, 4)` | Integer multiplication |
| 374 | `0x70cc6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003f1, 4), (unique, 0x10000479, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 375 | `0x70cc6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 376 | `0x70cc6e` | **PTRSUB** | `(unique, 0x10000401, 4)` | `(const, 0x0, 4), (const, 0xc4ac38, 4)` | Pointer subtraction or struct field offset access |
| 377 | `0x70cc6e` | **INT_MULT** | `(unique, 0x10000481, 4)` | `(register, 0x18, 4), (const, 0xe, 4)` | Integer multiplication |
| 378 | `0x70cc6e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000401, 4), (unique, 0x10000481, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 379 | `0x70cc7c` | **CALL** | `` | `(ram, 0x539f00, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 380 | `0x70cc7c` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x70cc7c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 382 | `0x70cc81` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x38, 4)` | Integer addition |
| 383 | `0x70cc81` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x70cc81` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 385 | `0x70cc8a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0xa80, 4)` | Signed integer less-than (<) |
| 386 | `0x70cc8a` | **CBRANCH** | `` | `(ram, 0x70cab0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 387 | `0x70cc90` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc4ac62, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 388 | `0x70cc95` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 389 | `0x70cc95` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| 390 | `0x70cc95` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x70cc95` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x70cc95` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 393 | `0x70cc98` | **CBRANCH** | `` | `(ram, 0x70cc9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 394 | `0x70cc9a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x5, 1)` | Store value to memory address |
| 395 | `0x70cc9a` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x70cc9a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 397 | `0x70cc9d` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x38, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 398 | `0x70cc9d` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x70cc9d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 400 | `0x70cca5` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000586, 4), (const, 0xc4b6e2, 4)` | Signed integer less-than (<) |
| 401 | `0x70cca5` | **CBRANCH** | `` | `(ram, 0x70cc95, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 402 | `0x70cca5` | **CAST** | `(unique, 0x10000586, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x70cca7` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x70cca7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 405 | `0x70ccae` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 406 | `0x70ccae` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 407 | `0x70ccae` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **COPY** | Direct copy/assignment of a value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |