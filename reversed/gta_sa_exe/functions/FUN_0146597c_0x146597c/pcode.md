# P-code Listing: `FUN_0146597c`

> **Function:** `FUN_0146597c` | **Entry:** `0x146597c` | **Total ops:** 45

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0146859c` | `0x146859c` | — | [method.md](../FUN_0146859c_0x146859c/method.md) | No |
| `?` | `(const, 0x7530588d, 4)` | — | — | Yes |
| `_strlen` | `0x1467d0c` | — | [method.md](../strlen_0x1467d0c/method.md) | No |
| `_sprintf` | `0x1467f22` | — | [method.md](../sprintf_0x1467f22/method.md) | No |
| `FUN_01467d9c` | `0x1467d9c` | — | [method.md](../FUN_01467d9c_0x1467d9c/method.md) | No |
| `?` | `(const, 0x70890876, 4)` | — | — | Yes |
| `?` | `(const, 0x3ba, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| typedef size_t uint | typedef size_t uint | — |
| char | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146598b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146859c, 8), (stack, 0x4, 4), (const, 0x5c, 4)` | Direct function call |
| | | | | | |
| 1 | `0x1465993` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x1465995` | **CBRANCH** | `` | `(ram, 0x1465a2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x14659a0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x14659a7` | **CALLIND** | `` | `(const, 0x7530588d, 4), (unique, 0x6800, 4), (const, 0x10...` | Indirect (virtual/computed) function call |
| | | | | | |
| 5 | `0x14659ad` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x14659b4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467d0c, 8), (unique, 0x6800, 4)` | Direct function call |
| | | | | | |
| 7 | `0x14659bc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 8 | `0x14659bc` | **INT_SUB** | `(unique, 0x100000e9, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| 9 | `0x14659bc` | **PTRSUB** | `(unique, 0x100000ed, 4)` | `(register, 0x10, 4), (const, 0xfffffcb4, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x14659bc` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100000ed, 4), (unique, 0x100000e9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x14659c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5c, 1)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x14659c7` | **CBRANCH** | `` | `(ram, 0x14659e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x14659c9` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x14659d0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467d0c, 8), (unique, 0x6800, 4)` | Direct function call |
| | | | | | |
| 15 | `0x14659d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x14659d8` | **INT_SUB** | `(unique, 0x100000fd, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| 17 | `0x14659d8` | **PTRSUB** | `(unique, 0x10000101, 4)` | `(register, 0x10, 4), (const, 0xfffffcb4, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x14659d8` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000101, 4), (unique, 0x100000fd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x14659e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x14659e6` | **CBRANCH** | `` | `(ram, 0x1465a09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x14659ec` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x14659f8` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x14659ff` | **CALL** | `` | `(ram, 0x1467f22, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 24 | `0x14659ff` | **PTRSUB** | `(unique, 0x100000d5, 4)` | `(const, 0x0, 4), (const, 0x420ad0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x1465a07` | **BRANCH** | `` | `(ram, 0x1465a28, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x1465a0d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x1465a19` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x1465a20` | **CALL** | `` | `(ram, 0x1467f22, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 29 | `0x1465a20` | **PTRSUB** | `(unique, 0x100000d9, 4)` | `(const, 0x0, 4), (const, 0x420ae0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x1465a2e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x1465a35` | **CALL** | `` | `(ram, 0x1467d9c, 8), (unique, 0x6800, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 32 | `0x1465a3d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x1465a44` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x1465a4b` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x70890876, 4), (unique, 0x6800, 4), (unique, 0x6...` | Indirect (virtual/computed) function call |
| | | | | | |
| 35 | `0x1465a57` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x1465a61` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x1465a68` | **CBRANCH** | `` | `(ram, 0x1465a81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x1465a6a` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x1465a7b` | **CALLIND** | `` | `(const, 0x3ba, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 40 | `0x1465a7b` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(register, 0x0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1465a7b` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x1465a81` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffef8, 4)` | Direct copy/assignment of a value |
| 43 | `0x1465a81` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x1465a8a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **LOAD** | Load value from memory address |
| **INT_SUB** | Integer subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |