# P-code Listing: `FUN_005561b0`

> **Function:** `FUN_005561b0` | **Entry:** `0x5561b0` | **Total ops:** 496

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5561ba` | **INT_ADD** | `(unique, 0x10000a0f, 4)` | `(register, 0x4, 4), (const, 0x324, 4)` | Integer addition |
| 1 | `0x5561ba` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x5561ba` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x5561ba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a0f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5561c4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 5 | `0x5561c4` | **INT_ADD** | `(unique, 0x10000a13, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 6 | `0x5561c4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a13, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5561c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x5561cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x5561cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x5561d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x5561d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x5561dc` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x1f, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 13 | `0x5561ed` | **INT2FLOAT** | `(unique, 0x100000e9, 4)` | `(unique, 0x10000a17, 4)` | P-code operation |
| 14 | `0x5561ed` | **CAST** | `(unique, 0x10000a17, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5561f8` | **INT_ADD** | `(unique, 0x10000a1b, 4)` | `(register, 0x4, 4), (const, 0x174, 4)` | Integer addition |
| 16 | `0x5561f8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a1b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5561fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 18 | `0x5561fe` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x556200` | **INT_ADD** | `(unique, 0x10000a1f, 4)` | `(register, 0x4, 4), (const, 0x30c, 4)` | Integer addition |
| 20 | `0x556200` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x556200` | **FLOAT_MULT** | `(unique, 0x1000001d, 4)` | `(unique, 0x100000e9, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 22 | `0x556200` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a1f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x556214` | **INT_ADD** | `(unique, 0x10000a23, 4)` | `(register, 0x4, 4), (const, 0x178, 4)` | Integer addition |
| 24 | `0x556214` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 25 | `0x556214` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x556214` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a23, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x556217` | **FLOAT_SUB** | `(unique, 0x100000f1, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 28 | `0x55621b` | **INT_ADD** | `(unique, 0x10000a27, 4)` | `(register, 0x4, 4), (const, 0x17c, 4)` | Integer addition |
| 29 | `0x55621b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 30 | `0x55621b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x55621b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a27, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x55622a` | **FLOAT_SUB** | `(unique, 0x10000101, 4)` | `(stack, 0x8, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 33 | `0x556239` | **FLOAT_SUB** | `(unique, 0x1000010d, 4)` | `(stack, 0xc, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 34 | `0x556245` | **FLOAT_MULT** | `(unique, 0x100000c5, 4)` | `(unique, 0x100000f1, 4), (unique, 0x100000f1, 4)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x55624d` | **FLOAT_MULT** | `(unique, 0x100000d1, 4)` | `(unique, 0x1000010d, 4), (unique, 0x1000010d, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x556251` | **FLOAT_ADD** | `(unique, 0x100000bd, 4)` | `(unique, 0x100000d1, 4), (unique, 0x100000c5, 4)` | Floating-point addition |
| | | | | | |
| 37 | `0x556257` | **FLOAT_MULT** | `(unique, 0x100000dd, 4)` | `(unique, 0x10000101, 4), (unique, 0x10000101, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x55625b` | **FLOAT_ADD** | `(unique, 0x100000b1, 4)` | `(unique, 0x100000dd, 4), (unique, 0x100000bd, 4)` | Floating-point addition |
| | | | | | |
| 39 | `0x55625d` | **FLOAT_SQRT** | `(unique, 0x100000a9, 4)` | `(unique, 0x100000b1, 4)` | Floating-point square root |
| | | | | | |
| 40 | `0x55625f` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x1000001d, 4), (unique, 0x100000a9, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 41 | `0x556266` | **CBRANCH** | `` | `(ram, 0x55662e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x55626e` | **COPY** | `(register, 0xc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x556276` | **BRANCH** | `` | `(ram, 0x556280, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x556280` | **INT_ADD** | `(unique, 0x10000a4b, 4)` | `(register, 0x4, 4), (const, 0x324, 4)` | Integer addition |
| 45 | `0x556280` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x556280` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 47 | `0x556280` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x556280` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x556280` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a4b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x556287` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x55628c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 52 | `0x55628f` | **INT_LESS** | `(unique, 0x18900, 1)` | `(register, 0x4, 4), (const, 0x1f, 4)` | Unsigned integer less-than (<) |
| 53 | `0x55628f` | **CBRANCH** | `` | `(ram, 0x556401, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x556295` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x556295` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x556298` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer multiplication |
| 57 | `0x556298` | **INT_ADD** | `(unique, 0x10000a4f, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 58 | `0x556298` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 59 | `0x556298` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a4f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x55629b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer multiplication |
| 61 | `0x55629b` | **INT_ADD** | `(unique, 0x10000a53, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 62 | `0x55629b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a53, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x55629e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x55629e` | **FLOAT_SUB** | `(unique, 0x10000125, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 65 | `0x55629e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x5562a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x5562a4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x5562a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x5562a9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x5562a9` | **FLOAT_SUB** | `(unique, 0x10000191, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 71 | `0x5562a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x5562ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 73 | `0x5562ae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x5562ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x5562b5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x5562b5` | **FLOAT_SUB** | `(unique, 0x100001b5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 77 | `0x5562b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x5562b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x5562b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x5562bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x5562bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x5562c0` | **FLOAT_MULT** | `(unique, 0x10000139, 4)` | `(unique, 0x10000125, 4), (unique, 0x10000125, 4)` | Floating-point multiplication |
| | | | | | |
| 83 | `0x5562cc` | **FLOAT_MULT** | `(unique, 0x100001a1, 4)` | `(unique, 0x100001b5, 4), (unique, 0x100001b5, 4)` | Floating-point multiplication |
| | | | | | |
| 84 | `0x5562ce` | **FLOAT_ADD** | `(unique, 0x10000145, 4)` | `(unique, 0x100001a1, 4), (unique, 0x10000139, 4)` | Floating-point addition |
| | | | | | |
| 85 | `0x5562d2` | **FLOAT_MULT** | `(unique, 0x10000171, 4)` | `(unique, 0x10000191, 4), (unique, 0x10000191, 4)` | Floating-point multiplication |
| | | | | | |
| 86 | `0x5562d4` | **FLOAT_ADD** | `(unique, 0x10000151, 4)` | `(unique, 0x10000171, 4), (unique, 0x10000145, 4)` | Floating-point addition |
| | | | | | |
| 87 | `0x5562d8` | **FLOAT_SQRT** | `(unique, 0x1000015d, 4)` | `(unique, 0x10000151, 4)` | Floating-point square root |
| | | | | | |
| 88 | `0x5562de` | **INT_ADD** | `(unique, 0x10000a57, 4)` | `(register, 0x4, 4), (const, 0x30c, 4)` | Integer addition |
| 89 | `0x5562de` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 90 | `0x5562de` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a57, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x5562e6` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000015d, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 92 | `0x5562e9` | **CBRANCH** | `` | `(ram, 0x5563ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x5562ef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 94 | `0x5562f1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x5562f1` | **FLOAT_SUB** | `(unique, 0x100001d5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 96 | `0x5562f3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x5562f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x5562f6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x5562f6` | **FLOAT_SUB** | `(unique, 0x100002b5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 100 | `0x5562f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x5562f9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x5562f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x5562fc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x5562fc` | **FLOAT_SUB** | `(unique, 0x100002f1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 105 | `0x5562fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x5562ff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 107 | `0x556301` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 108 | `0x556301` | **FLOAT_SUB** | `(unique, 0x1000030d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 109 | `0x556307` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x556307` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x55630a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x55630a` | **FLOAT_SUB** | `(unique, 0x10000319, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 113 | `0x55630a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x556311` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x556311` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x556314` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x556314` | **FLOAT_SUB** | `(unique, 0x10000325, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 118 | `0x556314` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x55631d` | **FLOAT_MULT** | `(unique, 0x10000201, 4)` | `(unique, 0x100001d5, 4), (unique, 0x100001d5, 4)` | Floating-point multiplication |
| | | | | | |
| 120 | `0x556321` | **FLOAT_MULT** | `(unique, 0x100002c5, 4)` | `(unique, 0x100002f1, 4), (unique, 0x100002f1, 4)` | Floating-point multiplication |
| | | | | | |
| 121 | `0x556323` | **FLOAT_ADD** | `(unique, 0x1000020d, 4)` | `(unique, 0x100002c5, 4), (unique, 0x10000201, 4)` | Floating-point addition |
| | | | | | |
| 122 | `0x556327` | **FLOAT_MULT** | `(unique, 0x1000027d, 4)` | `(unique, 0x100002b5, 4), (unique, 0x100002b5, 4)` | Floating-point multiplication |
| | | | | | |
| 123 | `0x556329` | **FLOAT_ADD** | `(unique, 0x10000219, 4)` | `(unique, 0x1000027d, 4), (unique, 0x1000020d, 4)` | Floating-point addition |
| | | | | | |
| 124 | `0x55632d` | **FLOAT_SQRT** | `(unique, 0x10000225, 4)` | `(unique, 0x10000219, 4)` | Floating-point square root |
| | | | | | |
| 125 | `0x556333` | **INT_ADD** | `(unique, 0x10000a5b, 4)` | `(register, 0x4, 4), (const, 0x30c, 4)` | Integer addition |
| 126 | `0x556333` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 127 | `0x556333` | **FLOAT_DIV** | `(unique, 0x10000235, 4)` | `(unique, 0xa900, 4), (unique, 0x10000225, 4)` | Floating-point division |
| 128 | `0x556333` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a5b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x55633d` | **FLOAT_MULT** | `(unique, 0x1000023d, 4)` | `(unique, 0x1000030d, 4), (unique, 0x10000235, 4)` | Floating-point multiplication |
| | | | | | |
| 130 | `0x556343` | **FLOAT_MULT** | `(unique, 0x10000245, 4)` | `(unique, 0x10000319, 4), (unique, 0x10000235, 4)` | Floating-point multiplication |
| | | | | | |
| 131 | `0x55634d` | **FLOAT_MULT** | `(unique, 0x10000251, 4)` | `(unique, 0x10000325, 4), (unique, 0x10000235, 4)` | Floating-point multiplication |
| | | | | | |
| 132 | `0x556353` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 133 | `0x556353` | **FLOAT_ADD** | `(unique, 0x1000026d, 4)` | `(unique, 0x1000023d, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 134 | `0x556363` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x556363` | **FLOAT_ADD** | `(unique, 0x10000331, 4)` | `(unique, 0x10000245, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 136 | `0x556363` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x55636e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x55636e` | **FLOAT_ADD** | `(unique, 0x1000033d, 4)` | `(unique, 0x10000251, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 139 | `0x55636e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x556373` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 141 | `0x556373` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x556379` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 143 | `0x556379` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x556379` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x556384` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 146 | `0x556384` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x556384` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x556387` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 149 | `0x556389` | **FLOAT_SUB** | `(unique, 0x100008e8, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 150 | `0x55638d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x55638d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x556390` | **FLOAT_SUB** | `(unique, 0x10000349, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 153 | `0x556394` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x556394` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x556397` | **FLOAT_SUB** | `(unique, 0x1000036d, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 156 | `0x5563a8` | **FLOAT_DIV** | `(unique, 0x100008f0, 4)` | `(const, 0x3f800000, 4), (ram, 0xb7cb5c, 4)` | Floating-point division |
| | | | | | |
| 157 | `0x5563b2` | **FLOAT_MULT** | `(unique, 0x100008ec, 4)` | `(unique, 0x100008f0, 4), (unique, 0x100008e8, 4)` | Floating-point multiplication |
| | | | | | |
| 158 | `0x5563b8` | **FLOAT_MULT** | `(unique, 0x1000035d, 4)` | `(unique, 0x10000349, 4), (unique, 0x100008f0, 4)` | Floating-point multiplication |
| | | | | | |
| 159 | `0x5563c4` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000375, 4), (const, 0x5d, 4)` | Integer addition |
| 160 | `0x5563c4` | **INT_MULT** | `(unique, 0x10000375, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 161 | `0x5563ca` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x7100, 4), (const, 0x4, 4)` | Integer multiplication |
| 162 | `0x5563ca` | **INT_ADD** | `(unique, 0x10000a5f, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 163 | `0x5563ca` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a5f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x5563d8` | **FLOAT_MULT** | `(unique, 0x1000037d, 4)` | `(unique, 0x1000036d, 4), (unique, 0x100008f0, 4)` | Floating-point multiplication |
| | | | | | |
| 165 | `0x5563dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100008...` | Store value to memory address |
| 166 | `0x5563dc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x5563de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 168 | `0x5563de` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5563de` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 170 | `0x5563e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 171 | `0x5563e9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5563e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x5563ec` | **BRANCH** | `` | `(ram, 0x5563f0, 1)` | Unconditional jump to target address |
| | | | | | |
| 174 | `0x5563ee` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x5563f0` | **INT_ADD** | `(unique, 0x10000a63, 4)` | `(register, 0x4, 4), (const, 0x324, 4)` | Integer addition |
| 176 | `0x5563f0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 177 | `0x5563f0` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 178 | `0x5563f0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x5563f0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x5563f0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a63, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x5563f7` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 182 | `0x5563f8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 183 | `0x5563fb` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x10000a67, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 184 | `0x5563fb` | **CBRANCH** | `` | `(ram, 0x556295, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 185 | `0x5563fb` | **CAST** | `(unique, 0x10000a67, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x556401` | **INT_ADD** | `(unique, 0x10000a6b, 4)` | `(register, 0x4, 4), (const, 0x324, 4)` | Integer addition |
| 187 | `0x556401` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 188 | `0x556401` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 189 | `0x556401` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x556401` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a6b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x556408` | **INT_ADD** | `(unique, 0x10000a6f, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 192 | `0x556408` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a6f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x55640c` | **INT_LESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000a73, 4), (const, 0x1f, 4)` | Unsigned integer less-than (<) |
| 194 | `0x55640c` | **CBRANCH** | `` | `(ram, 0x556503, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 195 | `0x55640c` | **CAST** | `(unique, 0x10000a73, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x556415` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 197 | `0x556415` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x10000a77, 4), (const, 0xc, 4)` | Integer multiplication |
| 198 | `0x556415` | **INT_ADD** | `(unique, 0x10000a7b, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 199 | `0x556415` | **CAST** | `(unique, 0x10000a77, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 200 | `0x556415` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000a7b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x55641e` | **INT_SUB** | `(register, 0x8, 4)` | `(const, 0x1f, 4), (unique, 0x10000a7f, 4)` | Integer subtraction |
| 202 | `0x55641e` | **CAST** | `(unique, 0x10000a7f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x556420` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x556420` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x556420` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x7400, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x556420` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x556420` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x556420` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 209 | `0x556423` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x556423` | **FLOAT_SUB** | `(unique, 0x1000039d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 211 | `0x556423` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 212 | `0x556428` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x556428` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 214 | `0x55642b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x55642b` | **FLOAT_SUB** | `(unique, 0x10000535, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 216 | `0x55642b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 217 | `0x556432` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x556432` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 219 | `0x556435` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 220 | `0x556435` | **FLOAT_SUB** | `(unique, 0x10000559, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 221 | `0x55643d` | **FLOAT_MULT** | `(unique, 0x100004dd, 4)` | `(unique, 0x1000039d, 4), (unique, 0x1000039d, 4)` | Floating-point multiplication |
| | | | | | |
| 222 | `0x556441` | **FLOAT_MULT** | `(unique, 0x10000545, 4)` | `(unique, 0x10000559, 4), (unique, 0x10000559, 4)` | Floating-point multiplication |
| | | | | | |
| 223 | `0x556443` | **FLOAT_ADD** | `(unique, 0x100004e9, 4)` | `(unique, 0x10000545, 4), (unique, 0x100004dd, 4)` | Floating-point addition |
| | | | | | |
| 224 | `0x556447` | **FLOAT_MULT** | `(unique, 0x10000515, 4)` | `(unique, 0x10000535, 4), (unique, 0x10000535, 4)` | Floating-point multiplication |
| | | | | | |
| 225 | `0x556449` | **FLOAT_ADD** | `(unique, 0x100004f5, 4)` | `(unique, 0x10000515, 4), (unique, 0x100004e9, 4)` | Floating-point addition |
| | | | | | |
| 226 | `0x55644d` | **FLOAT_SQRT** | `(unique, 0x10000501, 4)` | `(unique, 0x100004f5, 4)` | Floating-point square root |
| | | | | | |
| 227 | `0x556453` | **INT_ADD** | `(unique, 0x10000a83, 4)` | `(register, 0x4, 4), (const, 0x30c, 4)` | Integer addition |
| 228 | `0x556453` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 229 | `0x556453` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000501, 4)` | Test whether floating-point value is NaN |
| 230 | `0x556453` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 231 | `0x556453` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 232 | `0x556453` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000501, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 233 | `0x556453` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000501, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 234 | `0x556453` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100008df, 2), (const, 0x8, 4)` | Left bit shift |
| 235 | `0x556453` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 236 | `0x556453` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 237 | `0x556453` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 238 | `0x556453` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 239 | `0x556453` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 240 | `0x556453` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 241 | `0x556453` | **INT_ZEXT** | `(unique, 0x100008df, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 242 | `0x556453` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a83, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x556459` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100009ef, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 244 | `0x556459` | **PIECE** | `(unique, 0x10000a8b, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 245 | `0x556459` | **INT_RIGHT** | `(unique, 0x100009ef, 4)` | `(unique, 0x10000a87, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 246 | `0x556459` | **CAST** | `(unique, 0x10000a87, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 247 | `0x556459` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a8b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x55645b` | **INT_EQUAL** | `(unique, 0x100008c7, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 249 | `0x55645e` | **CBRANCH** | `` | `(ram, 0x5564f7, 1), (unique, 0x100009ec, 1)` | Conditional branch based on boolean condition |
| 250 | `0x55645e` | **BOOL_AND** | `(unique, 0x100009ec, 1)` | `(unique, 0x100009ed, 1), (unique, 0x100008c7, 1)` | Boolean AND |
| 251 | `0x55645e` | **BOOL_NEGATE** | `(unique, 0x100009ed, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 252 | `0x556486` | **FLOAT_MULT** | `(unique, 0x10000401, 4)` | `(unique, 0x1000039d, 4), (unique, 0x1000039d, 4)` | Floating-point multiplication |
| | | | | | |
| 253 | `0x55648a` | **FLOAT_MULT** | `(unique, 0x100004a1, 4)` | `(unique, 0x10000559, 4), (unique, 0x10000559, 4)` | Floating-point multiplication |
| | | | | | |
| 254 | `0x55648c` | **FLOAT_ADD** | `(unique, 0x10000409, 4)` | `(unique, 0x100004a1, 4), (unique, 0x10000401, 4)` | Floating-point addition |
| | | | | | |
| 255 | `0x556490` | **FLOAT_MULT** | `(unique, 0x10000479, 4)` | `(unique, 0x10000535, 4), (unique, 0x10000535, 4)` | Floating-point multiplication |
| | | | | | |
| 256 | `0x556492` | **FLOAT_ADD** | `(unique, 0x10000415, 4)` | `(unique, 0x10000479, 4), (unique, 0x10000409, 4)` | Floating-point addition |
| | | | | | |
| 257 | `0x556494` | **FLOAT_SQRT** | `(unique, 0x1000041d, 4)` | `(unique, 0x10000415, 4)` | Floating-point square root |
| | | | | | |
| 258 | `0x55649c` | **INT_ADD** | `(unique, 0x10000a8f, 4)` | `(register, 0x4, 4), (const, 0x30c, 4)` | Integer addition |
| 259 | `0x55649c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 260 | `0x55649c` | **FLOAT_DIV** | `(unique, 0x10000431, 4)` | `(unique, 0xa900, 4), (unique, 0x1000041d, 4)` | Floating-point division |
| 261 | `0x55649c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a8f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x5564a6` | **FLOAT_MULT** | `(unique, 0x10000439, 4)` | `(unique, 0x1000039d, 4), (unique, 0x10000431, 4)` | Floating-point multiplication |
| | | | | | |
| 263 | `0x5564ac` | **FLOAT_MULT** | `(unique, 0x10000441, 4)` | `(unique, 0x10000535, 4), (unique, 0x10000431, 4)` | Floating-point multiplication |
| | | | | | |
| 264 | `0x5564b6` | **FLOAT_MULT** | `(unique, 0x1000044d, 4)` | `(unique, 0x10000559, 4), (unique, 0x10000431, 4)` | Floating-point multiplication |
| | | | | | |
| 265 | `0x5564bf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x5564bf` | **FLOAT_ADD** | `(unique, 0x10000469, 4)` | `(unique, 0x10000439, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 267 | `0x5564bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 268 | `0x5564d0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x5564d0` | **FLOAT_ADD** | `(unique, 0x1000057d, 4)` | `(unique, 0x10000441, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 270 | `0x5564d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 271 | `0x5564de` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 272 | `0x5564de` | **FLOAT_ADD** | `(unique, 0x10000589, 4)` | `(unique, 0x1000044d, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 273 | `0x5564e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 274 | `0x5564e0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5564e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 276 | `0x5564e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 277 | `0x5564e7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5564e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 279 | `0x5564f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 280 | `0x5564f2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5564f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 282 | `0x5564f5` | **BRANCH** | `` | `(ram, 0x5564f9, 1)` | Unconditional jump to target address |
| | | | | | |
| 283 | `0x5564f9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000589, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x5564f9` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x5564f9` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 286 | `0x5564fc` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 287 | `0x5564fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 288 | `0x5564fd` | **CBRANCH** | `` | `(ram, 0x556420, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 289 | `0x556503` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 290 | `0x556503` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 291 | `0x556503` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x556503` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 293 | `0x556504` | **CBRANCH** | `` | `(ram, 0x556280, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x55650a` | **INT_ADD** | `(unique, 0x10000a93, 4)` | `(register, 0x4, 4), (const, 0x324, 4)` | Integer addition |
| 295 | `0x55650a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 296 | `0x55650a` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 297 | `0x55650a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a93, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x556511` | **COPY** | `(register, 0x8, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 299 | `0x556516` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 300 | `0x55651a` | **INT_LESS** | `(unique, 0x18900, 1)` | `(register, 0x4, 4), (const, 0x1f, 4)` | Unsigned integer less-than (<) |
| 301 | `0x55651a` | **CBRANCH** | `` | `(ram, 0x556620, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x556520` | **INT_ADD** | `(unique, 0x10000a97, 4)` | `(register, 0x4, 4), (const, 0x170, 4)` | Integer addition |
| 303 | `0x556520` | **COPY** | `(unique, 0x100009fb, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| 304 | `0x556520` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a97, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x556526` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 306 | `0x556526` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x556526` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100009fb, 4), (unique, 0x100009ff, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x556526` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x556526` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x556526` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 311 | `0x556529` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 312 | `0x556529` | **FLOAT_SUB** | `(unique, 0x100005a1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 313 | `0x556529` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 314 | `0x55652e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 315 | `0x55652e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 316 | `0x556531` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 317 | `0x556531` | **FLOAT_SUB** | `(unique, 0x10000761, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 318 | `0x556531` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 319 | `0x556538` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 320 | `0x556538` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 321 | `0x55653b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 322 | `0x55653b` | **FLOAT_SUB** | `(unique, 0x10000785, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 323 | `0x556543` | **FLOAT_MULT** | `(unique, 0x10000709, 4)` | `(unique, 0x100005a1, 4), (unique, 0x100005a1, 4)` | Floating-point multiplication |
| | | | | | |
| 324 | `0x556547` | **FLOAT_MULT** | `(unique, 0x10000771, 4)` | `(unique, 0x10000785, 4), (unique, 0x10000785, 4)` | Floating-point multiplication |
| | | | | | |
| 325 | `0x556549` | **FLOAT_ADD** | `(unique, 0x10000715, 4)` | `(unique, 0x10000771, 4), (unique, 0x10000709, 4)` | Floating-point addition |
| | | | | | |
| 326 | `0x55654d` | **FLOAT_MULT** | `(unique, 0x10000741, 4)` | `(unique, 0x10000761, 4), (unique, 0x10000761, 4)` | Floating-point multiplication |
| | | | | | |
| 327 | `0x55654f` | **FLOAT_ADD** | `(unique, 0x10000721, 4)` | `(unique, 0x10000741, 4), (unique, 0x10000715, 4)` | Floating-point addition |
| | | | | | |
| 328 | `0x556553` | **FLOAT_SQRT** | `(unique, 0x1000072d, 4)` | `(unique, 0x10000721, 4)` | Floating-point square root |
| | | | | | |
| 329 | `0x556559` | **INT_ADD** | `(unique, 0x10000a9b, 4)` | `(register, 0x4, 4), (const, 0x30c, 4)` | Integer addition |
| 330 | `0x556559` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 331 | `0x556559` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x1000072d, 4)` | Test whether floating-point value is NaN |
| 332 | `0x556559` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 333 | `0x556559` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 334 | `0x556559` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000072d, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 335 | `0x556559` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000072d, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 336 | `0x556559` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100008e1, 2), (const, 0x8, 4)` | Left bit shift |
| 337 | `0x556559` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 338 | `0x556559` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 339 | `0x556559` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 340 | `0x556559` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 341 | `0x556559` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 342 | `0x556559` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 343 | `0x556559` | **INT_ZEXT** | `(unique, 0x100008e1, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 344 | `0x556559` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a9b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x55655f` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100009f3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 346 | `0x55655f` | **PIECE** | `(unique, 0x10000aa3, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 347 | `0x55655f` | **INT_RIGHT** | `(unique, 0x100009f3, 4)` | `(unique, 0x10000a9f, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 348 | `0x55655f` | **CAST** | `(unique, 0x10000a9f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 349 | `0x55655f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000aa3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x556561` | **BOOL_OR** | `(register, 0x206, 1)` | `(unique, 0x52e00, 1), (unique, 0x100008d3, 1)` | Boolean OR |
| 351 | `0x556561` | **INT_NOTEQUAL** | `(unique, 0x100008d3, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 352 | `0x556564` | **CBRANCH** | `` | `(ram, 0x55661e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 353 | `0x55656e` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 354 | `0x556573` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 355 | `0x556576` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 356 | `0x556576` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 357 | `0x556579` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 358 | `0x556579` | **FLOAT_SUB** | `(unique, 0x100007b1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 359 | `0x556579` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 360 | `0x556580` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 361 | `0x556580` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 362 | `0x556583` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 363 | `0x556583` | **FLOAT_SUB** | `(unique, 0x100007bd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 364 | `0x556583` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 365 | `0x55658a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 366 | `0x55658d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 367 | `0x55658d` | **FLOAT_SUB** | `(unique, 0x100007c9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 368 | `0x55658d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 369 | `0x556596` | **FLOAT_MULT** | `(unique, 0x10000601, 4)` | `(unique, 0x100005a1, 4), (unique, 0x100005a1, 4)` | Floating-point multiplication |
| | | | | | |
| 370 | `0x55659a` | **FLOAT_MULT** | `(unique, 0x100006bd, 4)` | `(unique, 0x10000785, 4), (unique, 0x10000785, 4)` | Floating-point multiplication |
| | | | | | |
| 371 | `0x55659c` | **FLOAT_ADD** | `(unique, 0x1000060d, 4)` | `(unique, 0x100006bd, 4), (unique, 0x10000601, 4)` | Floating-point addition |
| | | | | | |
| 372 | `0x5565a0` | **FLOAT_MULT** | `(unique, 0x1000067d, 4)` | `(unique, 0x10000761, 4), (unique, 0x10000761, 4)` | Floating-point multiplication |
| | | | | | |
| 373 | `0x5565a2` | **FLOAT_ADD** | `(unique, 0x10000619, 4)` | `(unique, 0x1000067d, 4), (unique, 0x1000060d, 4)` | Floating-point addition |
| | | | | | |
| 374 | `0x5565a6` | **FLOAT_SQRT** | `(unique, 0x10000625, 4)` | `(unique, 0x10000619, 4)` | Floating-point square root |
| | | | | | |
| 375 | `0x5565ac` | **INT_ADD** | `(unique, 0x10000aa7, 4)` | `(register, 0x4, 4), (const, 0x30c, 4)` | Integer addition |
| 376 | `0x5565ac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 377 | `0x5565ac` | **FLOAT_DIV** | `(unique, 0x10000635, 4)` | `(unique, 0xa900, 4), (unique, 0x10000625, 4)` | Floating-point division |
| 378 | `0x5565ac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000aa7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x5565b6` | **FLOAT_MULT** | `(unique, 0x1000063d, 4)` | `(unique, 0x100007b1, 4), (unique, 0x10000635, 4)` | Floating-point multiplication |
| | | | | | |
| 380 | `0x5565bc` | **FLOAT_MULT** | `(unique, 0x10000645, 4)` | `(unique, 0x100007bd, 4), (unique, 0x10000635, 4)` | Floating-point multiplication |
| | | | | | |
| 381 | `0x5565c6` | **FLOAT_MULT** | `(unique, 0x10000651, 4)` | `(unique, 0x100007c9, 4), (unique, 0x10000635, 4)` | Floating-point multiplication |
| | | | | | |
| 382 | `0x5565cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 383 | `0x5565cc` | **FLOAT_ADD** | `(unique, 0x1000066d, 4)` | `(unique, 0x1000063d, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 384 | `0x5565cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 385 | `0x5565dd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 386 | `0x5565dd` | **FLOAT_ADD** | `(unique, 0x100007d5, 4)` | `(unique, 0x10000645, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 387 | `0x5565dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 388 | `0x5565e8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 389 | `0x5565e8` | **FLOAT_ADD** | `(unique, 0x100007e1, 4)` | `(unique, 0x10000651, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 390 | `0x5565e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 391 | `0x5565eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 392 | `0x5565eb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5565eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 394 | `0x5565f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100007...` | Store value to memory address |
| 395 | `0x5565f2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x902, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5565f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 397 | `0x5565fd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x100007e...` | Store value to memory address |
| 398 | `0x5565fd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x913, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 399 | `0x556600` | **INT_ADD** | `(unique, 0x10000aab, 4)` | `(register, 0x4, 4), (const, 0x324, 4)` | Integer addition |
| 400 | `0x556600` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 401 | `0x556600` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 402 | `0x556600` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000aab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x556607` | **INT_ADD** | `(unique, 0x10000aaf, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 404 | `0x556607` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000aaf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 405 | `0x55660a` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(register, 0x8, 4), (unique, 0x10000ab3, 4)` | Signed integer less-than-or-equal (<=) |
| 406 | `0x55660a` | **CBRANCH** | `` | `(ram, 0x556526, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 407 | `0x55660a` | **COPY** | `(unique, 0x100009ff, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 408 | `0x55660a` | **CAST** | `(unique, 0x10000ab3, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 409 | `0x556612` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000ab7, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 410 | `0x556612` | **CAST** | `(unique, 0x10000ab7, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x55661b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 412 | `0x55661b` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 413 | `0x556620` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x556620` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 415 | `0x556622` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000abb, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 416 | `0x556622` | **CAST** | `(unique, 0x10000abb, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x55662b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 418 | `0x55662b` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 419 | `0x556637` | **FLOAT_DIV** | `(unique, 0x10000051, 4)` | `(unique, 0x1000001d, 4), (unique, 0x100000a9, 4)` | Floating-point division |
| | | | | | |
| 420 | `0x556641` | **FLOAT_MULT** | `(unique, 0x10000065, 4)` | `(unique, 0x100000f1, 4), (unique, 0x10000051, 4)` | Floating-point multiplication |
| | | | | | |
| 421 | `0x556647` | **FLOAT_MULT** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000101, 4), (unique, 0x10000051, 4)` | Floating-point multiplication |
| | | | | | |
| 422 | `0x556651` | **FLOAT_MULT** | `(unique, 0x10000079, 4)` | `(unique, 0x1000010d, 4), (unique, 0x10000051, 4)` | Floating-point multiplication |
| | | | | | |
| 423 | `0x556657` | **FLOAT_ADD** | `(unique, 0x10000095, 4)` | `(unique, 0x10000065, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 424 | `0x556663` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0x10000095, 4)` | Store value to memory address |
| 425 | `0x556663` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 426 | `0x55666b` | **FLOAT_ADD** | `(unique, 0x10000a2b, 4)` | `(unique, 0x1000006d, 4), (unique, 0x17200, 4)` | Floating-point addition |
| 427 | `0x55666b` | **CAST** | `(unique, 0x10000801, 4)` | `(unique, 0x10000a2b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x55667b` | **FLOAT_ADD** | `(unique, 0x1000080d, 4)` | `(unique, 0x10000079, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 429 | `0x55667f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000a...` | Store value to memory address |
| 430 | `0x55667f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa37, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x55667f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 432 | `0x55667f` | **CAST** | `(unique, 0x10000a2f, 4)` | `(unique, 0x10000801, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x55668a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100008...` | Store value to memory address |
| 434 | `0x55668a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x55668a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 436 | `0x55668d` | **INT_ADD** | `(unique, 0x10000a33, 4)` | `(register, 0x4, 4), (const, 0x324, 4)` | Integer addition |
| 437 | `0x55668d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 438 | `0x55668d` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 439 | `0x55668d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a33, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x556694` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 441 | `0x556698` | **INT_LESS** | `(unique, 0x18900, 1)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Unsigned integer less-than (<) |
| 442 | `0x556698` | **CBRANCH** | `` | `(ram, 0x556745, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 443 | `0x5566a1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer multiplication |
| 444 | `0x5566a1` | **INT_ADD** | `(unique, 0x10000a37, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 445 | `0x5566a1` | **COPY** | `(unique, 0x10000a03, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 446 | `0x5566a1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a37, 4)` | Type cast without changing bit representation |
| | | | | | |
| 447 | `0x5566a4` | **MULTIEQUAL** | `(unique, 0x10000a0b, 4)` | `(unique, 0x10000a03, 4), (unique, 0x10000a07, 4)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x5566a4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x5566a4` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x5566a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100000f1, 4), (unique, 0x10000829, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x5566a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000101, 4), (unique, 0x10000835, 4)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x5566a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x1000010d, 4), (unique, 0x10000841, 4)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x5566a4` | **COPY** | `(register, 0xc, 4)` | `(unique, 0x10000a0b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 454 | `0x5566a8` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 455 | `0x5566a8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 456 | `0x5566ad` | **INT_ADD** | `(unique, 0x10000a3b, 4)` | `(register, 0x4, 4), (const, 0x30c, 4)` | Integer addition |
| 457 | `0x5566ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 458 | `0x5566ad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a3b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x5566b7` | **INT_ADD** | `(unique, 0x10000a3f, 4)` | `(register, 0x4, 4), (const, 0x324, 4)` | Integer addition |
| 460 | `0x5566b7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 461 | `0x5566b7` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 462 | `0x5566b7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a3f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 463 | `0x5566be` | **FLOAT_MULT** | `(unique, 0x10000829, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 464 | `0x5566c2` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 465 | `0x5566d2` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 466 | `0x5566d3` | **FLOAT_MULT** | `(unique, 0x10000835, 4)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 467 | `0x5566d5` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 468 | `0x5566e3` | **FLOAT_MULT** | `(unique, 0x10000841, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 469 | `0x5566eb` | **INT2FLOAT** | `(unique, 0x10000899, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 470 | `0x5566f3` | **FLOAT_MULT** | `(unique, 0x1000085d, 4)` | `(unique, 0x10000829, 4), (unique, 0x10000899, 4)` | Floating-point multiplication |
| | | | | | |
| 471 | `0x5566f9` | **FLOAT_MULT** | `(unique, 0x10000881, 4)` | `(unique, 0x10000835, 4), (unique, 0x10000899, 4)` | Floating-point multiplication |
| | | | | | |
| 472 | `0x556703` | **FLOAT_MULT** | `(unique, 0x1000088d, 4)` | `(unique, 0x10000841, 4), (unique, 0x10000899, 4)` | Floating-point multiplication |
| | | | | | |
| 473 | `0x556709` | **FLOAT_ADD** | `(unique, 0x10000871, 4)` | `(unique, 0x1000085d, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 474 | `0x556715` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0x1000087...` | Store value to memory address |
| 475 | `0x556715` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 476 | `0x55671d` | **FLOAT_ADD** | `(unique, 0x100008a1, 4)` | `(unique, 0x10000881, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 477 | `0x55672d` | **FLOAT_ADD** | `(unique, 0x100008ad, 4)` | `(unique, 0x1000088d, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 478 | `0x556731` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100008...` | Store value to memory address |
| 479 | `0x556731` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb9d, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x556731` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 481 | `0x55673c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100008...` | Store value to memory address |
| 482 | `0x55673c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbae, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x55673c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 484 | `0x55673f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000a43, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 485 | `0x55673f` | **CBRANCH** | `` | `(ram, 0x5566a4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 486 | `0x55673f` | **COPY** | `(unique, 0x10000a07, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 487 | `0x55673f` | **CAST** | `(unique, 0x10000a43, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 488 | `0x556745` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000801, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x556745` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 490 | `0x556747` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100009f7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 491 | `0x556747` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 492 | `0x556747` | **INT_RIGHT** | `(unique, 0x100009f7, 4)` | `(unique, 0x10000a47, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 493 | `0x556747` | **CAST** | `(unique, 0x10000a47, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 494 | `0x556750` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 495 | `0x556750` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **INT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **FLOAT_DIV** | Floating-point division |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BOOL_AND** | Boolean AND |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |