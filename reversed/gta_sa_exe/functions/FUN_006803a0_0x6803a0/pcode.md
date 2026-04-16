# P-code Listing: `FUN_006803a0`

> **Function:** `FUN_006803a0` | **Entry:** `0x6803a0` | **Total ops:** 138

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0040103c` | `0x67fd30` | — | [method.md](../thunk_FUN_0040103c_0x67fd30/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| float * | float | — |
| int | int | — |
| undefined4 | undefined4 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6803c6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x67fd30, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 1 | `0x6803c6` | **INDIRECT** | `(ram, 0x8d2f24, 4)` | `(ram, 0x8d2f24, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x6803c6` | **INDIRECT** | `(ram, 0xc18f78, 4)` | `(ram, 0xc18f78, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x6803d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x6803d2` | **CBRANCH** | `` | `(ram, 0x6804c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x6803d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x6803d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x6803db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 8 | `0x6803db` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 9 | `0x6803dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x6803e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x6803e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x6803ea` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer addition |
| 13 | `0x6803ea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x6803ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x6803ed` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 16 | `0x6803f9` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 17 | `0x6803f9` | **CBRANCH** | `` | `(ram, 0x68045f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x6803fb` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x5, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 19 | `0x6803fd` | **CBRANCH** | `` | `(ram, 0x68045f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x6803ff` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 21 | `0x6803ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x6803ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x680404` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x680406` | **CBRANCH** | `` | `(ram, 0x68041b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x68040a` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 26 | `0x68040a` | **INDIRECT** | `(ram, 0x8d2f24, 4)` | `(ram, 0x8d2f24, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x68040a` | **INDIRECT** | `(ram, 0xc18f78, 4)` | `(ram, 0xc18f78, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x68040a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0xa900, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x68040a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x68040a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x68040a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x68040f` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 33 | `0x68040f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x68040f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x680416` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 36 | `0x680416` | **INDIRECT** | `(ram, 0x8d2f24, 4)` | `(ram, 0x8d2f24, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x680416` | **INDIRECT** | `(ram, 0xc18f78, 4)` | `(ram, 0xc18f78, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x680416` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x680416` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x680416` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x680416` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x68041b` | **INT_ADD** | `(unique, 0x100000d7, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 43 | `0x68041b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x68041b` | **MULTIEQUAL** | `(ram, 0x8d2f24, 4)` | `(ram, 0x8d2f24, 4), (ram, 0x8d2f24, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x68041b` | **MULTIEQUAL** | `(ram, 0xc18f78, 4)` | `(ram, 0xc18f78, 4), (ram, 0xc18f78, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x68041b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x68041b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x68041b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x68041b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x68041b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x68041e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 52 | `0x680424` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x680429` | **CALL** | `(unique, 0x100000db, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 54 | `0x680429` | **INDIRECT** | `(ram, 0x8d2f24, 4)` | `(ram, 0x8d2f24, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x680429` | **INDIRECT** | `(ram, 0xc18f78, 4)` | `(ram, 0xc18f78, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x680429` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x680429` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x680429` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x680429` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x680429` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x68042e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 62 | `0x680434` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x680434` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x68043b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x68043b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x680442` | **INT_ADD** | `(unique, 0x100000df, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 67 | `0x680442` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x680442` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x680448` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x68044a` | **CBRANCH** | `` | `(ram, 0x680458, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x68044c` | **INT_ADD** | `(unique, 0x100000e7, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 72 | `0x68044c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x68044c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 74 | `0x68044c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x68044f` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 76 | `0x680451` | **INT_ADD** | `(unique, 0x100000eb, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 77 | `0x680451` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x680451` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 79 | `0x680451` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x680454` | **CALLOTHER** | `(unique, 0x100000ef, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 81 | `0x680454` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100000ef, 10)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x680456` | **BRANCH** | `` | `(ram, 0x68045b, 1)` | Unconditional jump to target address |
| | | | | | |
| 83 | `0x680458` | **INT_ADD** | `(unique, 0x100000e3, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 84 | `0x680458` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x680458` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 86 | `0x680458` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x68045b` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffffd8, 4)` | P-code operation |
| 88 | `0x68045b` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 89 | `0x68045b` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x68045f` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x68045f` | **MULTIEQUAL** | `(ram, 0x8d2f24, 4)` | `(ram, 0x8d2f24, 4), (ram, 0x8d2f24, 4), (ram, 0x8d2f24, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x68045f` | **MULTIEQUAL** | `(ram, 0xc18f78, 4)` | `(ram, 0xc18f78, 4), (ram, 0xc18f78, 4), (ram, 0xc18f78, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x68045f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4), (stack, 0xfffff...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x68045f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x68045f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x68045f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x680461` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 98 | `0x680465` | **CALLOTHER** | `(unique, 0x100000f9, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 99 | `0x680465` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000f9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x68046e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd7, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 101 | `0x680473` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 102 | `0x680478` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 103 | `0x68047e` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8d2f24, 4)` | P-code operation |
| 104 | `0x68047e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 105 | `0x680484` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(stack, 0xffffffffffffffdc, 4)` | P-code operation |
| 106 | `0x680484` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 107 | `0x680488` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 108 | `0x68048c` | **CALLOTHER** | `(unique, 0x10000103, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 109 | `0x68048c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000103, 10)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x68048e` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8d2f24, 4)` | P-code operation |
| 111 | `0x68048e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 112 | `0x680494` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffffe0, 4)` | P-code operation |
| 113 | `0x680494` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 114 | `0x680498` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 115 | `0x6804a2` | **FLOAT_ADD** | `(unique, 0x1000009a, 4)` | `(ram, 0xc18f78, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point addition |
| | | | | | |
| 116 | `0x6804aa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x67fd30, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 117 | `0x6804aa` | **INDIRECT** | `(ram, 0x8d2f24, 4)` | `(ram, 0x8d2f24, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6804aa` | **INDIRECT** | `(ram, 0xc18f78, 4)` | `(ram, 0xc18f78, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6804aa` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6804aa` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0xa900, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6804aa` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa900, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6804aa` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000009a, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x6804b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 124 | `0x6804b4` | **CBRANCH** | `` | `(ram, 0x6804c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x6804b7` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x6804bf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 127 | `0x6804bf` | **COPY** | `(ram, 0x8d2f24, 4)` | `(ram, 0x8d2f24, 4)` | Direct copy/assignment of a value |
| 128 | `0x6804bf` | **COPY** | `(ram, 0xc18f78, 4)` | `(ram, 0xc18f78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x6804c0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0xc61c3f9a, 4)` | Store value to memory address |
| 130 | `0x6804c0` | **INDIRECT** | `(ram, 0x8d2f24, 4)` | `(ram, 0x8d2f24, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6804c0` | **INDIRECT** | `(ram, 0xc18f78, 4)` | `(ram, 0xc18f78, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x6804c6` | **MULTIEQUAL** | `(ram, 0x8d2f24, 4)` | `(ram, 0x8d2f24, 4), (ram, 0x8d2f24, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x6804c6` | **MULTIEQUAL** | `(ram, 0xc18f78, 4)` | `(ram, 0xc18f78, 4), (ram, 0xc18f78, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 134 | `0x6804c9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x6804cf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 136 | `0x6804cf` | **COPY** | `(ram, 0x8d2f24, 4)` | `(ram, 0x8d2f24, 4)` | Direct copy/assignment of a value |
| 137 | `0x6804cf` | **COPY** | `(ram, 0xc18f78, 4)` | `(ram, 0xc18f78, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT2FLOAT** | P-code operation |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |