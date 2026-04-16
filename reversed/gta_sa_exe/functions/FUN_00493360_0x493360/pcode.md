# P-code Listing: `FUN_00493360`

> **Function:** `FUN_00493360` | **Entry:** `0x493360` | **Total ops:** 82

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004839a0` | `0x4839a0` | — | [method.md](../FUN_004839a0_0x4839a0/method.md) | No |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int * | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x493367` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4839a0, 8), (stack, 0x4, 4), (const, 0x2, 4)` | Direct function call |
| | | | | | |
| 1 | `0x49336f` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 2 | `0x493371` | **CBRANCH** | `` | `(ram, 0x493418, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x493377` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7c, 4)` | Integer multiplication |
| | | | | | |
| 4 | `0x493389` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x493389` | **PTRSUB** | `(unique, 0x100000fd, 4)` | `(const, 0x0, 4), (const, 0xa94d7c, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x493389` | **INT_MULT** | `(unique, 0x1000012d, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 7 | `0x493389` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000fd, 4), (unique, 0x1000012d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x49338c` | **FLOAT_SUB** | `(unique, 0x10000022, 4)` | `(unique, 0x1000018d, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| 9 | `0x49338c` | **CAST** | `(unique, 0x1000018d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x493390` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x493390` | **PTRSUB** | `(unique, 0x10000105, 4)` | `(const, 0x0, 4), (const, 0xa94d80, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x493390` | **INT_MULT** | `(unique, 0x10000135, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 13 | `0x493390` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000105, 4), (unique, 0x10000135, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x493393` | **FLOAT_SUB** | `(unique, 0x100000c6, 4)` | `(unique, 0x10000191, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| 15 | `0x493393` | **CAST** | `(unique, 0x10000191, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x493399` | **FLOAT_MULT** | `(unique, 0x100000be, 4)` | `(unique, 0x100000c6, 4), (unique, 0x100000c6, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x49339d` | **FLOAT_MULT** | `(unique, 0x10000036, 4)` | `(unique, 0x10000022, 4), (unique, 0x10000022, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x49339f` | **FLOAT_ADD** | `(unique, 0x1000003a, 4)` | `(unique, 0x10000036, 4), (unique, 0x100000be, 4)` | Floating-point addition |
| | | | | | |
| 19 | `0x4933a5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x4933a5` | **PTRSUB** | `(unique, 0x10000101, 4)` | `(const, 0x0, 4), (const, 0xa94d7c, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x4933a5` | **INT_MULT** | `(unique, 0x1000013d, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 22 | `0x4933a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000101, 4), (unique, 0x1000013d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x4933a8` | **FLOAT_SUB** | `(unique, 0x100000aa, 4)` | `(unique, 0x10000195, 4), (stack, 0x14, 4)` | Floating-point subtraction |
| 24 | `0x4933a8` | **CAST** | `(unique, 0x10000195, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4933ac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x4933ac` | **PTRSUB** | `(unique, 0x10000109, 4)` | `(const, 0x0, 4), (const, 0xa94d80, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x4933ac` | **INT_MULT** | `(unique, 0x10000145, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 28 | `0x4933ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000109, 4), (unique, 0x10000145, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x4933af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 30 | `0x4933af` | **PTRSUB** | `(unique, 0x1000010d, 4)` | `(const, 0x0, 4), (const, 0xa94d90, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x4933af` | **INT_MULT** | `(unique, 0x1000014d, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 32 | `0x4933af` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000010d, 4), (unique, 0x1000014d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x4933b2` | **FLOAT_SUB** | `(unique, 0x10000082, 4)` | `(unique, 0x10000199, 4), (stack, 0x18, 4)` | Floating-point subtraction |
| 34 | `0x4933b2` | **CAST** | `(unique, 0x10000199, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4933ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 36 | `0x4933ba` | **PTRSUB** | `(unique, 0x10000111, 4)` | `(const, 0x0, 4), (const, 0xa94d94, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x4933ba` | **INT_MULT** | `(unique, 0x10000155, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 38 | `0x4933ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000111, 4), (unique, 0x10000155, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x4933c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 4)` | Store value to memory address |
| 40 | `0x4933c3` | **PTRSUB** | `(unique, 0x10000115, 4)` | `(const, 0x0, 4), (const, 0xa94d98, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x4933c3` | **INT_MULT** | `(unique, 0x1000015d, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 42 | `0x4933c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000115, 4), (unique, 0x1000015d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x4933ca` | **FLOAT_MULT** | `(unique, 0x1000007a, 4)` | `(unique, 0x10000082, 4), (unique, 0x10000082, 4)` | Floating-point multiplication |
| | | | | | |
| 44 | `0x4933ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x14, 4)` | Store value to memory address |
| 45 | `0x4933ce` | **PTRSUB** | `(unique, 0x10000119, 4)` | `(const, 0x0, 4), (const, 0xa94d9c, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x4933ce` | **INT_MULT** | `(unique, 0x10000165, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 47 | `0x4933ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000119, 4), (unique, 0x10000165, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x4933d5` | **FLOAT_MULT** | `(unique, 0x10000096, 4)` | `(unique, 0x100000aa, 4), (unique, 0x100000aa, 4)` | Floating-point multiplication |
| | | | | | |
| 49 | `0x4933d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x1c, 4)` | Store value to memory address |
| 50 | `0x4933d7` | **PTRSUB** | `(unique, 0x10000121, 4)` | `(const, 0x0, 4), (const, 0xa94da4, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x4933d7` | **INT_MULT** | `(unique, 0x1000016d, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 52 | `0x4933d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000121, 4), (unique, 0x1000016d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x4933da` | **FLOAT_ADD** | `(unique, 0x10000072, 4)` | `(unique, 0x10000096, 4), (unique, 0x1000007a, 4)` | Floating-point addition |
| | | | | | |
| 54 | `0x4933de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x18, 4)` | Store value to memory address |
| 55 | `0x4933de` | **PTRSUB** | `(unique, 0x1000011d, 4)` | `(const, 0x0, 4), (const, 0xa94da0, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x4933de` | **INT_MULT** | `(unique, 0x10000175, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 57 | `0x4933de` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000011d, 4), (unique, 0x10000175, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x4933e3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000003a, 4), (unique, 0x10000072, 4)` | Floating-point less-than |
| 59 | `0x4933e3` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000003a, 4), (unique, 0x10000072, 4)` | Floating-point equality comparison |
| | | | | | |
| 60 | `0x4933e9` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x4933ee` | **CBRANCH** | `` | `(ram, 0x4933f6, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x4933f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000f5, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x4933f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x81, 1)` | Store value to memory address |
| 64 | `0x4933f0` | **PTRSUB** | `(unique, 0x100000f5, 4)` | `(const, 0x0, 4), (const, 0xa94d6b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x4933f4` | **BRANCH** | `` | `(ram, 0x4933fa, 1)` | Unconditional jump to target address |
| | | | | | |
| 66 | `0x4933f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000f9, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 67 | `0x4933f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x82, 1)` | Store value to memory address |
| 68 | `0x4933f6` | **PTRSUB** | `(unique, 0x100000f9, 4)` | `(const, 0x0, 4), (const, 0xa94d6b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x4933ff` | **PTRSUB** | `(unique, 0x10000129, 4)` | `(const, 0x0, 4), (const, 0xa94db0, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x4933ff` | **INT_MULT** | `(unique, 0x1000017d, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 71 | `0x4933ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000129, 4), (unique, 0x1000017d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x493402` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x20, 4)` | Store value to memory address |
| 73 | `0x493402` | **PTRSUB** | `(unique, 0x10000125, 4)` | `(const, 0x0, 4), (const, 0xa94da8, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x493402` | **INT_MULT** | `(unique, 0x10000185, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer multiplication |
| 75 | `0x493402` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000125, 4), (unique, 0x10000185, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x493405` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 77 | `0x493407` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 78 | `0x493409` | **CBRANCH** | `` | `(ram, 0x493411, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x49340c` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 80 | `0x493411` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 81 | `0x493418` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |