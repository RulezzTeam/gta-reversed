# P-code Listing: `FUN_006ec5d0`

> **Function:** `FUN_006ec5d0` | **Entry:** `0x6ec5d0` | **Total ops:** 232

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006e73a0` | `0x6e73a0` | — | [method.md](../FUN_006e73a0_0x6e73a0/method.md) | No |
| `FUN_006e5280` | `0x6e5280` | — | [method.md](../FUN_006e5280_0x6e5280/method.md) | No |
| `FUN_006ec5d0` | `0x6ec5d0` | — | [method.md](../FUN_006ec5d0_0x6ec5d0/method.md) | No |
| `FUN_006eb810` | `0x6eb810` | — | [method.md](../FUN_006eb810_0x6eb810/method.md) | No |
| `thunk_FUN_006ebec5` | `0x6ebec0` | — | [method.md](../thunk_FUN_006ebec5_0x6ebec0/method.md) | No |
| `thunk_FUN_006ea9f5` | `0x6ea9f0` | — | [method.md](../thunk_FUN_006ea9f5_0x6ea9f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ec5d0` | **COPY** | `(unique, 0x1000031b, 4)` | `(ram, 0xc1f950, 4)` | Direct copy/assignment of a value |
| 1 | `0x6ec5d0` | **COPY** | `(unique, 0x1000031f, 4)` | `(ram, 0xc1f954, 4)` | Direct copy/assignment of a value |
| 2 | `0x6ec5d0` | **COPY** | `(unique, 0x10000323, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 3 | `0x6ec5d0` | **COPY** | `(unique, 0x10000327, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x6ec5e1` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xc, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 5 | `0x6ec5e1` | **CBRANCH** | `` | `(ram, 0x6ec5ed, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x6ec5e3` | **COPY** | `(stack, 0x10, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x6ec5e7` | **COPY** | `(stack, 0xc, 4)` | `(unique, 0x10000327, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x6ec5eb` | **BRANCH** | `` | `(ram, 0x6ec5f5, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x6ec5f5` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x6ec5f5` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x6ec603` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(ram, 0xc1f958, 4), (stack, 0x4, 4)` | Signed integer less-than-or-equal (<=) |
| 12 | `0x6ec603` | **CBRANCH** | `` | `(ram, 0x6ece3c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x6ec60f` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(stack, 0x8, 4), (ram, 0xc1f95c, 4)` | Signed integer less-than-or-equal (<=) |
| 14 | `0x6ec60f` | **CBRANCH** | `` | `(ram, 0x6ece3c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x6ec61f` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(ram, 0xc1f950, 4), (stack, 0x10, 4)` | Signed integer less-than-or-equal (<=) |
| 16 | `0x6ec61f` | **CBRANCH** | `` | `(ram, 0x6ecd79, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x6ec62e` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(stack, 0xc, 4), (ram, 0xc1f954, 4)` | Signed integer less-than-or-equal (<=) |
| 18 | `0x6ec62e` | **CBRANCH** | `` | `(ram, 0x6ecd79, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x6ec63c` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(stack, 0x8, 4), (ram, 0xc1f958, 4)` | Signed integer less-than-or-equal (<=) |
| 20 | `0x6ec63c` | **CBRANCH** | `` | `(ram, 0x6ec64c, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6ec63c` | **COPY** | `(unique, 0x1000032f, 4)` | `(ram, 0xc1f958, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x6ec646` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(ram, 0xc1f95c, 4), (stack, 0x4, 4)` | Signed integer less-than-or-equal (<=) |
| 23 | `0x6ec646` | **CBRANCH** | `` | `(ram, 0x6ec705, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6ec646` | **COPY** | `(unique, 0x1000032b, 4)` | `(ram, 0xc1f95c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x6ec64c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000032f, 4), (unique, 0x1000032b, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x6ec6f5` | **CALL** | `` | `(ram, 0x6e73a0, 8), (register, 0x8, 4), (stack, 0x4, 4), ...` | Direct function call |
| 27 | `0x6ec6f5` | **INDIRECT** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6ec6f5` | **INDIRECT** | `(ram, 0xc1f954, 4)` | `(ram, 0xc1f954, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6ec6f5` | **INDIRECT** | `(ram, 0xc1f958, 4)` | `(ram, 0xc1f958, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6ec6f5` | **INDIRECT** | `(ram, 0xc1f95c, 4)` | `(ram, 0xc1f95c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x6ec704` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 32 | `0x6ec704` | **COPY** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4)` | Direct copy/assignment of a value |
| 33 | `0x6ec704` | **COPY** | `(ram, 0xc1f954, 4)` | `(ram, 0xc1f954, 4)` | Direct copy/assignment of a value |
| 34 | `0x6ec704` | **COPY** | `(ram, 0xc1f958, 4)` | `(ram, 0xc1f958, 4)` | Direct copy/assignment of a value |
| 35 | `0x6ec704` | **COPY** | `(ram, 0xc1f95c, 4)` | `(ram, 0xc1f95c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x6ec709` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x10, 4), (ram, 0xc1f954, 4)` | Signed integer less-than (<) |
| 37 | `0x6ec709` | **CBRANCH** | `` | `(ram, 0x6ec9e9, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x6ec713` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xc1f954, 4), (unique, 0x10000323, 4)` | Integer subtraction |
| | | | | | |
| 39 | `0x6ec719` | **INT2FLOAT** | `(unique, 0x100000c6, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 40 | `0x6ec71f` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x10000327, 4), (unique, 0x10000323, 4)` | Integer subtraction |
| | | | | | |
| 41 | `0x6ec725` | **FLOAT_DIV** | `(unique, 0x100000be, 4)` | `(unique, 0x100000c6, 4), (unique, 0x100000c2, 4)` | Floating-point division |
| 42 | `0x6ec725` | **INT2FLOAT** | `(unique, 0x100000c2, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 43 | `0x6ec77e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x6ec783` | **CALL** | `(unique, 0x10000333, 4)` | `(ram, 0x6e5280, 8), (unique, 0x7600, 4), (stack, 0x24, 4)...` | Direct function call |
| 45 | `0x6ec783` | **INDIRECT** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6ec783` | **INDIRECT** | `(ram, 0xc1f954, 4)` | `(ram, 0xc1f954, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6ec783` | **INDIRECT** | `(ram, 0xc1f958, 4)` | `(ram, 0xc1f958, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6ec783` | **INDIRECT** | `(ram, 0xc1f95c, 4)` | `(ram, 0xc1f95c, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6ec783` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000333, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x6ec7dd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x6ec7e2` | **CALL** | `(unique, 0x10000337, 4)` | `(ram, 0x6e5280, 8), (unique, 0x7600, 4), (stack, 0x14, 4)...` | Direct function call |
| 52 | `0x6ec7e2` | **INDIRECT** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6ec7e2` | **INDIRECT** | `(ram, 0xc1f954, 4)` | `(ram, 0xc1f954, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6ec7e2` | **INDIRECT** | `(ram, 0xc1f958, 4)` | `(ram, 0xc1f958, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6ec7e2` | **INDIRECT** | `(ram, 0xc1f95c, 4)` | `(ram, 0xc1f95c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6ec7e2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000337, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x6ec7eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 58 | `0x6ec7f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x6ec7f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x6ec802` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x6ec802` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x6ec80c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x6ec80c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x6ec812` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 65 | `0x6ec81b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x6ec81b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x6ec821` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x6ec821` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x6ec824` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x6ec824` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x6ec883` | **CALL** | `` | `(ram, 0x6ec5d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (un...` | Direct function call |
| 72 | `0x6ec883` | **INDIRECT** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6ec883` | **INDIRECT** | `(ram, 0xc1f954, 4)` | `(ram, 0xc1f954, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6ec883` | **INDIRECT** | `(ram, 0xc1f958, 4)` | `(ram, 0xc1f958, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6ec883` | **INDIRECT** | `(ram, 0xc1f95c, 4)` | `(ram, 0xc1f95c, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x6ec8e2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x6ec8e7` | **CALL** | `(unique, 0x1000033b, 4)` | `(ram, 0x6e5280, 8), (unique, 0x7600, 4), (stack, 0x24, 4)...` | Direct function call |
| 78 | `0x6ec8e7` | **INDIRECT** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6ec8e7` | **INDIRECT** | `(ram, 0xc1f954, 4)` | `(ram, 0xc1f954, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6ec8e7` | **INDIRECT** | `(ram, 0xc1f958, 4)` | `(ram, 0xc1f958, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6ec8e7` | **INDIRECT** | `(ram, 0xc1f95c, 4)` | `(ram, 0xc1f95c, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6ec8e7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000033b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x6ec93c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 84 | `0x6ec941` | **CALL** | `(unique, 0x1000033f, 4)` | `(ram, 0x6e5280, 8), (unique, 0x7600, 4), (stack, 0x14, 4)...` | Direct function call |
| 85 | `0x6ec941` | **INDIRECT** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6ec941` | **INDIRECT** | `(ram, 0xc1f954, 4)` | `(ram, 0xc1f954, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6ec941` | **INDIRECT** | `(ram, 0xc1f958, 4)` | `(ram, 0xc1f958, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6ec941` | **INDIRECT** | `(ram, 0xc1f95c, 4)` | `(ram, 0xc1f95c, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6ec941` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000033f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x6ec99b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 91 | `0x6ec9a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x6ec9a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x6ec9aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x6ec9aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x6ec9b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x6ec9b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x6ec9b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 98 | `0x6ec9bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x6ec9bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x6ec9c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x6ec9c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x6ec9c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x6ec9c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x6ec9d9` | **CALL** | `` | `(ram, 0x6ec5d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (un...` | Direct function call |
| 105 | `0x6ec9d9` | **INDIRECT** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6ec9d9` | **INDIRECT** | `(ram, 0xc1f954, 4)` | `(ram, 0xc1f954, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6ec9d9` | **INDIRECT** | `(ram, 0xc1f958, 4)` | `(ram, 0xc1f958, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6ec9d9` | **INDIRECT** | `(ram, 0xc1f95c, 4)` | `(ram, 0xc1f95c, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x6ec9e8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 110 | `0x6ec9e8` | **COPY** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4)` | Direct copy/assignment of a value |
| 111 | `0x6ec9e8` | **COPY** | `(ram, 0xc1f954, 4)` | `(ram, 0xc1f954, 4)` | Direct copy/assignment of a value |
| 112 | `0x6ec9e8` | **COPY** | `(ram, 0xc1f958, 4)` | `(ram, 0xc1f958, 4)` | Direct copy/assignment of a value |
| 113 | `0x6ec9e8` | **COPY** | `(ram, 0xc1f95c, 4)` | `(ram, 0xc1f95c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x6ec9ed` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(stack, 0xc, 4), (ram, 0xc1f950, 4)` | Signed integer less-than-or-equal (<=) |
| 115 | `0x6ec9ed` | **CBRANCH** | `` | `(ram, 0x6ecccd, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x6ec9f7` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xc1f950, 4), (unique, 0x10000323, 4)` | Integer subtraction |
| | | | | | |
| 117 | `0x6ec9fd` | **INT2FLOAT** | `(unique, 0x1000016e, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 118 | `0x6eca03` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x10000327, 4), (unique, 0x10000323, 4)` | Integer subtraction |
| | | | | | |
| 119 | `0x6eca09` | **FLOAT_DIV** | `(unique, 0x10000166, 4)` | `(unique, 0x1000016e, 4), (unique, 0x1000016a, 4)` | Floating-point division |
| 120 | `0x6eca09` | **INT2FLOAT** | `(unique, 0x1000016a, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 121 | `0x6eca62` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 122 | `0x6eca67` | **CALL** | `(unique, 0x10000343, 4)` | `(ram, 0x6e5280, 8), (unique, 0x7600, 4), (stack, 0x24, 4)...` | Direct function call |
| 123 | `0x6eca67` | **INDIRECT** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6eca67` | **INDIRECT** | `(ram, 0xc1f954, 4)` | `(ram, 0xc1f954, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6eca67` | **INDIRECT** | `(ram, 0xc1f958, 4)` | `(ram, 0xc1f958, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6eca67` | **INDIRECT** | `(ram, 0xc1f95c, 4)` | `(ram, 0xc1f95c, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6eca67` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000343, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x6ecac1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 129 | `0x6ecac6` | **CALL** | `(unique, 0x10000347, 4)` | `(ram, 0x6e5280, 8), (unique, 0x7600, 4), (stack, 0x14, 4)...` | Direct function call |
| 130 | `0x6ecac6` | **INDIRECT** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6ecac6` | **INDIRECT** | `(ram, 0xc1f954, 4)` | `(ram, 0xc1f954, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6ecac6` | **INDIRECT** | `(ram, 0xc1f958, 4)` | `(ram, 0xc1f958, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6ecac6` | **INDIRECT** | `(ram, 0xc1f95c, 4)` | `(ram, 0xc1f95c, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6ecac6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000347, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x6ecacf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 136 | `0x6ecadc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x6ecadc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x6ecae6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x6ecae6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x6ecaf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x6ecaf0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x6ecaf6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 143 | `0x6ecaff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x6ecaff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x6ecb05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x6ecb05` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x6ecb08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x6ecb08` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x6ecb67` | **CALL** | `` | `(ram, 0x6ec5d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (un...` | Direct function call |
| 150 | `0x6ecb67` | **INDIRECT** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6ecb67` | **INDIRECT** | `(ram, 0xc1f954, 4)` | `(ram, 0xc1f954, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6ecb67` | **INDIRECT** | `(ram, 0xc1f958, 4)` | `(ram, 0xc1f958, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6ecb67` | **INDIRECT** | `(ram, 0xc1f95c, 4)` | `(ram, 0xc1f95c, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x6ecbc6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 155 | `0x6ecbcb` | **CALL** | `(unique, 0x1000034b, 4)` | `(ram, 0x6e5280, 8), (unique, 0x7600, 4), (stack, 0x24, 4)...` | Direct function call |
| 156 | `0x6ecbcb` | **INDIRECT** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6ecbcb` | **INDIRECT** | `(ram, 0xc1f954, 4)` | `(ram, 0xc1f954, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6ecbcb` | **INDIRECT** | `(ram, 0xc1f958, 4)` | `(ram, 0xc1f958, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6ecbcb` | **INDIRECT** | `(ram, 0xc1f95c, 4)` | `(ram, 0xc1f95c, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6ecbcb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000034b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x6ecc20` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 162 | `0x6ecc25` | **CALL** | `(unique, 0x1000034f, 4)` | `(ram, 0x6e5280, 8), (unique, 0x7600, 4), (stack, 0x14, 4)...` | Direct function call |
| 163 | `0x6ecc25` | **INDIRECT** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6ecc25` | **INDIRECT** | `(ram, 0xc1f954, 4)` | `(ram, 0xc1f954, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6ecc25` | **INDIRECT** | `(ram, 0xc1f958, 4)` | `(ram, 0xc1f958, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6ecc25` | **INDIRECT** | `(ram, 0xc1f95c, 4)` | `(ram, 0xc1f95c, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6ecc25` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000034f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x6ecc7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 169 | `0x6ecc88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x6ecc88` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x6ecc8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x6ecc8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x6ecc94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x6ecc94` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x6ecc9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 176 | `0x6ecca3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x6ecca3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x6ecca9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x6ecca9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x6eccac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x6eccac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x6eccbd` | **CALL** | `` | `(ram, 0x6ec5d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (un...` | Direct function call |
| 183 | `0x6eccbd` | **INDIRECT** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6eccbd` | **INDIRECT** | `(ram, 0xc1f954, 4)` | `(ram, 0xc1f954, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6eccbd` | **INDIRECT** | `(ram, 0xc1f958, 4)` | `(ram, 0xc1f958, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6eccbd` | **INDIRECT** | `(ram, 0xc1f95c, 4)` | `(ram, 0xc1f95c, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x6ecccc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 188 | `0x6ecccc` | **COPY** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4)` | Direct copy/assignment of a value |
| 189 | `0x6ecccc` | **COPY** | `(ram, 0xc1f954, 4)` | `(ram, 0xc1f954, 4)` | Direct copy/assignment of a value |
| 190 | `0x6ecccc` | **COPY** | `(ram, 0xc1f958, 4)` | `(ram, 0xc1f958, 4)` | Direct copy/assignment of a value |
| 191 | `0x6ecccc` | **COPY** | `(ram, 0xc1f95c, 4)` | `(ram, 0xc1f95c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x6ecd69` | **CALL** | `` | `(ram, 0x6eb810, 8), (stack, 0x4, 4), (stack, 0x8, 4), (un...` | Direct function call |
| 193 | `0x6ecd69` | **INDIRECT** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x6ecd69` | **INDIRECT** | `(ram, 0xc1f954, 4)` | `(ram, 0xc1f954, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6ecd69` | **INDIRECT** | `(ram, 0xc1f958, 4)` | `(ram, 0xc1f958, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6ecd69` | **INDIRECT** | `(ram, 0xc1f95c, 4)` | `(ram, 0xc1f95c, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x6ecd78` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 198 | `0x6ecd78` | **COPY** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4)` | Direct copy/assignment of a value |
| 199 | `0x6ecd78` | **COPY** | `(ram, 0xc1f954, 4)` | `(ram, 0xc1f954, 4)` | Direct copy/assignment of a value |
| 200 | `0x6ecd78` | **COPY** | `(ram, 0xc1f958, 4)` | `(ram, 0xc1f958, 4)` | Direct copy/assignment of a value |
| 201 | `0x6ecd78` | **COPY** | `(ram, 0xc1f95c, 4)` | `(ram, 0xc1f95c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x6ece15` | **CALL** | `` | `(ram, 0x6ebec0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (un...` | Direct function call |
| 203 | `0x6ece15` | **INDIRECT** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6ece15` | **INDIRECT** | `(ram, 0xc1f954, 4)` | `(ram, 0xc1f954, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6ece15` | **INDIRECT** | `(ram, 0xc1f958, 4)` | `(ram, 0xc1f958, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6ece15` | **INDIRECT** | `(ram, 0xc1f95c, 4)` | `(ram, 0xc1f95c, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 207 | `0x6ece2c` | **CALL** | `` | `(ram, 0x6ea9f0, 8), (stack, 0x4, 4), (stack, 0x10, 4), (s...` | Direct function call |
| 208 | `0x6ece2c` | **INDIRECT** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4), (const, 0x89d, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6ece2c` | **INDIRECT** | `(ram, 0xc1f954, 4)` | `(ram, 0xc1f954, 4), (const, 0x89d, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x6ece2c` | **INDIRECT** | `(ram, 0xc1f958, 4)` | `(ram, 0xc1f958, 4), (const, 0x89d, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x6ece2c` | **INDIRECT** | `(ram, 0xc1f95c, 4)` | `(ram, 0xc1f95c, 4), (const, 0x89d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 212 | `0x6ece3b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 213 | `0x6ece3b` | **COPY** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4)` | Direct copy/assignment of a value |
| 214 | `0x6ece3b` | **COPY** | `(ram, 0xc1f954, 4)` | `(ram, 0xc1f954, 4)` | Direct copy/assignment of a value |
| 215 | `0x6ece3b` | **COPY** | `(ram, 0xc1f958, 4)` | `(ram, 0xc1f958, 4)` | Direct copy/assignment of a value |
| 216 | `0x6ece3b` | **COPY** | `(ram, 0xc1f95c, 4)` | `(ram, 0xc1f95c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x6eced8` | **CALL** | `` | `(ram, 0x6ebec0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (un...` | Direct function call |
| 218 | `0x6eced8` | **INDIRECT** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6eced8` | **INDIRECT** | `(ram, 0xc1f954, 4)` | `(ram, 0xc1f954, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6eced8` | **INDIRECT** | `(ram, 0xc1f958, 4)` | `(ram, 0xc1f958, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x6eced8` | **INDIRECT** | `(ram, 0xc1f95c, 4)` | `(ram, 0xc1f95c, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 222 | `0x6eceef` | **CALL** | `` | `(ram, 0x6ea9f0, 8), (stack, 0x4, 4), (stack, 0x10, 4), (s...` | Direct function call |
| 223 | `0x6eceef` | **INDIRECT** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6eceef` | **INDIRECT** | `(ram, 0xc1f954, 4)` | `(ram, 0xc1f954, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6eceef` | **INDIRECT** | `(ram, 0xc1f958, 4)` | `(ram, 0xc1f958, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6eceef` | **INDIRECT** | `(ram, 0xc1f95c, 4)` | `(ram, 0xc1f95c, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 227 | `0x6ecefe` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 228 | `0x6ecefe` | **COPY** | `(ram, 0xc1f950, 4)` | `(ram, 0xc1f950, 4)` | Direct copy/assignment of a value |
| 229 | `0x6ecefe` | **COPY** | `(ram, 0xc1f954, 4)` | `(ram, 0xc1f954, 4)` | Direct copy/assignment of a value |
| 230 | `0x6ecefe` | **COPY** | `(ram, 0xc1f958, 4)` | `(ram, 0xc1f958, 4)` | Direct copy/assignment of a value |
| 231 | `0x6ecefe` | **COPY** | `(ram, 0xc1f95c, 4)` | `(ram, 0xc1f95c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **INT_SUB** | Integer subtraction |
| **INT2FLOAT** | P-code operation |
| **FLOAT_DIV** | Floating-point division |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |