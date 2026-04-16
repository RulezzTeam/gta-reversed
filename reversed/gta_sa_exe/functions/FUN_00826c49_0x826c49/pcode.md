# P-code Listing: `FUN_00826c49`

> **Function:** `FUN_00826c49` | **Entry:** `0x826c49` | **Total ops:** 27

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00832e1c` | `0x832e1c` | — | [method.md](../FUN_00832e1c_0x832e1c/method.md) | No |
| `FUN_00832ceb` | `0x832ceb` | — | [method.md](../FUN_00832ceb_0x832ceb/method.md) | No |
| `__cftoe2` | `0x826b9b` | — | [method.md](../cftoe2_0x826b9b/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| int[4] | int[4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x826c54` | **INT_XOR** | `(register, 0x0, 4)` | `(ram, 0x8e31bc, 4), (stack, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1 | `0x826c5c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x826c60` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x826c67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x826c67` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x826c6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x826c6c` | **CALL** | `` | `(ram, 0x832e1c, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 7 | `0x826c6c` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x826c6c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x826c6c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x826c77` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x826c7b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 12 | `0x826c81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x826c87` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 14 | `0x826c8e` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 4), (stack, 0xc, 4)` | Signed integer less-than (<) |
| 15 | `0x826c8e` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x19000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 16 | `0x826c91` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 17 | `0x826c93` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 18 | `0x826c96` | **CALL** | `` | `(ram, 0x832ceb, 8), (register, 0x4, 4), (unique, 0x6600, ...` | Direct function call |
| 19 | `0x826c96` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x826c96` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x826ca4` | **CALL** | `` | `(ram, 0x826b9b, 8), (stack, 0xc, 4), (stack, 0x10, 4), (c...` | Direct function call |
| 22 | `0x826ca4` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x826ca4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x826cb3` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x826cbc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 26 | `0x826cbc` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_XOR** | Bitwise exclusive OR |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |