# P-code Listing: `FUN_0145c04c`

> **Function:** `FUN_0145c04c` | **Entry:** `0x145c04c` | **Total ops:** 45

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memset` | `0x1467f7c` | — | [method.md](../memset_0x1467f7c/method.md) | No |
| `FUN_0146824c` | `0x146824c` | — | [method.md](../FUN_0146824c_0x146824c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145c05c` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1 | `0x145c065` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x145c077` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x1000, 4)` | Signed integer less-than (<) |
| 3 | `0x145c077` | **CBRANCH** | `` | `(ram, 0x145c082, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 4 | `0x145c077` | **COPY** | `(unique, 0x100000bf, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x145c079` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| | | | | | |
| 6 | `0x145c080` | **CBRANCH** | `` | `(ram, 0x145c08a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 7 | `0x145c080` | **COPY** | `(unique, 0x100000c3, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x145c091` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x145c098` | **CALL** | `` | `(ram, 0x1467f7c, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 10 | `0x145c098` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x145c0ab` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x145c0b2` | **CALL** | `` | `(ram, 0x146824c, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 13 | `0x145c0b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x145c0c0` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 15 | `0x145c0c3` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x145c0c6` | **BRANCH** | `` | `(ram, 0x145c0d1, 1)` | Unconditional jump to target address |
| | | | | | |
| 17 | `0x145c0cb` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 18 | `0x145c0ce` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x145c0d1` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0xfffffffffffffff4, 4)` | Signed integer less-than (<) |
| 20 | `0x145c0d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x145c0d5` | **CBRANCH** | `` | `(ram, 0x145c0fb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x145c0da` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 23 | `0x145c0da` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| 24 | `0x145c0da` | **PTRSUB** | `(unique, 0x10000091, 4)` | `(register, 0x10, 4), (const, 0xffffeff4, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x145c0da` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000091, 4), (unique, 0x1000008d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x145c0e5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 27 | `0x145c0e5` | **PTRSUB** | `(unique, 0x100000a1, 4)` | `(register, 0x10, 4), (const, 0xffffeff4, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x145c0e5` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100000a1, 4), (stack, 0xfffffffffffffff4, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x145c0ed` | **INT_XOR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 30 | `0x145c0f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 1)` | Store value to memory address |
| 31 | `0x145c0f2` | **PTRSUB** | `(unique, 0x100000b1, 4)` | `(register, 0x10, 4), (const, 0xffffeff4, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x145c0f2` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100000b1, 4), (stack, 0xfffffffffffffff4, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x145c101` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 34 | `0x145c113` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0xc, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 35 | `0x145c113` | **CBRANCH** | `` | `(ram, 0x145c11e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x145c118` | **COPY** | `(stack, 0xffffffffffffefec, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x145c11e` | **MULTIEQUAL** | `(stack, 0xffffffffffffefec, 4)` | `(register, 0x8, 4), (stack, 0xffffffffffffefec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x145c125` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x145c130` | **CALL** | `` | `(ram, 0x146824c, 8), (stack, 0x8, 4), (unique, 0x6800, 4)...` | Direct function call |
| 40 | `0x145c130` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x145c130` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x145c138` | **COPY** | `(unique, 0x100000c7, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x145c13b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000c7, 4), (unique, 0x100000bf, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x145c13e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_XOR** | Bitwise exclusive OR |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |