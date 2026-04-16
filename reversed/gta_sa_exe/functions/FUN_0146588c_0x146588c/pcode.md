# P-code Listing: `FUN_0146588c`

> **Function:** `FUN_0146588c` | **Entry:** `0x146588c` | **Total ops:** 58

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0146464c` | `0x146464c` | — | [method.md](../FUN_0146464c_0x146464c/method.md) | No |
| `FUN_0146859c` | `0x146859c` | — | [method.md](../FUN_0146859c_0x146859c/method.md) | No |
| `?` | `(const, 0x7530588d, 4)` | — | — | Yes |
| `_strlen` | `0x1467d0c` | — | [method.md](../strlen_0x1467d0c/method.md) | No |
| `_sprintf` | `0x1467f22` | — | [method.md](../sprintf_0x1467f22/method.md) | No |
| `FUN_01467d9c` | `0x1467d9c` | — | [method.md](../FUN_01467d9c_0x1467d9c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined4 | undefined4 | — |
| typedef size_t uint | typedef size_t uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146589b` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14658a1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146464c, 8), (const, 0x0, 4)` | Direct function call |
| 2 | `0x14658a1` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(const, 0x0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x14658a1` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x14658a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x14658ab` | **CBRANCH** | `` | `(ram, 0x14658b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x14658ad` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x14658b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x14658b7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146859c, 8), (stack, 0x4, 4), (const, 0x5c, 4)` | Direct function call |
| 9 | `0x14658b7` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x14658b7` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x14658bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x14658c1` | **CBRANCH** | `` | `(ram, 0x1465956, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x14658cc` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x14658d3` | **CALLIND** | `` | `(const, 0x7530588d, 4), (unique, 0x6800, 4), (const, 0x10...` | Indirect (virtual/computed) function call |
| 15 | `0x14658d3` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x14658d3` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x14658d9` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x14658e0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467d0c, 8), (unique, 0x6800, 4)` | Direct function call |
| 19 | `0x14658e0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x14658e0` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x14658e8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 22 | `0x14658e8` | **INT_SUB** | `(unique, 0x100000d4, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| 23 | `0x14658e8` | **PTRSUB** | `(unique, 0x100000d8, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x14658e8` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100000d8, 4), (unique, 0x100000d4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x14658f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5c, 1)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x14658f3` | **CBRANCH** | `` | `(ram, 0x146590c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x14658f5` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x14658fc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467d0c, 8), (unique, 0x6800, 4)` | Direct function call |
| 29 | `0x14658fc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x14658fc` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x1465904` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x1465904` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1465904` | **INT_SUB** | `(unique, 0x100000e8, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| 34 | `0x1465904` | **PTRSUB** | `(unique, 0x100000ec, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x1465904` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100000ec, 4), (unique, 0x100000e8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x146590c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x146590c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x1465910` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x1465912` | **CBRANCH** | `` | `(ram, 0x1465935, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x1465918` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x146592b` | **CALL** | `` | `(ram, 0x1467f22, 8), (stack, 0xfffffffffffffef0, 4), (uni...` | Direct function call |
| 42 | `0x146592b` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x146592b` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x146592b` | **PTRSUB** | `(unique, 0x100000c0, 4)` | `(const, 0x0, 4), (const, 0x420a98, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x146592b` | **CAST** | `(unique, 0x100000fc, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x1465933` | **BRANCH** | `` | `(ram, 0x1465954, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x1465939` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x146594c` | **CALL** | `` | `(ram, 0x1467f22, 8), (stack, 0xfffffffffffffef0, 4), (uni...` | Direct function call |
| 49 | `0x146594c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x146594c` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x146594c` | **PTRSUB** | `(unique, 0x100000c4, 4)` | `(const, 0x0, 4), (const, 0x420aa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 52 | `0x1465961` | **CALL** | `` | `(ram, 0x1467d9c, 8), (stack, 0xfffffffffffffef0, 4), (sta...` | Direct function call |
| 53 | `0x1465961` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1465961` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x1465969` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffef0, 4)` | Direct copy/assignment of a value |
| 56 | `0x1465969` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x1465972` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **LOAD** | Load value from memory address |
| **INT_SUB** | Integer subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |