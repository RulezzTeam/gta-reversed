# P-code Listing: `FUN_014afedc`

> **Function:** `FUN_014afedc` | **Entry:** `0x14afedc` | **Total ops:** 62

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014b132c` | `0x14b132c` | — | [method.md](../FUN_014b132c_0x14b132c/method.md) | No |
| `FUN_014b133c` | `0x14b133c` | — | [method.md](../FUN_014b133c_0x14b133c/method.md) | No |
| `?` | `(const, 0xc24748b, 4)` | — | — | Yes |
| `?` | `(const, 0x10c483ff, 4)` | — | — | Yes |
| `?` | `(const, 0x448d5278, 4)` | — | — | Yes |
| `_strlen` | `0x14b06fc` | — | [method.md](../strlen_0x14b06fc/method.md) | No |
| `FUN_014afe7c` | `0x14afe7c` | — | [method.md](../FUN_014afe7c_0x14afe7c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| typedef size_t uint | typedef size_t uint | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14afee5` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14afef1` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x14afef8` | **CALL** | `` | `(ram, 0x14b132c, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 3 | `0x14afef8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x14afef8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x14afef8` | **PTRSUB** | `(unique, 0x100000e4, 4)` | `(const, 0x0, 4), (const, 0x417820, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x14aff04` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x14aff0b` | **CALL** | `` | `(ram, 0x14b133c, 8), (unique, 0x6800, 4), (stack, 0x4, 4)` | Direct function call |
| 8 | `0x14aff0b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x14aff0b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x14aff13` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x14aff1b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x14aff27` | **CALLIND** | `` | `(const, 0xc24748b, 4), (const, 0x80000002, 4), (unique, 0...` | Indirect (virtual/computed) function call |
| 13 | `0x14aff27` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x14aff27` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x14aff2d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x14aff31` | **CBRANCH** | `` | `(ram, 0x14affd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x14aff37` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x14aff4c` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x10c483ff, 4), (stack, 0xfffffffffffffff8, 4), (...` | Indirect (virtual/computed) function call |
| 19 | `0x14aff4c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x14aff4c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x14aff4c` | **PTRSUB** | `(unique, 0x100000e8, 4)` | `(const, 0x0, 4), (const, 0x417844, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x14aff52` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x14aff54` | **CBRANCH** | `` | `(ram, 0x14affc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x14aff5e` | **CALLIND** | `` | `(const, 0x448d5278, 4), (stack, 0x8, 4), (stack, 0xc, 4)` | Indirect (virtual/computed) function call |
| 25 | `0x14aff5e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x14aff5e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x14aff68` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b06fc, 8), (stack, 0x8, 4)` | Direct function call |
| 28 | `0x14aff68` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x14aff68` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x14aff73` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x8, 4), (unique, 0x1000010c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x14aff73` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 32 | `0x14aff73` | **INT_SUB** | `(unique, 0x1000010c, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 33 | `0x14aff78` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5c, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x14aff7b` | **CBRANCH** | `` | `(ram, 0x14aff8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x14aff86` | **CALL** | `` | `(ram, 0x14b133c, 8), (stack, 0x8, 4), (unique, 0x100000ec...` | Direct function call |
| 36 | `0x14aff86` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x14aff86` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x14aff86` | **PTRSUB** | `(unique, 0x100000ec, 4)` | `(const, 0x0, 4), (const, 0x417850, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x14aff8e` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x14aff8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x14aff97` | **CALL** | `` | `(ram, 0x14b133c, 8), (stack, 0x8, 4), (unique, 0x100000f0...` | Direct function call |
| 42 | `0x14aff97` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x14aff97` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x14aff97` | **PTRSUB** | `(unique, 0x100000f0, 4)` | `(const, 0x0, 4), (const, 0x417854, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x14affa7` | **CALL** | `` | `(ram, 0x14b133c, 8), (stack, 0x8, 4), (stack, 0x4, 4)` | Direct function call |
| 46 | `0x14affa7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x14affa7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x14affb8` | **CALL** | `` | `(ram, 0x14b133c, 8), (stack, 0x8, 4), (unique, 0x100000f4...` | Direct function call |
| 49 | `0x14affb8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x14affb8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x14affb8` | **PTRSUB** | `(unique, 0x100000f4, 4)` | `(const, 0x0, 4), (const, 0x417860, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 52 | `0x14affc0` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x14affc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x14affc4` | **CALL** | `` | `(ram, 0x14afe7c, 8), (stack, 0x8, 4)` | Direct function call |
| 55 | `0x14affc4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x14affc4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x14affcc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x14affd1` | **BRANCH** | `` | `(ram, 0x14affd5, 1)` | Unconditional jump to target address |
| | | | | | |
| 59 | `0x14affd3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x14affd5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x14affd8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_SUB** | Integer subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |