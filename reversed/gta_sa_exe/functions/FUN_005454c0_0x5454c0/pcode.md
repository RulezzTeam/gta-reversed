# P-code Listing: `FUN_005454c0`

> **Function:** `FUN_005454c0` | **Entry:** `0x5454c0` | **Total ops:** 594

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00542ce0` | `0x542ce0` | — | [method.md](../FUN_00542ce0_0x542ce0/method.md) | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_00543220` | `0x543220` | — | [method.md](../FUN_00543220_0x543220/method.md) | No |
| `FUN_0055e650` | `0x55e650` | — | [method.md](../FUN_0055e650_0x55e650/method.md) | No |
| `FUN_0040fdb0` | `0x40fdb0` | — | [method.md](../FUN_0040fdb0_0x40fdb0/method.md) | No |
| `FUN_0040fe90` | `0x40fe90` | — | [method.md](../FUN_0040fe90_0x40fe90/method.md) | No |
| `FUN_00411a00` | `0x411a00` | — | [method.md](../FUN_00411a00_0x411a00/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `thunk_FUN_0040742c` | `0x49f040` | — | [method.md](../thunk_FUN_0040742c_0x49f040/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| float10 | float10 | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5454c9` | **INT_ADD** | `(unique, 0x100007ad, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 1 | `0x5454c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5454c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5454cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000005a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x5454cc` | **INT_AND** | `(unique, 0x1000005a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x5454ce` | **CBRANCH** | `` | `(ram, 0x54596f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5454d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000005e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x5454d4` | **INT_AND** | `(unique, 0x1000005e, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 8 | `0x5454d6` | **CBRANCH** | `` | `(ram, 0x5455c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x5454e0` | **INT_ADD** | `(unique, 0x10000807, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 10 | `0x5454e0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x5454e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000807, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5454e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x5454e3` | **FLOAT_MULT** | `(unique, 0x10000066, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 14 | `0x5454e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x5454e6` | **INT_ADD** | `(unique, 0x1000080b, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 16 | `0x5454e6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x5454e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000080b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5454e9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x5454e9` | **FLOAT_MULT** | `(unique, 0x10000252, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 20 | `0x5454e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x5454ec` | **FLOAT_ADD** | `(unique, 0x1000006e, 4)` | `(unique, 0x10000252, 4), (unique, 0x10000066, 4)` | Floating-point addition |
| | | | | | |
| 22 | `0x5454ee` | **INT_ADD** | `(unique, 0x1000080f, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 23 | `0x5454ee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x5454ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000080f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x5454f1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x5454f1` | **FLOAT_MULT** | `(unique, 0x10000246, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 27 | `0x5454f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x5454f4` | **FLOAT_ADD** | `(unique, 0x1000007a, 4)` | `(unique, 0x10000246, 4), (unique, 0x1000006e, 4)` | Floating-point addition |
| | | | | | |
| 29 | `0x5454f8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x5454f8` | **FLOAT_MULT** | `(unique, 0x100000b2, 4)` | `(unique, 0x1000007a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 31 | `0x5454f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x5454fd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x5454fd` | **FLOAT_MULT** | `(unique, 0x100000a6, 4)` | `(unique, 0x1000007a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 34 | `0x5454fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x545506` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x545506` | **FLOAT_MULT** | `(unique, 0x1000009a, 4)` | `(unique, 0x1000007a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 37 | `0x545506` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x54550d` | **INT_ADD** | `(unique, 0x10000813, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 39 | `0x54550d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x54550d` | **FLOAT_SUB** | `(unique, 0x100000ca, 4)` | `(unique, 0xa900, 4), (unique, 0x100000b2, 4)` | Floating-point subtraction |
| 41 | `0x54550d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000813, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x545510` | **INT_ADD** | `(unique, 0x10000817, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 43 | `0x545510` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x545510` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000817, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x545513` | **FLOAT_SUB** | `(unique, 0x10000226, 4)` | `(unique, 0xa900, 4), (unique, 0x100000a6, 4)` | Floating-point subtraction |
| | | | | | |
| 46 | `0x545517` | **INT_ADD** | `(unique, 0x1000081b, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 47 | `0x545517` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x545517` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000081b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x54551a` | **FLOAT_SUB** | `(unique, 0x100001fe, 4)` | `(unique, 0xa900, 4), (unique, 0x1000009a, 4)` | Floating-point subtraction |
| | | | | | |
| 50 | `0x545520` | **FLOAT_MULT** | `(unique, 0x100001f6, 4)` | `(unique, 0x100001fe, 4), (unique, 0x100001fe, 4)` | Floating-point multiplication |
| | | | | | |
| 51 | `0x545524` | **FLOAT_MULT** | `(unique, 0x100001ce, 4)` | `(unique, 0x10000226, 4), (unique, 0x10000226, 4)` | Floating-point multiplication |
| | | | | | |
| 52 | `0x545526` | **FLOAT_ADD** | `(unique, 0x100001d2, 4)` | `(unique, 0x100001ce, 4), (unique, 0x100001f6, 4)` | Floating-point addition |
| | | | | | |
| 53 | `0x54552a` | **FLOAT_MULT** | `(unique, 0x100000ee, 4)` | `(unique, 0x100000ca, 4), (unique, 0x100000ca, 4)` | Floating-point multiplication |
| | | | | | |
| 54 | `0x54552c` | **FLOAT_ADD** | `(unique, 0x100001de, 4)` | `(unique, 0x100000ee, 4), (unique, 0x100001d2, 4)` | Floating-point addition |
| | | | | | |
| 55 | `0x54552e` | **FLOAT_SQRT** | `(unique, 0x100001e6, 4)` | `(unique, 0x100001de, 4)` | Floating-point square root |
| | | | | | |
| 56 | `0x54553f` | **CBRANCH** | `` | `(ram, 0x54596b, 1), (unique, 0x100006ed, 1)` | Conditional branch based on boolean condition |
| 57 | `0x54553f` | **FLOAT_LESS** | `(unique, 0x100006ed, 1)` | `(const, 0x0, 4), (unique, 0x100001e6, 4)` | Floating-point less-than |
| | | | | | |
| 58 | `0x54554b` | **FLOAT_DIV** | `(unique, 0x1000010e, 4)` | `(const, 0x3f800000, 4), (unique, 0x100001e6, 4)` | Floating-point division |
| | | | | | |
| 59 | `0x545551` | **FLOAT_MULT** | `(unique, 0x10000102, 4)` | `(unique, 0x1000010e, 4), (unique, 0x100000ca, 4)` | Floating-point multiplication |
| | | | | | |
| 60 | `0x545559` | **FLOAT_MULT** | `(unique, 0x10000122, 4)` | `(unique, 0x10000226, 4), (unique, 0x1000010e, 4)` | Floating-point multiplication |
| | | | | | |
| 61 | `0x545563` | **FLOAT_NEG** | `(unique, 0x100001a2, 4)` | `(unique, 0x100001e6, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 62 | `0x54556b` | **INT_ADD** | `(unique, 0x1000081f, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 63 | `0x54556b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 64 | `0x54556b` | **FLOAT_DIV** | `(unique, 0x100006f4, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point division |
| 65 | `0x54556b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000081f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x545571` | **FLOAT_MULT** | `(unique, 0x100006f8, 4)` | `(unique, 0x100006f4, 4), (stack, 0x4, 4)` | Floating-point multiplication |
| | | | | | |
| 67 | `0x545575` | **FLOAT_NEG** | `(unique, 0x100006fc, 4)` | `(unique, 0x100006f8, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 68 | `0x54557b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001a2, 4), (unique, 0x100006fc, 4)` | Floating-point less-than |
| | | | | | |
| 69 | `0x545584` | **CBRANCH** | `` | `(ram, 0x54558c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x545584` | **COPY** | `(unique, 0x10000791, 4)` | `(unique, 0x100001a2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x545588` | **COPY** | `(unique, 0x10000795, 4)` | `(unique, 0x100006fc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x54558c` | **MULTIEQUAL** | `(unique, 0x1000018e, 4)` | `(unique, 0x10000791, 4), (unique, 0x10000795, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x545590` | **INT_ADD** | `(unique, 0x10000823, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 74 | `0x545590` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x545590` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000823, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x545593` | **FLOAT_MULT** | `(unique, 0x10000186, 4)` | `(unique, 0x10000102, 4), (unique, 0x1000018e, 4)` | Floating-point multiplication |
| | | | | | |
| 77 | `0x545595` | **INT_ADD** | `(unique, 0x10000827, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 78 | `0x545595` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 79 | `0x545595` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x545595` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000827, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x545598` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x5455a0` | **FLOAT_MULT** | `(unique, 0x10000156, 4)` | `(unique, 0x10000122, 4), (unique, 0x1000018e, 4)` | Floating-point multiplication |
| | | | | | |
| 83 | `0x5455aa` | **INT_ADD** | `(unique, 0x1000082b, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 84 | `0x5455aa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x5455aa` | **FLOAT_ADD** | `(unique, 0x1000026e, 4)` | `(unique, 0x10000186, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 86 | `0x5455aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000082b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x5455ad` | **INT_ADD** | `(unique, 0x1000082f, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 88 | `0x5455ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 89 | `0x5455ad` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5455ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000082f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x5455b0` | **INT_ADD** | `(unique, 0x10000833, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 92 | `0x5455b0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x5455b0` | **FLOAT_ADD** | `(unique, 0x1000016e, 4)` | `(unique, 0x10000156, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 94 | `0x5455b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000833, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x5455b3` | **INT_ADD** | `(unique, 0x10000837, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 96 | `0x5455b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 97 | `0x5455b3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5455b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000837, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x5455bd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 100 | `0x5455bd` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x5455c4` | **INT_ADD** | `(unique, 0x100007b1, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 102 | `0x5455c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x5455c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x5455c7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 105 | `0x5455c9` | **INT_ADD** | `(unique, 0x100007b5, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 106 | `0x5455c9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x5455c9` | **FLOAT_SUB** | `(unique, 0x1000027a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 108 | `0x5455c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x5455dc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x5455dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x5455e1` | **INT_ADD** | `(unique, 0x100007b9, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 112 | `0x5455e1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x5455e1` | **FLOAT_SUB** | `(unique, 0x1000028a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 114 | `0x5455e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x5455e8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x5455e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x5455ef` | **INT_ADD** | `(unique, 0x100007bd, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 118 | `0x5455ef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x5455ef` | **FLOAT_SUB** | `(unique, 0x10000296, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 120 | `0x5455ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x545600` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 122 | `0x545607` | **CALL** | `` | `(ram, 0x542ce0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 123 | `0x545607` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x545607` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x1000028a, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x545607` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000296, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x545607` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100007a1, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x545607` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100007a5, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x545607` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100007a9, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x545607` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x545607` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x545607` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x545607` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x545607` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x545607` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x545607` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x545607` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x545607` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x545607` | **COPY** | `(unique, 0x100007a1, 4)` | `(unique, 0x1000027a, 4)` | Direct copy/assignment of a value |
| 139 | `0x545607` | **COPY** | `(unique, 0x100007a5, 4)` | `(unique, 0x1000028a, 4)` | Direct copy/assignment of a value |
| 140 | `0x545607` | **COPY** | `(unique, 0x100007a9, 4)` | `(unique, 0x10000296, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x545610` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x545610` | **FLOAT_MULT** | `(unique, 0x100002aa, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 143 | `0x545610` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x545613` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x54561a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x54561a` | **FLOAT_MULT** | `(unique, 0x1000040e, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 147 | `0x54561a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x54561d` | **FLOAT_ADD** | `(unique, 0x100002b2, 4)` | `(unique, 0x1000040e, 4), (unique, 0x100002aa, 4)` | Floating-point addition |
| | | | | | |
| 149 | `0x545623` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x545623` | **FLOAT_MULT** | `(unique, 0x10000402, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 151 | `0x545625` | **FLOAT_ADD** | `(unique, 0x100002be, 4)` | `(unique, 0x10000402, 4), (unique, 0x100002b2, 4)` | Floating-point addition |
| | | | | | |
| 152 | `0x545629` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x545629` | **FLOAT_MULT** | `(unique, 0x100002f6, 4)` | `(unique, 0x100002be, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 154 | `0x54562d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x54562d` | **FLOAT_MULT** | `(unique, 0x100002ea, 4)` | `(unique, 0x100002be, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 156 | `0x54562d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x545636` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x545636` | **FLOAT_MULT** | `(unique, 0x100002de, 4)` | `(unique, 0x100002be, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 159 | `0x545636` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0x54563d` | **FLOAT_SUB** | `(unique, 0x1000030e, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0x100002f6, 4)` | Floating-point subtraction |
| | | | | | |
| 161 | `0x545645` | **FLOAT_SUB** | `(unique, 0x10000422, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0x100002ea, 4)` | Floating-point subtraction |
| | | | | | |
| 162 | `0x545651` | **FLOAT_SUB** | `(unique, 0x100003de, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0x100002de, 4)` | Floating-point subtraction |
| | | | | | |
| 163 | `0x545657` | **FLOAT_MULT** | `(unique, 0x100003a6, 4)` | `(unique, 0x100003de, 4), (unique, 0x100003de, 4)` | Floating-point multiplication |
| | | | | | |
| 164 | `0x54565d` | **FLOAT_MULT** | `(unique, 0x100003ca, 4)` | `(unique, 0x10000422, 4), (unique, 0x10000422, 4)` | Floating-point multiplication |
| | | | | | |
| 165 | `0x545661` | **FLOAT_ADD** | `(unique, 0x100003ae, 4)` | `(unique, 0x100003ca, 4), (unique, 0x100003a6, 4)` | Floating-point addition |
| | | | | | |
| 166 | `0x545665` | **FLOAT_MULT** | `(unique, 0x10000332, 4)` | `(unique, 0x1000030e, 4), (unique, 0x1000030e, 4)` | Floating-point multiplication |
| | | | | | |
| 167 | `0x545667` | **FLOAT_ADD** | `(unique, 0x100003ba, 4)` | `(unique, 0x10000332, 4), (unique, 0x100003ae, 4)` | Floating-point addition |
| | | | | | |
| 168 | `0x545669` | **FLOAT_SQRT** | `(unique, 0x100003c2, 4)` | `(unique, 0x100003ba, 4)` | Floating-point square root |
| | | | | | |
| 169 | `0x54567a` | **CBRANCH** | `` | `(ram, 0x54596b, 1), (unique, 0x10000709, 1)` | Conditional branch based on boolean condition |
| 170 | `0x54567a` | **FLOAT_LESS** | `(unique, 0x10000709, 1)` | `(const, 0x0, 4), (unique, 0x100003c2, 4)` | Floating-point less-than |
| | | | | | |
| 171 | `0x545686` | **INT_ADD** | `(unique, 0x100007c1, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 172 | `0x545686` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x545686` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x545689` | **FLOAT_DIV** | `(unique, 0x10000352, 4)` | `(const, 0x3f800000, 4), (unique, 0x100003c2, 4)` | Floating-point division |
| | | | | | |
| 175 | `0x54568d` | **INT_ADD** | `(unique, 0x100007c5, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 176 | `0x54568d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x545695` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 178 | `0x54569c` | **FLOAT_MULT** | `(unique, 0x10000346, 4)` | `(unique, 0x10000352, 4), (unique, 0x1000030e, 4)` | Floating-point multiplication |
| | | | | | |
| 179 | `0x5456a6` | **FLOAT_MULT** | `(unique, 0x10000362, 4)` | `(unique, 0x10000422, 4), (unique, 0x10000352, 4)` | Floating-point multiplication |
| | | | | | |
| 180 | `0x5456ae` | **FLOAT_MULT** | `(unique, 0x10000372, 4)` | `(unique, 0x100003de, 4), (unique, 0x10000352, 4)` | Floating-point multiplication |
| | | | | | |
| 181 | `0x5456b8` | **CALL** | `` | `(ram, 0x59c790, 8), (unique, 0x7600, 4)` | Direct function call |
| 182 | `0x5456b8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5456b8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x17200, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5456b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x6800, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5456b8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5456b8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5456b8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5456b8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000346, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5456b8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000362, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5456b8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000372, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5456b8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100002ea, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5456b8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100002de, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5456b8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5456b8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000422, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5456b8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5456b8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5456b8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5456b8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5456b8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 200 | `0x5456c1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 201 | `0x5456c5` | **FLOAT_SUB** | `(unique, 0x10000446, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffd...` | Floating-point subtraction |
| | | | | | |
| 202 | `0x5456ca` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 203 | `0x5456d3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 204 | `0x5456dc` | **FLOAT_SUB** | `(unique, 0x1000045a, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffd...` | Floating-point subtraction |
| | | | | | |
| 205 | `0x5456e8` | **FLOAT_SUB** | `(unique, 0x1000046a, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffd...` | Floating-point subtraction |
| | | | | | |
| 206 | `0x5456f0` | **CALL** | `(unique, 0x100007c9, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 207 | `0x5456f0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5456f0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5456f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5456f0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5456f0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5456f0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5456f0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5456f0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5456f0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5456f0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000446, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5456f0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000045a, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5456f0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000046a, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5456f0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5456f0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5456f0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5456f0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5456f0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5456f0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5456f0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5456f0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x5456f5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x5456f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 229 | `0x5456f8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x5456f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 231 | `0x5456fe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 232 | `0x545702` | **FLOAT_MULT** | `(unique, 0x10000536, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 233 | `0x545706` | **FLOAT_MULT** | `(unique, 0x1000054a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 234 | `0x545708` | **FLOAT_ADD** | `(unique, 0x1000052e, 4)` | `(unique, 0x1000054a, 4), (unique, 0x10000536, 4)` | Floating-point addition |
| | | | | | |
| 235 | `0x54570c` | **FLOAT_MULT** | `(unique, 0x10000496, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 236 | `0x54570e` | **FLOAT_ADD** | `(unique, 0x1000049a, 4)` | `(unique, 0x10000496, 4), (unique, 0x1000052e, 4)` | Floating-point addition |
| | | | | | |
| 237 | `0x545710` | **INT_ADD** | `(unique, 0x100007cd, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 238 | `0x545710` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 239 | `0x545710` | **FLOAT_DIV** | `(unique, 0x100004a2, 4)` | `(unique, 0x1000049a, 4), (unique, 0xa900, 4)` | Floating-point division |
| 240 | `0x545710` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x54571c` | **INT_ADD** | `(unique, 0x100007d1, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 242 | `0x54571c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 243 | `0x54571c` | **FLOAT_DIV** | `(unique, 0x10000516, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| 244 | `0x54571c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x545722` | **FLOAT_ADD** | `(unique, 0x100004aa, 4)` | `(unique, 0x10000516, 4), (unique, 0x100004a2, 4)` | Floating-point addition |
| | | | | | |
| 246 | `0x545724` | **FLOAT_DIV** | `(unique, 0x100004b2, 4)` | `(const, 0x3f800000, 4), (unique, 0x100004aa, 4)` | Floating-point division |
| | | | | | |
| 247 | `0x54572a` | **FLOAT_MULT** | `(unique, 0x100004b6, 4)` | `(unique, 0x100004b2, 4), (unique, 0x100003c2, 4)` | Floating-point multiplication |
| | | | | | |
| 248 | `0x54572e` | **FLOAT_NEG** | `(unique, 0x100004ba, 4)` | `(unique, 0x100004b6, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 249 | `0x54573a` | **FLOAT_NEG** | `(unique, 0x1000056e, 4)` | `(stack, 0x4, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 250 | `0x545740` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100004ba, 4), (unique, 0x1000056e, 4)` | Floating-point less-than |
| | | | | | |
| 251 | `0x545749` | **CBRANCH** | `` | `(ram, 0x545751, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 252 | `0x545749` | **COPY** | `(unique, 0x10000799, 4)` | `(unique, 0x100004ba, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 253 | `0x54574d` | **COPY** | `(unique, 0x1000079d, 4)` | `(unique, 0x1000056e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 254 | `0x545751` | **MULTIEQUAL** | `(unique, 0x100004d6, 4)` | `(unique, 0x10000799, 4), (unique, 0x1000079d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 255 | `0x54575d` | **FLOAT_MULT** | `(unique, 0x100004de, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0x100004d6, 4)` | Floating-point multiplication |
| | | | | | |
| 256 | `0x54576e` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x545775` | **FLOAT_MULT** | `(unique, 0x100004ea, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0x100004d6, 4)` | Floating-point multiplication |
| | | | | | |
| 258 | `0x545777` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x545789` | **FLOAT_MULT** | `(unique, 0x100004f6, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0x100004d6, 4)` | Floating-point multiplication |
| | | | | | |
| 260 | `0x5457a1` | **CALL** | `` | `(ram, 0x543220, 8), (unique, 0x100004de, 4), (unique, 0x1...` | Direct function call |
| 261 | `0x5457a1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5457a1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5457a1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5457a1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5457a1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5457a1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5457a1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5457a1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5457a1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5457a1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100004de, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5457a1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100004ea, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5457a1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100004f6, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5457a1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5457a1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5457a1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5457a1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5457a1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5457a1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5457a1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 280 | `0x5457b5` | **CBRANCH** | `` | `(ram, 0x54595f, 1), (unique, 0x1000070d, 1)` | Conditional branch based on boolean condition |
| 281 | `0x5457b5` | **FLOAT_LESS** | `(unique, 0x1000070d, 1)` | `(const, 0x3dcccccd, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point less-than |
| | | | | | |
| 282 | `0x5457bb` | **INT_ADD** | `(unique, 0x100007d9, 4)` | `(unique, 0x100007d5, 4), (const, 0x23, 4)` | Integer addition |
| 283 | `0x5457bb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x5457bb` | **CAST** | `(unique, 0x100007d5, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 285 | `0x5457bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x5457c5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x55e650, 8), (unique, 0x17000, 1)` | Direct function call |
| 287 | `0x5457c5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x5457c5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5457c5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x5457c5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5457c5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5457c5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5457c5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x5457c5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5457c5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5457c5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5457c5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5457c5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5457c5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5457c5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5457c5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5457c5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5457c5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5457c5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5457c5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 306 | `0x5457ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 307 | `0x5457cc` | **CBRANCH** | `` | `(ram, 0x54595f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x5457d2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100007dd, 4)` | Load value from memory address |
| 309 | `0x5457d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 310 | `0x5457d2` | **CAST** | `(unique, 0x100007dd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x5457dc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x55e650, 8), (unique, 0x17000, 1)` | Direct function call |
| 312 | `0x5457dc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5457dc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5457dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5457dc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5457dc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5457dc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5457dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5457dc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5457dc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5457dc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5457dc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5457dc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5457dc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5457dc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5457dc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5457dc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5457dc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5457dc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5457dc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 331 | `0x5457e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 332 | `0x5457e4` | **CBRANCH** | `` | `(ram, 0x5457f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x5457e6` | **INT_ADD** | `(unique, 0x100007e1, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 334 | `0x5457e6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 335 | `0x5457e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x5457e9` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 337 | `0x5457eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 338 | `0x5457ed` | **CBRANCH** | `` | `(ram, 0x54595f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 339 | `0x5457f3` | **INT_ADD** | `(unique, 0x100007e5, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 340 | `0x5457f3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 341 | `0x5457f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x5457f6` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 343 | `0x5457f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 344 | `0x5457fc` | **CBRANCH** | `` | `(ram, 0x545831, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 345 | `0x5457fe` | **INT_ADD** | `(unique, 0x100007e9, 4)` | `(register, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| 346 | `0x5457fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 347 | `0x5457fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 348 | `0x5457fe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x545805` | **CBRANCH** | `` | `(ram, 0x545831, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 350 | `0x545807` | **INT_ADD** | `(unique, 0x100007ed, 4)` | `(register, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 351 | `0x545807` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 352 | `0x545807` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x54580d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 354 | `0x54580f` | **CBRANCH** | `` | `(ram, 0x545831, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 355 | `0x545811` | **INT_ADD** | `(unique, 0x100007f1, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 356 | `0x545811` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 357 | `0x545811` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x545816` | **CALL** | `(unique, 0x100007f5, 10)` | `(ram, 0x40fdb0, 8), (unique, 0x6600, 4), (unique, 0x17200...` | Direct function call |
| 359 | `0x545816` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x545816` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x545816` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x545816` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x545816` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x545816` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x545816` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x545816` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x545816` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x545816` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x545816` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x545816` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x545816` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x545816` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x545816` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x545816` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x545816` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x545816` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x545816` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x761, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x545816` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100007f5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x54581b` | **FLOAT_ABS** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point absolute value |
| | | | | | |
| 380 | `0x54581d` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3f5de00d, 4)` | P-code operation |
| 381 | `0x54581d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 382 | `0x54582b` | **CBRANCH** | `` | `(ram, 0x54595f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 383 | `0x545831` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x545831` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x545831` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x545831` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x545831` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x545831` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x545831` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x545831` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x545831` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x545831` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x545831` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x545831` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x545831` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x545831` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x545831` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x545831` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x545831` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x545831` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x545831` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 402 | `0x545835` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 403 | `0x545839` | **FLOAT_MULT** | `(unique, 0x100005c0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 404 | `0x545841` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 405 | `0x545849` | **CALL** | `` | `(ram, 0x40fe90, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 406 | `0x545849` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x545849` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x545849` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x545849` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x545849` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x545849` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x545849` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x545849` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x545849` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x545849` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x545849` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x545849` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x545849` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x545849` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x545849` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x545849` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x545849` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x545849` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x545849` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 425 | `0x545856` | **FLOAT_MULT** | `(unique, 0x100005dc, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x41480000, 4)` | Floating-point multiplication |
| | | | | | |
| 426 | `0x54586d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 427 | `0x54587f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe90, 8), (unique, 0x7600, 4), (const, 0x3dcccc...` | Direct function call |
| 428 | `0x54587f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x54587f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x54587f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x54587f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x54587f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x54587f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x54587f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x54587f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x54587f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x54587f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x54587f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x54587f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x54587f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x54587f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x54587f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x54587f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x54587f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100005dc, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x54587f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 446 | `0x54588c` | **CALL** | `` | `(ram, 0x411a00, 8), (register, 0x0, 4)` | Direct function call |
| 447 | `0x54588c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x54588c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x54588c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x54588c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x54588c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x54588c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x54588c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x54588c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x54588c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x54588c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x54588c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x54588c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x54588c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x54588c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x54588c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x54588c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x54588c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x54588c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x80a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 465 | `0x545891` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| | | | | | |
| 466 | `0x545895` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 467 | `0x54589b` | **CALL** | `` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x6600,...` | Direct function call |
| 468 | `0x54589b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x54589b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x54589b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x54589b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x54589b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x54589b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x54589b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x54589b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x54589b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x54589b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x54589b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x54589b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x54589b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x54589b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x54589b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x54589b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x54589b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x54589b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x821, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 486 | `0x5458a7` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 487 | `0x5458a7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5458a7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5458a7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x5458a7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x5458a7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x5458a7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x5458a7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x5458a7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x5458a7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x5458a7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x5458a7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x5458a7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x5458a7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x5458a7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x5458a7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x5458a7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x5458a7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x5458a7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x5458a7` | **COPY** | `(unique, 0x1000078d, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 506 | `0x5458b4` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 507 | `0x5458c0` | **CALL** | `(unique, 0x100007ff, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 508 | `0x5458c0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x5458c0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x5458c0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x5458c0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x5458c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x5458c0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x5458c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x5458c0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x5458c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x5458c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x5458c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x5458c0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x5458c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x5458c0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x5458c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x5458c0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x5458c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x5458c0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x5458c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x5458c0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x5458c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x5458c0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x5458c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x5458c0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x5458c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x5458c0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x5458c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x5458c0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x5458c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x5458c0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x5458c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x5458c0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x5458c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x5458c0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x5458c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x5458c0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 544 | `0x5458c9` | **INT2FLOAT** | `(unique, 0x10000670, 4)` | `(unique, 0x10000803, 4)` | P-code operation |
| 545 | `0x5458c9` | **CAST** | `(unique, 0x10000803, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 546 | `0x5458da` | **FLOAT_MULT** | `(unique, 0x1000061c, 4)` | `(unique, 0x10000670, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 547 | `0x5458ea` | **FLOAT_MULT** | `(unique, 0x10000620, 4)` | `(unique, 0x1000061c, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 548 | `0x5458f4` | **FLOAT_SUB** | `(unique, 0x10000624, 4)` | `(unique, 0x10000620, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 549 | `0x545903` | **FLOAT_MULT** | `(unique, 0x1000062c, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0x10000624, 4)` | Floating-point multiplication |
| | | | | | |
| 550 | `0x54590d` | **FLOAT_MULT** | `(unique, 0x10000634, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x10000624, 4)` | Floating-point multiplication |
| | | | | | |
| 551 | `0x54590f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 552 | `0x545914` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 553 | `0x545921` | **FLOAT_MULT** | `(unique, 0x10000640, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0x10000624, 4)` | Floating-point multiplication |
| | | | | | |
| 554 | `0x54592c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 555 | `0x54592c` | **FLOAT_ADD** | `(unique, 0x1000065c, 4)` | `(unique, 0x1000062c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 556 | `0x54593b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 557 | `0x54593b` | **FLOAT_ADD** | `(unique, 0x10000694, 4)` | `(unique, 0x10000634, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 558 | `0x54593b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 559 | `0x545949` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 560 | `0x545949` | **FLOAT_ADD** | `(unique, 0x100006a0, 4)` | `(unique, 0x10000640, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 561 | `0x545949` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 562 | `0x545953` | **CALL** | `` | `(ram, 0x49f040, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 563 | `0x545953` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x91d, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x545953` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x91d, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x545953` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x91d, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x545953` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x91d, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x545953` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x91d, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x545953` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x91d, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x545953` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x91d, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x545953` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x91d, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x545953` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000634, 4), (const, 0x91d, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x545953` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000640, 4), (const, 0x91d, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x545953` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x91d, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x545953` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x91d, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x545953` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000065c, 4), (const, 0x91d, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x545953` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000694, 4), (const, 0x91d, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x545953` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100006a0, 4), (const, 0x91d, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x545953` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x91d, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x545953` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x91d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 580 | `0x545958` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 581 | `0x545958` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 582 | `0x545959` | **CBRANCH** | `` | `(ram, 0x5458c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 583 | `0x54595f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 584 | `0x54595f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x54595f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 586 | `0x545968` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 587 | `0x545968` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 588 | `0x545968` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 589 | `0x545968` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 590 | `0x54596f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 591 | `0x545972` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 592 | `0x545978` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 593 | `0x545978` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT2FLOAT** | P-code operation |
| **INT2FLOAT** | P-code operation |