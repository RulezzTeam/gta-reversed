# P-code Listing: `FUN_007b4f97`

> **Function:** `FUN_007b4f97` | **Entry:** `0x7b4f97` | **Total ops:** 45

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007c307e` | `0x7c307e` | — | [method.md](../FUN_007c307e_0x7c307e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b4f9d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x7b4fc3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x7b4fe6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x7b4fea` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(stack, 0x10, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 4 | `0x7b4fea` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(stack, 0xc, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 5 | `0x7b4fea` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(stack, 0x8, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 6 | `0x7b4fea` | **COPY** | `(register, 0x124c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x7b4ff3` | **CALL** | `` | `(ram, 0x7c307e, 8), (unique, 0x7600, 4), (register, 0x10,...` | Direct function call |
| 8 | `0x7b4ff3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x1240, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7b4ff3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x1244, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7b4ff3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x1248, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7b4ff3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x124c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7b4ff3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7b4ff3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7b4ff3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x7b5028` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | Floating-point multiplication |
| 16 | `0x7b5028` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffd...` | Floating-point multiplication |
| 17 | `0x7b5028` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffe...` | Floating-point multiplication |
| 18 | `0x7b5028` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | Floating-point multiplication |
| | | | | | |
| 19 | `0x7b502b` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point multiplication |
| 20 | `0x7b502b` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point multiplication |
| 21 | `0x7b502b` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point multiplication |
| 22 | `0x7b502b` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x7b5044` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | Floating-point multiplication |
| 24 | `0x7b5044` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffe...` | Floating-point multiplication |
| 25 | `0x7b5044` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffd...` | Floating-point multiplication |
| 26 | `0x7b5044` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | Floating-point multiplication |
| | | | | | |
| 27 | `0x7b5047` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point multiplication |
| 28 | `0x7b5047` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(register, 0x1244, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point multiplication |
| 29 | `0x7b5047` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(register, 0x1248, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point multiplication |
| 30 | `0x7b5047` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(register, 0x124c, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x7b504a` | **FLOAT_NEG** | `(register, 0x1244, 4)` | `(register, 0x1244, 4)` | Floating-point negation (unary minus) |
| 32 | `0x7b504a` | **FLOAT_NEG** | `(register, 0x1248, 4)` | `(register, 0x1248, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 33 | `0x7b504d` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1240, 4)` | Floating-point addition |
| 34 | `0x7b504d` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x1244, 4)` | Floating-point addition |
| 35 | `0x7b504d` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1248, 4)` | Floating-point addition |
| 36 | `0x7b504d` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x124c, 4)` | Floating-point addition |
| | | | | | |
| 37 | `0x7b5050` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1200, 4)` | Store value to memory address |
| 38 | `0x7b5050` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000159, 4), (register, 0x...` | Store value to memory address |
| 39 | `0x7b5050` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000015d, 4), (register, 0x...` | Store value to memory address |
| 40 | `0x7b5050` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000161, 4), (register, 0x...` | Store value to memory address |
| 41 | `0x7b5050` | **PTRADD** | `(unique, 0x10000159, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x7b5050` | **PTRADD** | `(unique, 0x1000015d, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x7b5050` | **PTRADD** | `(unique, 0x10000161, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x7b5056` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_MULT** | Floating-point multiplication |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |