# P-code Listing: `FUN_012a4ba0`

> **Function:** `FUN_012a4ba0` | **Entry:** `0x12a4ba0` | **Total ops:** 45

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012a5280` | `0x12a5280` | — | [method.md](../FUN_012a5280_0x12a5280/method.md) | No |
| `FUN_012a52c0` | `0x12a52c0` | — | [method.md](../FUN_012a52c0_0x12a52c0/method.md) | No |
| `FUN_012a52b0` | `0x12a52b0` | — | [method.md](../FUN_012a52b0_0x12a52b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a4ba6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a5280, 8)` | Direct function call |
| | | | | | |
| 1 | `0x12a4bae` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a5280, 8)` | Direct function call |
| | | | | | |
| 2 | `0x12a4bb9` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x10, 4)` | Bitwise exclusive OR |
| | | | | | |
| 3 | `0x12a4bbf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a5280, 8)` | Direct function call |
| 4 | `0x12a4bbf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x12a4bca` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (stack, 0x10, 4)` | Bitwise exclusive OR |
| | | | | | |
| 6 | `0x12a4bd0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a5280, 8)` | Direct function call |
| 7 | `0x12a4bd0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x12a4bdb` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xcc, 4)` | Bitwise exclusive OR |
| | | | | | |
| 9 | `0x12a4be7` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xc, 4)` | Bitwise exclusive OR |
| | | | | | |
| 10 | `0x12a4bfc` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x12a4c28` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x12a4c34` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a52c0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (u...` | Direct function call |
| 13 | `0x12a4c34` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000005b, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x12a4c34` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000005f, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x12a4c34` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x12a4c34` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000063, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x12a4c34` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000067, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x12a4c34` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x12a4c34` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x12a4c34` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x12a4c34` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000006b, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x12a4c34` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x12a4c34` | **COPY** | `(unique, 0x1000005b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x12a4c34` | **COPY** | `(unique, 0x1000005f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x12a4c34` | **COPY** | `(unique, 0x10000063, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x12a4c34` | **COPY** | `(unique, 0x10000067, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 27 | `0x12a4c34` | **COPY** | `(unique, 0x1000006b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x12a4c3c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x12a4c3f` | **CBRANCH** | `` | `(ram, 0x12a4c4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x12a4c43` | **CALL** | `` | `(ram, 0x12a52b0, 8), (const, 0x2, 4)` | Direct function call |
| 31 | `0x12a4c43` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x12a4c43` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x12a4c43` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x12a4c43` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x12a4c43` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x12a4c43` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x12a4c43` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x12a4c43` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x12a4c43` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x12a4c43` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x12a4c4b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x12a4c4d` | **BRANCH** | `` | `(ram, 0x12a4c52, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x12a4c52` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x12a4c55` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_XOR** | Bitwise exclusive OR |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |