# P-code Listing: `FUN_00582300`

> **Function:** `FUN_00582300` | **Entry:** `0x582300` | **Total ops:** 279

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_005820e0` | `0x5820e0` | — | [method.md](../FUN_005820e0_0x5820e0/method.md) | No |
| `FUN_00581990` | `0x581990` | — | [method.md](../FUN_00581990_0x581990/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| char * | char | — |
| void * | void | — |
| byte | byte | — |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x582300` | **COPY** | `(unique, 0x1000016a, 1)` | `(ram, 0xba82e3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x582314` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x418, 4)` | Direct function call |
| 2 | `0x582314` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x58231d` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x1000016a, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 4 | `0x582320` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 4)` | Store value to memory address |
| 5 | `0x582320` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x582320` | **PTRSUB** | `(unique, 0x1000008d, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x582320` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000008d, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x582327` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000f9, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 9 | `0x582327` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 10 | `0x582327` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x582327` | **PTRSUB** | `(unique, 0x100000f9, 4)` | `(const, 0x0, 4), (const, 0xba82e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x58232e` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(unique, 0x1000016b, 4), (const, 0x40, 4)` | Integer addition |
| 13 | `0x58232e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 1)` | Store value to memory address |
| 14 | `0x58232e` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x58232e` | **CAST** | `(unique, 0x1000016b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 16 | `0x58232e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x582337` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x58233a` | **CBRANCH** | `` | `(ram, 0x582418, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x582340` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x582341` | **CBRANCH** | `` | `(ram, 0x58240a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x582347` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 22 | `0x582347` | **PTRSUB** | `(unique, 0x10000091, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x582347` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000091, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x582356` | **INT_ADD** | `(unique, 0x10000173, 4)` | `(unique, 0x17200, 4), (const, 0x3fc, 4)` | Integer addition |
| 25 | `0x582356` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x14, 4)` | Store value to memory address |
| 26 | `0x582356` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x582356` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000173, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x58235c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 29 | `0x58235c` | **PTRSUB** | `(unique, 0x10000095, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x58235c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000095, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x582363` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x582368` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x414, 4)` | Integer addition |
| 33 | `0x582368` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000177, 4), (register, 0x...` | Store value to memory address |
| 34 | `0x582368` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x582368` | **CAST** | `(unique, 0x10000177, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x58236e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 37 | `0x58236e` | **PTRSUB** | `(unique, 0x10000099, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x58236e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000099, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x582379` | **INT_ADD** | `(unique, 0x1000017b, 4)` | `(unique, 0x17200, 4), (const, 0x3f8, 4)` | Integer addition |
| 40 | `0x582379` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x1c, 1)` | Store value to memory address |
| 41 | `0x582379` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x582379` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x58237f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 44 | `0x58237f` | **PTRSUB** | `(unique, 0x1000009d, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x58237f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000009d, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x582386` | **INT_ADD** | `(unique, 0x1000017f, 4)` | `(unique, 0x17200, 4), (const, 0x3f9, 4)` | Integer addition |
| 47 | `0x582386` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 48 | `0x582386` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x582386` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x582391` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7, 1), (stack, 0x18, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 51 | `0x582396` | **CBRANCH** | `` | `(ram, 0x58239d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x582398` | **COPY** | `(register, 0x0, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x58239d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 54 | `0x58239d` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(stack, 0x18, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x58239d` | **PTRSUB** | `(unique, 0x100000a1, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x58239d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000a1, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x5823a4` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(unique, 0x17200, 4), (const, 0x3f7, 4)` | Integer addition |
| 58 | `0x5823a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 59 | `0x5823a4` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5823a4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x5823aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 62 | `0x5823aa` | **PTRSUB** | `(unique, 0x100000a5, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x5823aa` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000a5, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x5823b5` | **INT_ADD** | `(unique, 0x10000187, 4)` | `(unique, 0x17200, 4), (const, 0x40c, 4)` | Integer addition |
| 65 | `0x5823b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xc, 4)` | Store value to memory address |
| 66 | `0x5823b5` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5823b5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000187, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x5823bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 69 | `0x5823bb` | **PTRSUB** | `(unique, 0x100000a9, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x5823bb` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000a9, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x5823c6` | **INT_ADD** | `(unique, 0x1000018b, 4)` | `(unique, 0x17200, 4), (const, 0x410, 4)` | Integer addition |
| 72 | `0x5823c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x10, 4)` | Store value to memory address |
| 73 | `0x5823c6` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5823c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x5823cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 76 | `0x5823cc` | **PTRSUB** | `(unique, 0x100000ad, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x5823cc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000ad, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x5823d7` | **INT_ADD** | `(unique, 0x1000018f, 4)` | `(unique, 0x17200, 4), (const, 0x416, 4)` | Integer addition |
| 79 | `0x5823d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x9d, 1)` | Store value to memory address |
| 80 | `0x5823d7` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5823d7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x5823de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 83 | `0x5823de` | **PTRSUB** | `(unique, 0x100000b1, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x5823de` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000b1, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x5823e5` | **INT_ADD** | `(unique, 0x10000193, 4)` | `(unique, 0x17200, 4), (const, 0x415, 4)` | Integer addition |
| 86 | `0x5823e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 87 | `0x5823e5` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5823e5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000193, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x5823ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 90 | `0x5823ec` | **PTRSUB** | `(unique, 0x100000b5, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 91 | `0x5823ec` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000b5, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x5823f3` | **INT_ADD** | `(unique, 0x10000197, 4)` | `(unique, 0x17200, 4), (const, 0x3f7, 4)` | Integer addition |
| 93 | `0x5823f3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 94 | `0x5823f3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000197, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x5823f9` | **INT_MULT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer multiplication |
| | | | | | |
| 96 | `0x5823fc` | **INT_ADD** | `(unique, 0x1000019b, 4)` | `(unique, 0x17200, 4), (const, 0x3f6, 4)` | Integer addition |
| 97 | `0x5823fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 98 | `0x5823fc` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5823fc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x582402` | **CALL** | `` | `(ram, 0x5820e0, 8), (unique, 0x1000016a, 1)` | Direct function call |
| 101 | `0x582402` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x58240a` | **INT_ADD** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x1, 1)` | Integer addition |
| 103 | `0x58240a` | **MULTIEQUAL** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (ram, 0xba82e3, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x582411` | **COPY** | `(register, 0x0, 1)` | `(unique, 0x1000016a, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x582417` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 106 | `0x582417` | **COPY** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x582418` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 108 | `0x582418` | **PTRSUB** | `(unique, 0x100000b9, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 109 | `0x582418` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000b9, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x58241f` | **INT_ADD** | `(unique, 0x1000019f, 4)` | `(unique, 0x17200, 4), (const, 0x3f6, 4)` | Integer addition |
| 111 | `0x58241f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 112 | `0x58241f` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x58241f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x58242a` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x3, 1), (stack, 0x18, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 115 | `0x58242f` | **CBRANCH** | `` | `(ram, 0x582436, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x582431` | **COPY** | `(register, 0x0, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x582436` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 118 | `0x582436` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(stack, 0x18, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x582436` | **PTRSUB** | `(unique, 0x100000bd, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x582436` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000bd, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x58243d` | **INT_ADD** | `(unique, 0x100001a3, 4)` | `(unique, 0x17200, 4), (const, 0x3f7, 4)` | Integer addition |
| 122 | `0x58243d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 123 | `0x58243d` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x58243d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x582443` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 126 | `0x582443` | **PTRSUB** | `(unique, 0x100000c1, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 127 | `0x582443` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000c1, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x58244e` | **INT_ADD** | `(unique, 0x100001a7, 4)` | `(unique, 0x17200, 4), (const, 0x415, 4)` | Integer addition |
| 129 | `0x58244e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 130 | `0x58244e` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x58244e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x582455` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 133 | `0x582455` | **PTRSUB** | `(unique, 0x100000c5, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x582455` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000c5, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x58245c` | **INT_ADD** | `(unique, 0x100001ab, 4)` | `(unique, 0x17200, 4), (const, 0x3f8, 4)` | Integer addition |
| 136 | `0x58245c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x1c, 1)` | Store value to memory address |
| 137 | `0x58245c` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x58245c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x582462` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 140 | `0x582462` | **PTRSUB** | `(unique, 0x100000c9, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 141 | `0x582462` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000c9, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x58246d` | **INT_ADD** | `(unique, 0x100001af, 4)` | `(unique, 0x17200, 4), (const, 0x3f9, 4)` | Integer addition |
| 143 | `0x58246d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 144 | `0x58246d` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x58246d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x582474` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 147 | `0x582474` | **PTRSUB** | `(unique, 0x100000cd, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 148 | `0x582474` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000cd, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x58247b` | **INT_ADD** | `(unique, 0x100001b3, 4)` | `(unique, 0x17200, 4), (const, 0x40c, 4)` | Integer addition |
| 150 | `0x58247b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xc, 4)` | Store value to memory address |
| 151 | `0x58247b` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x58247b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x582481` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 154 | `0x582481` | **PTRSUB** | `(unique, 0x100000d1, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x582481` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000d1, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x582490` | **INT_ADD** | `(unique, 0x100001b7, 4)` | `(unique, 0x17200, 4), (const, 0x410, 4)` | Integer addition |
| 157 | `0x582490` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x10, 4)` | Store value to memory address |
| 158 | `0x582490` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x582490` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x582496` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 161 | `0x582496` | **PTRSUB** | `(unique, 0x100000d5, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 162 | `0x582496` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000d5, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x58249d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 164 | `0x5824a2` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x414, 4)` | Integer addition |
| 165 | `0x5824a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001bb, 4), (register, 0x...` | Store value to memory address |
| 166 | `0x5824a2` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5824a2` | **CAST** | `(unique, 0x100001bb, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x5824ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 169 | `0x5824ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 170 | `0x5824ae` | **PTRSUB** | `(unique, 0x100000d9, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 171 | `0x5824ae` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000d9, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x5824b5` | **CBRANCH** | `` | `(ram, 0x5824cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x5824b7` | **INT_ADD** | `(unique, 0x100001c3, 4)` | `(unique, 0x17200, 4), (const, 0x3cc, 4)` | Integer addition |
| 174 | `0x5824b7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x5824c0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 176 | `0x5824c0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x5824c0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x5824c0` | **MULTIEQUAL** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (ram, 0xba82e3, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 179 | `0x5824c2` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x5824c3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 181 | `0x5824c3` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x5824c5` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x5824c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 184 | `0x5824c8` | **CBRANCH** | `` | `(ram, 0x5824c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x5824cc` | **INT_ADD** | `(unique, 0x100001bf, 4)` | `(unique, 0x17200, 4), (const, 0x3cc, 4)` | Integer addition |
| 186 | `0x5824cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 187 | `0x5824cc` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5824cc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x5824d3` | **MULTIEQUAL** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (ram, 0xba82e3, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 190 | `0x5824db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 191 | `0x5824db` | **PTRSUB** | `(unique, 0x100000dd, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 192 | `0x5824db` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000dd, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 193 | `0x5824f9` | **INT_ADD** | `(unique, 0x100001c7, 4)` | `(unique, 0x17200, 4), (const, 0x416, 4)` | Integer addition |
| 194 | `0x5824f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x9d, 1)` | Store value to memory address |
| 195 | `0x5824f9` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5824f9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x582500` | **CALL** | `` | `(ram, 0x581990, 8), (unique, 0x1000016a, 1), (const, 0x1,...` | Direct function call |
| 198 | `0x582500` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 199 | `0x582508` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x58250a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x58250c` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x582510` | **COPY** | `(register, 0x14, 4)` | `(const, 0x3fc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x582515` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x582520` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 205 | `0x582520` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x582520` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x582520` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x582520` | **MULTIEQUAL** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (ram, 0xba82e3, 1)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x582520` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x582520` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x582520` | **PTRSUB** | `(unique, 0x100000e1, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 212 | `0x582520` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000e1, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0x58252f` | **INT_ADD** | `(unique, 0x100001cb, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| 214 | `0x58252f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0x14, 4)` | Store value to memory address |
| 215 | `0x58252f` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x58252f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x582532` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 218 | `0x582532` | **PTRSUB** | `(unique, 0x100000e5, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 219 | `0x582532` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000e5, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 220 | `0x58253d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x3ee, 4)` | Integer addition |
| 221 | `0x58253d` | **INT_ADD** | `(unique, 0x100001cf, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 222 | `0x58253d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0x24, 1)` | Store value to memory address |
| 223 | `0x58253d` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x58253d` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x582544` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 226 | `0x582544` | **PTRSUB** | `(unique, 0x100000e9, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 227 | `0x582544` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000e9, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 228 | `0x58254b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x3f2, 4)` | Integer addition |
| 229 | `0x58254b` | **INT_ADD** | `(unique, 0x100001d3, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 230 | `0x58254b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0xff, 1)` | Store value to memory address |
| 231 | `0x58254b` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x58254b` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x582553` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 234 | `0x582553` | **PTRSUB** | `(unique, 0x100000ed, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 235 | `0x582553` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000ed, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 236 | `0x58255a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0x4, 4), (const, 0x3a4, 4)` | Integer addition |
| 237 | `0x58255a` | **INT_ADD** | `(unique, 0x100001d7, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 238 | `0x58255a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 1)` | Store value to memory address |
| 239 | `0x58255a` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x58255a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x582562` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x582564` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x582570` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 244 | `0x582570` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x582570` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x582570` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x582570` | **MULTIEQUAL** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (ram, 0xba82e3, 1)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x582570` | **PTRSUB** | `(unique, 0x100000f1, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 249 | `0x582570` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f1, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 250 | `0x582577` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x41, 4)` | Integer addition |
| 251 | `0x582577` | **INT_ADD** | `(unique, 0x100001db, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 252 | `0x582577` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 253 | `0x582577` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x582577` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x58257c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 256 | `0x58257c` | **PTRSUB** | `(unique, 0x100000f5, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 257 | `0x58257c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f5, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x582583` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x3e2, 4)` | Integer addition |
| 259 | `0x582583` | **INT_ADD** | `(unique, 0x100001df, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 260 | `0x582583` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 1)` | Store value to memory address |
| 261 | `0x582583` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x582583` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x58258b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 264 | `0x58258c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| | | | | | |
| 265 | `0x58258f` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 266 | `0x58258f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 267 | `0x582590` | **CBRANCH** | `` | `(ram, 0x582570, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x58259a` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| | | | | | |
| 269 | `0x58259d` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 270 | `0x58259e` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 271 | `0x5825a1` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 272 | `0x5825a1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 273 | `0x5825aa` | **CBRANCH** | `` | `(ram, 0x582520, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x5825b7` | **INT_ADD** | `(register, 0x0, 1)` | `(ram, 0xba82e3, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 275 | `0x5825ba` | **COPY** | `(ram, 0xba82e3, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 276 | `0x5825bf` | **COPY** | `(register, 0x0, 1)` | `(unique, 0x1000016a, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 277 | `0x5825c7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 278 | `0x5825c7` | **COPY** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |