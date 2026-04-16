_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00435830`

> **Function:** `FUN_00435830` | **Entry:** `0x435830` | **Total ops:** 1586

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01567ad0` | `0x422590` | — | [method.md](../thunk_FUN_01567ad0_0x422590/method.md) | No |
| `FUN_004515d0` | `0x4515d0` | — | [method.md](../FUN_004515d0_0x4515d0/method.md) | No |
| `thunk_FUN_01562000` | `0x41b950` | — | [method.md](../thunk_FUN_01562000_0x41b950/method.md) | No |
| `thunk_FUN_01565640` | `0x420920` | — | [method.md](../thunk_FUN_01565640_0x420920/method.md) | No |
| `FUN_00433280` | `0x433280` | — | [method.md](../FUN_00433280_0x433280/method.md) | No |
| `thunk_FUN_0156e7e0` | `0x420980` | — | [method.md](../thunk_FUN_0156e7e0_0x420980/method.md) | No |
| `FUN_00403d60` | `0x403d60` | — | [method.md](../FUN_00403d60_0x403d60/method.md) | No |
| `thunk_FUN_0156a180` | `0x451350` | — | [method.md](../thunk_FUN_0156a180_0x451350/method.md) | No |
| `FUN_00428040` | `0x428040` | — | [method.md](../FUN_00428040_0x428040/method.md) | No |
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |
| `FUN_00422760` | `0x422760` | — | [method.md](../FUN_00422760_0x422760/method.md) | No |
| `FUN_00422620` | `0x422620` | — | [method.md](../FUN_00422620_0x422620/method.md) | No |
| `FUN_004325c0` | `0x4325c0` | — | [method.md](../FUN_004325c0_0x4325c0/method.md) | No |
| `FUN_0049d420` | `0x49d420` | — | [method.md](../FUN_0049d420_0x49d420/method.md) | No |
| `?` | `0x41c050` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short[8] | short[8 | — |
| undefined4[2] | undefined4[2 | — |
| float | float | — |
| char[8] | char[8 | — |
| undefined4 * | undefined4 | — |
| float10 | float10 | — |
| short * | short | — |
| int | int | — |
| ushort * | ushort | — |
| char | char | — |
| bool | bool | — |
| undefined2 | undefined2 | — |
| undefined1 * | undefined1 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x435841` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x422590, 8), (stack, 0x4, 4)` | Direct function call |
| 1 | `0x435841` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x435841` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x435849` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x43584b` | **CBRANCH** | `` | `(ram, 0x436530, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x435851` | **INT_ADD** | `(unique, 0x100009ed, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 6 | `0x435851` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x435851` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x435854` | **INT_ADD** | `(unique, 0x100009f1, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 9 | `0x435854` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x435854` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x435857` | **INT_ADD** | `(unique, 0x100009f5, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 12 | `0x435857` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x435857` | **FLOAT_MULT** | `(unique, 0x10000093, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 14 | `0x435857` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x43585a` | **INT_ADD** | `(unique, 0x100009f9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 16 | `0x43585a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x43585a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x43585d` | **INT_ADD** | `(unique, 0x100009fd, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 19 | `0x43585d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x43585d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x435864` | **INT_ADD** | `(unique, 0x10000a01, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 22 | `0x435864` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x435864` | **FLOAT_MULT** | `(unique, 0x100000c3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 24 | `0x435864` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a01, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x435867` | **FLOAT_ADD** | `(unique, 0x1000009b, 4)` | `(unique, 0x100000c3, 4), (unique, 0x10000093, 4)` | Floating-point addition |
| | | | | | |
| 26 | `0x435869` | **INT_ADD** | `(unique, 0x10000a05, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 27 | `0x435869` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x435869` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a05, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x43586c` | **INT_ADD** | `(unique, 0x10000a09, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 30 | `0x43586c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x43586c` | **FLOAT_MULT** | `(unique, 0x100000b7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 32 | `0x43586c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a09, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x43586f` | **FLOAT_ADD** | `(unique, 0x100000a7, 4)` | `(unique, 0x100000b7, 4), (unique, 0x1000009b, 4)` | Floating-point addition |
| | | | | | |
| 34 | `0x435871` | **FLOAT_MULT** | `(unique, 0x100000af, 4)` | `(unique, 0x100000a7, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x43587b` | **INT_ADD** | `(unique, 0x10000a0d, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 36 | `0x43587b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x43587b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a0d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x435882` | **FLOAT_MULT** | `(unique, 0x10000123, 4)` | `(unique, 0x10000a11, 4), (unique, 0x10000a15, 4)` | Floating-point multiplication |
| 39 | `0x435882` | **CAST** | `(unique, 0x10000a11, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 40 | `0x435882` | **CAST** | `(unique, 0x10000a15, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x435888` | **FLOAT_MULT** | `(unique, 0x100000e3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x43588a` | **FLOAT_ADD** | `(unique, 0x1000011b, 4)` | `(unique, 0x100000e3, 4), (unique, 0x10000123, 4)` | Floating-point addition |
| | | | | | |
| 43 | `0x43588c` | **FLOAT_SQRT** | `(unique, 0x1000010f, 4)` | `(unique, 0x1000011b, 4)` | Floating-point square root |
| | | | | | |
| 44 | `0x43588e` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000010f, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 45 | `0x435899` | **CBRANCH** | `` | `(ram, 0x4358b3, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x43589b` | **FLOAT_DIV** | `(unique, 0x100000fb, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000010f, 4)` | Floating-point division |
| | | | | | |
| 47 | `0x4358a3` | **FLOAT_MULT** | `(unique, 0x10000a19, 4)` | `(unique, 0x100000fb, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 48 | `0x4358a3` | **CAST** | `(unique, 0x100000ef, 4)` | `(unique, 0x10000a19, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x4358a9` | **FLOAT_MULT** | `(unique, 0x10000a21, 4)` | `(unique, 0x100000fb, 4), (unique, 0x10000a1d, 4)` | Floating-point multiplication |
| 50 | `0x4358a9` | **CAST** | `(unique, 0x10000a1d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 51 | `0x4358a9` | **CAST** | `(unique, 0x10000107, 4)` | `(unique, 0x10000a21, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x4358b1` | **BRANCH** | `` | `(ram, 0x4358bd, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x4358b5` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x4358bd` | **INT_ADD** | `(unique, 0x10000a25, 4)` | `(stack, 0x4, 4), (const, 0x3a4, 4)` | Integer addition |
| 55 | `0x4358bd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 56 | `0x4358bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000107, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x4358bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100000ef, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x4358bd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a25, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x4358c9` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x100007e5, 2)` | Zero-extend integer to a larger bit-width |
| 60 | `0x4358c9` | **INT_RIGHT** | `(unique, 0x100007e5, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 61 | `0x4358cc` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 62 | `0x4358cc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000817, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 63 | `0x4358cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a29, 4)` | Load value from memory address |
| 64 | `0x4358cc` | **PTRSUB** | `(unique, 0x10000817, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x4358cc` | **CAST** | `(unique, 0x10000a29, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x4358d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x4358d5` | **CBRANCH** | `` | `(ram, 0x4364ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x4358db` | **INT_ADD** | `(unique, 0x10000a2d, 4)` | `(stack, 0x4, 4), (const, 0x3a6, 4)` | Integer addition |
| 69 | `0x4358db` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 70 | `0x4358db` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a2d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x4358e5` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000013b, 2)` | Zero-extend integer to a larger bit-width |
| 72 | `0x4358e5` | **INT_RIGHT** | `(unique, 0x1000013b, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 73 | `0x4358e8` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 74 | `0x4358e8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000081b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 75 | `0x4358e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a31, 4)` | Load value from memory address |
| 76 | `0x4358e8` | **PTRSUB** | `(unique, 0x1000081b, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x4358e8` | **CAST** | `(unique, 0x10000a31, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x4358ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x4358f1` | **CBRANCH** | `` | `(ram, 0x4364ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x4358f7` | **INT_ZEXT** | `(unique, 0x1000013d, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 81 | `0x4358fc` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000013d, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 82 | `0x435901` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 83 | `0x435904` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x100007e7, 2)` | Zero-extend integer to a larger bit-width |
| 84 | `0x435904` | **INT_RIGHT** | `(unique, 0x100007e7, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 85 | `0x435907` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 86 | `0x435907` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000827, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 87 | `0x435907` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a35, 4)` | Load value from memory address |
| 88 | `0x435907` | **PTRSUB** | `(unique, 0x10000827, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x435907` | **CAST** | `(unique, 0x10000a35, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x43590e` | **INT_ADD** | `(unique, 0x10000a39, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 91 | `0x43590e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 92 | `0x43590e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 93 | `0x43590e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a39, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x435916` | **INT_ZEXT** | `(unique, 0x10000149, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 95 | `0x435919` | **INT2FLOAT** | `(unique, 0x10000155, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 96 | `0x43591f` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000149, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 97 | `0x435924` | **FLOAT_MULT** | `(unique, 0x10000151, 4)` | `(unique, 0x10000155, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 98 | `0x43592a` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 99 | `0x43592d` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x100007e9, 2)` | Zero-extend integer to a larger bit-width |
| 100 | `0x43592d` | **INT_RIGHT** | `(unique, 0x100007e9, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 101 | `0x435930` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 102 | `0x435930` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000082b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 103 | `0x435930` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a3d, 4)` | Load value from memory address |
| 104 | `0x435930` | **PTRSUB** | `(unique, 0x1000082b, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 105 | `0x435930` | **CAST** | `(unique, 0x10000a3d, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x435937` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 107 | `0x435937` | **INT_ADD** | `(unique, 0x10000a41, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 108 | `0x435937` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 109 | `0x435937` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 110 | `0x435937` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000a41, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x435940` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 112 | `0x435945` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 113 | `0x43594a` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 114 | `0x43594d` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x10000169, 2)` | Zero-extend integer to a larger bit-width |
| 115 | `0x43594d` | **INT_RIGHT** | `(unique, 0x10000169, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 116 | `0x435950` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 117 | `0x435950` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000082f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 118 | `0x435950` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a45, 4)` | Load value from memory address |
| 119 | `0x435950` | **PTRSUB** | `(unique, 0x1000082f, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x435950` | **CAST** | `(unique, 0x10000a45, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x435957` | **INT_ADD** | `(unique, 0x10000a49, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 122 | `0x435957` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 123 | `0x435957` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 124 | `0x435957` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a49, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x43595f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 126 | `0x435964` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 127 | `0x43596d` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 128 | `0x435970` | **INT2FLOAT** | `(unique, 0x1000017b, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 129 | `0x435974` | **FLOAT_MULT** | `(unique, 0x10000a4d, 4)` | `(unique, 0x1000017b, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 130 | `0x435974` | **CAST** | `(unique, 0x10000177, 4)` | `(unique, 0x10000a4d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x43597a` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x1000017f, 2)` | Zero-extend integer to a larger bit-width |
| 132 | `0x43597a` | **INT_RIGHT** | `(unique, 0x1000017f, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 133 | `0x43597d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 134 | `0x435983` | **INT2FLOAT** | `(unique, 0x10000189, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 135 | `0x435987` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 136 | `0x435987` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000833, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 137 | `0x435987` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a51, 4)` | Load value from memory address |
| 138 | `0x435987` | **PTRSUB** | `(unique, 0x10000833, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 139 | `0x435987` | **CAST** | `(unique, 0x10000a51, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x43598e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 141 | `0x43598e` | **INT_ADD** | `(unique, 0x10000a55, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 142 | `0x43598e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 143 | `0x43598e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 144 | `0x43598e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000a55, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x435993` | **FLOAT_MULT** | `(unique, 0x10000185, 4)` | `(unique, 0x10000189, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 146 | `0x43599d` | **INT_ADD** | `(unique, 0x10000a59, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 147 | `0x43599d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a59, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x4359a4` | **INT2FLOAT** | `(unique, 0x10000195, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 149 | `0x4359a8` | **FLOAT_MULT** | `(unique, 0x10000191, 4)` | `(unique, 0x10000195, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 150 | `0x4359b2` | **CBRANCH** | `` | `(ram, 0x4359b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x4359b4` | **INT_ADD** | `(unique, 0x10000a5d, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 152 | `0x4359b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a5d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x4359b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 154 | `0x4359b7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 155 | `0x4359b9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 156 | `0x4359bb` | **FLOAT_SUB** | `(unique, 0x1000019d, 4)` | `(unique, 0xa900, 4), (unique, 0x10000151, 4)` | Floating-point subtraction |
| | | | | | |
| 157 | `0x4359bf` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 158 | `0x4359c2` | **CBRANCH** | `` | `(ram, 0x4359c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x4359c4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 160 | `0x4359c7` | **INT_ADD** | `(unique, 0x10000a61, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 161 | `0x4359c7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x4359c7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x4359c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a61, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x4359ca` | **FLOAT_SUB** | `(unique, 0x10000231, 4)` | `(unique, 0xa900, 4), (unique, 0x10000a65, 4)` | Floating-point subtraction |
| 165 | `0x4359ca` | **CAST** | `(unique, 0x10000a65, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x4359d0` | **FLOAT_MULT** | `(unique, 0x10000215, 4)` | `(unique, 0x10000231, 4), (unique, 0x10000231, 4)` | Floating-point multiplication |
| | | | | | |
| 167 | `0x4359d4` | **FLOAT_MULT** | `(unique, 0x100001b1, 4)` | `(unique, 0x1000019d, 4), (unique, 0x1000019d, 4)` | Floating-point multiplication |
| | | | | | |
| 168 | `0x4359d6` | **FLOAT_ADD** | `(unique, 0x1000021d, 4)` | `(unique, 0x100001b1, 4), (unique, 0x10000215, 4)` | Floating-point addition |
| | | | | | |
| 169 | `0x4359d8` | **FLOAT_SQRT** | `(unique, 0x10000a69, 4)` | `(unique, 0x1000021d, 4)` | Floating-point square root |
| 170 | `0x4359d8` | **CAST** | `(unique, 0x10000225, 4)` | `(unique, 0x10000a69, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x4359e2` | **FLOAT_SUB** | `(unique, 0x1000027d, 4)` | `(unique, 0x10000185, 4), (unique, 0x10000151, 4)` | Floating-point subtraction |
| | | | | | |
| 172 | `0x4359ea` | **FLOAT_SUB** | `(unique, 0x10000295, 4)` | `(unique, 0x10000191, 4), (unique, 0x10000a6d, 4)` | Floating-point subtraction |
| 173 | `0x4359ea` | **CAST** | `(unique, 0x10000a6d, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x4359f0` | **FLOAT_MULT** | `(unique, 0x1000024d, 4)` | `(unique, 0x10000295, 4), (unique, 0x10000295, 4)` | Floating-point multiplication |
| | | | | | |
| 175 | `0x4359f4` | **FLOAT_MULT** | `(unique, 0x10000261, 4)` | `(unique, 0x1000027d, 4), (unique, 0x1000027d, 4)` | Floating-point multiplication |
| | | | | | |
| 176 | `0x4359f6` | **FLOAT_ADD** | `(unique, 0x10000255, 4)` | `(unique, 0x10000261, 4), (unique, 0x1000024d, 4)` | Floating-point addition |
| | | | | | |
| 177 | `0x4359f8` | **FLOAT_SQRT** | `(unique, 0x1000025d, 4)` | `(unique, 0x10000255, 4)` | Floating-point square root |
| | | | | | |
| 178 | `0x4359fe` | **FLOAT_MULT** | `(unique, 0x100001e9, 4)` | `(unique, 0x10000295, 4), (unique, 0x10000231, 4)` | Floating-point multiplication |
| | | | | | |
| 179 | `0x435a02` | **FLOAT_MULT** | `(unique, 0x100001d5, 4)` | `(unique, 0x1000027d, 4), (unique, 0x1000019d, 4)` | Floating-point multiplication |
| | | | | | |
| 180 | `0x435a04` | **FLOAT_ADD** | `(unique, 0x100001d9, 4)` | `(unique, 0x100001d5, 4), (unique, 0x100001e9, 4)` | Floating-point addition |
| | | | | | |
| 181 | `0x435a12` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000a71, 4), (const, 0x41000000, 4)` | Floating-point less-than |
| 182 | `0x435a12` | **CAST** | `(unique, 0x10000a71, 4)` | `(unique, 0x10000225, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x435a1d` | **CBRANCH** | `` | `(ram, 0x435a63, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x435a2b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x100001d9, 4)` | Floating-point less-than |
| | | | | | |
| 185 | `0x435a2e` | **CBRANCH** | `` | `(ram, 0x435a41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x435a34` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000a75, 4), (const, 0x41400000, 4)` | Floating-point less-than |
| 187 | `0x435a34` | **CAST** | `(unique, 0x10000a75, 4)` | `(unique, 0x10000225, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x435a3f` | **CBRANCH** | `` | `(ram, 0x435a63, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x435a45` | **FLOAT_MULT** | `(unique, 0x100002cd, 4)` | `(unique, 0x1000025d, 4), (unique, 0x10000a79, 4)` | Floating-point multiplication |
| 190 | `0x435a45` | **CAST** | `(unique, 0x10000a79, 4)` | `(unique, 0x10000225, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x435a49` | **FLOAT_DIV** | `(unique, 0x100002d1, 4)` | `(unique, 0x100001d9, 4), (unique, 0x100002cd, 4)` | Floating-point division |
| | | | | | |
| 192 | `0x435a55` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f333333, 4), (unique, 0x100002d1, 4)` | Floating-point less-than |
| | | | | | |
| 193 | `0x435a58` | **CBRANCH** | `` | `(ram, 0x435a63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x435a5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| | | | | | |
| 195 | `0x435a5d` | **CBRANCH** | `` | `(ram, 0x435c8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x435a63` | **INT_ADD** | `(unique, 0x10000a7d, 4)` | `(stack, 0x4, 4), (const, 0x418, 4)` | Integer addition |
| 197 | `0x435a63` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 198 | `0x435a63` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a7d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x435a6b` | **INT_ADD** | `(unique, 0x10000a81, 4)` | `(stack, 0x4, 4), (const, 0x418, 4)` | Integer addition |
| 200 | `0x435a6b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a81, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x435a71` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17100, 2), (const, 0x4, 2)` | Signed integer less-than (<) |
| 202 | `0x435a71` | **CBRANCH** | `` | `(ram, 0x435b84, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x435a77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 204 | `0x435a79` | **INT_ADD** | `(unique, 0x10000a85, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 205 | `0x435a79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a85, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x435a7c` | **CBRANCH** | `` | `(ram, 0x435a81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x435a7e` | **INT_ADD** | `(unique, 0x10000a89, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 208 | `0x435a7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a89, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x435a81` | **INT_ADD** | `(unique, 0x10000a8d, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 210 | `0x435a81` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x435a81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x21b, 2)` | Integer equality comparison (==) |
| 212 | `0x435a81` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x435a81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a8d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x435a8f` | **SUBPIECE** | `(register, 0x5, 3)` | `(unique, 0x100009d3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 215 | `0x435a8f` | **PIECE** | `(register, 0x4, 4)` | `(register, 0x5, 3), (register, 0x206, 1)` | Concatenate two values into a larger one |
| 216 | `0x435a8f` | **INT_RIGHT** | `(unique, 0x100009d3, 4)` | `(unique, 0x10000a91, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 217 | `0x435a8f` | **CAST** | `(unique, 0x10000a91, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x435a92` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x3f8, 4)` | Integer addition |
| | | | | | |
| 219 | `0x435a98` | **INT_ADD** | `(unique, 0x10000a95, 4)` | `(stack, 0x4, 4), (const, 0x3ec, 4)` | Integer addition |
| 220 | `0x435a98` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a95, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x435aa1` | **INT_ADD** | `(unique, 0x10000a99, 4)` | `(stack, 0x4, 4), (const, 0x3db, 4)` | Integer addition |
| 222 | `0x435aa1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 223 | `0x435aa1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a99, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x435aa8` | **INT_RIGHT** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 225 | `0x435aab` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 226 | `0x435ab2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 227 | `0x435ace` | **INT_ADD** | `(unique, 0x10000a9d, 4)` | `(stack, 0x4, 4), (const, 0x3f0, 4)` | Integer addition |
| 228 | `0x435ace` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x435ace` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a9d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x435ad4` | **INT_ADD** | `(unique, 0x10000aa1, 4)` | `(stack, 0x4, 4), (const, 0x3f4, 4)` | Integer addition |
| 231 | `0x435ad4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x435ad4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000aa1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x435ada` | **INT_ADD** | `(unique, 0x10000aa5, 4)` | `(stack, 0x4, 4), (const, 0x394, 4)` | Integer addition |
| 234 | `0x435ada` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 235 | `0x435ada` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000aa5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x435ae7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 237 | `0x435af0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 238 | `0x435af0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 239 | `0x435af3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x435af3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x435b03` | **CALL** | `` | `(ram, 0x4515d0, 8), (const, 0x0, 4), (unique, 0x17200, 4)...` | Direct function call |
| 242 | `0x435b03` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x435b03` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x435b03` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000225, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x435b03` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x435b03` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100000af, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x435b03` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000177, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x435b03` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100001d9, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x435b03` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x435b03` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000185, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x435b03` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000025d, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 252 | `0x435b08` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 253 | `0x435b0c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 254 | `0x435b0c` | **CBRANCH** | `` | `(ram, 0x435b36, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x435b14` | **CALL** | `` | `(ram, 0x41b950, 8)` | Direct function call |
| 256 | `0x435b14` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x435b14` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x435b14` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x435b14` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x435b14` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x435b14` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x435b14` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x435b14` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x435b14` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x435b14` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 266 | `0x435b19` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 267 | `0x435b1d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 268 | `0x435b1d` | **CBRANCH** | `` | `(ram, 0x435b36, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 269 | `0x435b22` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420920, 8), (unique, 0x6800, 4)` | Direct function call |
| 270 | `0x435b22` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x435b22` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x435b22` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x435b22` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x435b22` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x435b22` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x435b22` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x435b22` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x435b22` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x435b22` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 280 | `0x435b27` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 281 | `0x435b29` | **CBRANCH** | `` | `(ram, 0x435b36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x435b31` | **CALL** | `` | `(ram, 0x41b950, 8)` | Direct function call |
| 283 | `0x435b31` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x435b31` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x435b31` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x435b31` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x435b31` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x435b31` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x435b31` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x435b31` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x435b31` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x435b31` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 293 | `0x435b36` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 294 | `0x435b36` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x435b36` | **MULTIEQUAL** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x435b36` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x435b36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x435b36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x435b36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x435b36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x435b36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x435b36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x435b36` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 304 | `0x435b3a` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 305 | `0x435b3a` | **CBRANCH** | `` | `(ram, 0x435b84, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x435b5a` | **INT_ADD** | `(unique, 0x10000aa9, 4)` | `(stack, 0x4, 4), (const, 0x3f0, 4)` | Integer addition |
| 307 | `0x435b5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 308 | `0x435b5a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000aa9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x435b61` | **INT_ADD** | `(unique, 0x10000aad, 4)` | `(stack, 0x4, 4), (const, 0x3ec, 4)` | Integer addition |
| 310 | `0x435b61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 311 | `0x435b61` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000aad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x435b6d` | **INT_ADD** | `(unique, 0x10000ab1, 4)` | `(stack, 0x4, 4), (const, 0x3ba, 4)` | Integer addition |
| 313 | `0x435b6d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x9, 1)` | Store value to memory address |
| 314 | `0x435b6d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x435b6d` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x435b6d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ab1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x435b74` | **CALL** | `` | `(ram, 0x433280, 8), (stack, 0x4, 4), (const, 0x0, 4), (un...` | Direct function call |
| 318 | `0x435b74` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x435b74` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x435b74` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x435b74` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x435b74` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x435b74` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x435b74` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x435b74` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x435b74` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x435b74` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 328 | `0x435b83` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 329 | `0x435b83` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 330 | `0x435b83` | **COPY** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 331 | `0x435b84` | **INT_ADD** | `(unique, 0x10000ab5, 4)` | `(stack, 0x4, 4), (const, 0x390, 4)` | Integer addition |
| 332 | `0x435b84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 333 | `0x435b84` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x435b84` | **MULTIEQUAL** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x435b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000225, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x435b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x435b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100000af, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x435b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000177, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x435b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100001d9, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x435b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x435b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000185, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x435b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000025d, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x435b84` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ab5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x435b8a` | **INT_ADD** | `(unique, 0x10000ab9, 4)` | `(stack, 0x4, 4), (const, 0x394, 4)` | Integer addition |
| 345 | `0x435b8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 346 | `0x435b8a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ab9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x435b90` | **INT_ADD** | `(unique, 0x10000abd, 4)` | `(stack, 0x4, 4), (const, 0x3f8, 4)` | Integer addition |
| 348 | `0x435b90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 349 | `0x435b90` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000abd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x435b96` | **INT_ADD** | `(unique, 0x10000ac1, 4)` | `(stack, 0x4, 4), (const, 0x390, 4)` | Integer addition |
| 351 | `0x435b96` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ac1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x435b9c` | **INT_ADD** | `(unique, 0x10000ac5, 4)` | `(stack, 0x4, 4), (const, 0x394, 4)` | Integer addition |
| 353 | `0x435b9c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ac5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x435ba2` | **INT_ADD** | `(unique, 0x10000ac9, 4)` | `(stack, 0x4, 4), (const, 0x398, 4)` | Integer addition |
| 355 | `0x435ba2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 356 | `0x435ba2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x435ba2` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x435ba2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ac9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x435baa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 360 | `0x435baa` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x435baa` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 362 | `0x435bac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000acd, 4), (unique, 0x17...` | Store value to memory address |
| 363 | `0x435bac` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x435bac` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x435bac` | **CAST** | `(unique, 0x10000acd, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x435baf` | **CALL** | `` | `(ram, 0x41b950, 8)` | Direct function call |
| 367 | `0x435baf` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x435baf` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x435baf` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x435baf` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x435baf` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x435baf` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x435baf` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x435baf` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x435baf` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x435baf` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 377 | `0x435bb4` | **INT_ADD** | `(unique, 0x10000ad1, 4)` | `(stack, 0x4, 4), (const, 0x3a4, 4)` | Integer addition |
| 378 | `0x435bb4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 379 | `0x435bb4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ad1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x435bbb` | **INT_ADD** | `(unique, 0x10000ad5, 4)` | `(stack, 0x4, 4), (const, 0x3a6, 4)` | Integer addition |
| 381 | `0x435bbb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 382 | `0x435bbb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ad5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x435bc2` | **INT_ADD** | `(unique, 0x10000ad9, 4)` | `(stack, 0x4, 4), (const, 0x3b5, 4)` | Integer addition |
| 384 | `0x435bc2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 385 | `0x435bc2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ad9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x435bc8` | **INT_ADD** | `(unique, 0x10000add, 4)` | `(stack, 0x4, 4), (const, 0x3a4, 4)` | Integer addition |
| 387 | `0x435bc8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 388 | `0x435bc8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x435bc8` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x435bc8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000add, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x435bcf` | **INT_ADD** | `(unique, 0x10000ae1, 4)` | `(stack, 0x4, 4), (const, 0x3b8, 4)` | Integer addition |
| 392 | `0x435bcf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 393 | `0x435bcf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ae1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x435bd5` | **INT_ADD** | `(unique, 0x10000ae5, 4)` | `(stack, 0x4, 4), (const, 0x3b4, 4)` | Integer addition |
| 395 | `0x435bd5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 396 | `0x435bd5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x435bd5` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x435bd5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ae5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x435bdb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 400 | `0x435be1` | **INT_ADD** | `(unique, 0x10000ae9, 4)` | `(stack, 0x4, 4), (const, 0x3b7, 4)` | Integer addition |
| 401 | `0x435be1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 402 | `0x435be1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x435be1` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x435be1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ae9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 405 | `0x435beb` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000aed, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 406 | `0x435beb` | **CAST** | `(unique, 0x10000aed, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x435bee` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 408 | `0x435bf1` | **INT_ADD** | `(unique, 0x10000af1, 4)` | `(stack, 0x4, 4), (const, 0x3a8, 4)` | Integer addition |
| 409 | `0x435bf1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 410 | `0x435bf1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x435bf1` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x435bf1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000af1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x435bf8` | **INT_ADD** | `(unique, 0x10000af5, 4)` | `(stack, 0x4, 4), (const, 0x3b6, 4)` | Integer addition |
| 414 | `0x435bf8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 415 | `0x435bf8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000af5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 416 | `0x435bfe` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000af9, 4), (const, 0xffff, 4)` | Bitwise AND |
| 417 | `0x435bfe` | **CAST** | `(unique, 0x10000af9, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x435c01` | **INT_ADD** | `(unique, 0x10000afd, 4)` | `(stack, 0x4, 4), (const, 0x3b5, 4)` | Integer addition |
| 419 | `0x435c01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 420 | `0x435c01` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x435c01` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x435c01` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000afd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 423 | `0x435c07` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 424 | `0x435c07` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000081f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 425 | `0x435c07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b01, 4)` | Load value from memory address |
| 426 | `0x435c07` | **PTRSUB** | `(unique, 0x1000081f, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 427 | `0x435c07` | **CAST** | `(unique, 0x10000b01, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x435c0e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 429 | `0x435c0e` | **INT_ADD** | `(unique, 0x10000b05, 4)` | `(unique, 0x7100, 4), (register, 0x8, 4)` | Integer addition |
| 430 | `0x435c0e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 431 | `0x435c0e` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 432 | `0x435c0e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000b05, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x435c13` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000b09, 4)` | Load value from memory address |
| 434 | `0x435c13` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 435 | `0x435c13` | **CAST** | `(unique, 0x10000b09, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x435c16` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 437 | `0x435c1c` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 438 | `0x435c20` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 439 | `0x435c24` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 440 | `0x435c27` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000086f, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 441 | `0x435c27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b0d, 4)` | Load value from memory address |
| 442 | `0x435c27` | **PTRSUB** | `(unique, 0x1000086f, 4)` | `(const, 0x0, 4), (const, 0x96fa94, 4)` | Pointer subtraction or struct field offset access |
| 443 | `0x435c27` | **CAST** | `(unique, 0x10000b0d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x435c2d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer multiplication |
| 445 | `0x435c2d` | **INT_ADD** | `(unique, 0x10000b11, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 446 | `0x435c2d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000b11, 4)` | Type cast without changing bit representation |
| | | | | | |
| 447 | `0x435c30` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 448 | `0x435c34` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 449 | `0x435c34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 450 | `0x435c37` | **CBRANCH** | `` | `(ram, 0x435c43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 451 | `0x435c39` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 452 | `0x435c39` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 453 | `0x435c3d` | **INT_ADD** | `(unique, 0x10000b15, 4)` | `(stack, 0x4, 4), (const, 0x396, 4)` | Integer addition |
| 454 | `0x435c3d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 455 | `0x435c3d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer inequality comparison (!=) |
| 456 | `0x435c3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b15, 4)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x435c41` | **CBRANCH** | `` | `(ram, 0x435c46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 458 | `0x435c43` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 459 | `0x435c44` | **BRANCH** | `` | `(ram, 0x435c20, 1)` | Unconditional jump to target address |
| | | | | | |
| 460 | `0x435c46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 461 | `0x435c48` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000873, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 462 | `0x435c48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b19, 4)` | Load value from memory address |
| 463 | `0x435c48` | **PTRSUB** | `(unique, 0x10000873, 4)` | `(const, 0x0, 4), (const, 0x96fdf4, 4)` | Pointer subtraction or struct field offset access |
| 464 | `0x435c48` | **CAST** | `(unique, 0x10000b19, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x435c56` | **INT_RIGHT** | `(register, 0xc, 4)` | `(unique, 0x10000b1d, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 466 | `0x435c56` | **CAST** | `(unique, 0x10000b1d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 467 | `0x435c59` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 468 | `0x435c5c` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000b21, 4), (const, 0xffff, 4)` | Bitwise AND |
| 469 | `0x435c5c` | **CAST** | `(unique, 0x10000b21, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x435c5f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 471 | `0x435c5f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000823, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 472 | `0x435c5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b25, 4)` | Load value from memory address |
| 473 | `0x435c5f` | **PTRSUB** | `(unique, 0x10000823, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 474 | `0x435c5f` | **CAST** | `(unique, 0x10000b25, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 475 | `0x435c66` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 476 | `0x435c66` | **INT_ADD** | `(unique, 0x10000b29, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 477 | `0x435c66` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 478 | `0x435c66` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 479 | `0x435c66` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000b29, 4)` | Type cast without changing bit representation |
| | | | | | |
| 480 | `0x435c6b` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 481 | `0x435c6d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 482 | `0x435c6d` | **INT_ADD** | `(unique, 0x10000b2d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 483 | `0x435c6d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 484 | `0x435c6d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000b2d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 485 | `0x435c71` | **INT_ADD** | `(unique, 0x10000b31, 4)` | `(stack, 0x4, 4), (const, 0x3a6, 4)` | Integer addition |
| 486 | `0x435c71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 487 | `0x435c71` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x435c71` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x435c71` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b31, 4)` | Type cast without changing bit representation |
| | | | | | |
| 490 | `0x435c7b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420980, 8), (unique, 0x6800, 4)` | Direct function call |
| 491 | `0x435c7b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x435c7b` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x435c7b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x435c7b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x435c7b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x435c7b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x435c7b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x435c7b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x435c7b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x435c7b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (const, 0x775, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 501 | `0x435c80` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 502 | `0x435c82` | **INT_2COMP** | `(unique, 0x10000386, 1)` | `(register, 0x200, 1)` | Two's complement negation (unary minus) |
| | | | | | |
| 503 | `0x435c84` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x10000386, 1), (const, 0xfe, 1)` | Bitwise AND |
| | | | | | |
| 504 | `0x435c86` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 505 | `0x435c88` | **INT_ADD** | `(unique, 0x10000b35, 4)` | `(stack, 0x4, 4), (const, 0x3b6, 4)` | Integer addition |
| 506 | `0x435c88` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 507 | `0x435c88` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x435c88` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x435c88` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b35, 4)` | Type cast without changing bit representation |
| | | | | | |
| 510 | `0x435c8e` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x435c8e` | **MULTIEQUAL** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x435c8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000225, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x435c8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x435c8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100000af, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x435c8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000177, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x435c8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100001d9, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x435c8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x435c8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000185, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x435c8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000025d, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 520 | `0x435c97` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 521 | `0x435c9c` | **CALL** | `` | `(ram, 0x403d60, 8), (unique, 0x7600, 4), (const, 0x2, 4),...` | Direct function call |
| 522 | `0x435c9c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x435c9c` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x435c9c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x435c9c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x435c9c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x435c9c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x435c9c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x435c9c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x435c9c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x435c9c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x435c9c` | **PTRSUB** | `(unique, 0x10000813, 4)` | `(const, 0x0, 4), (const, 0x4241b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 533 | `0x435caa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 534 | `0x435caf` | **CALL** | `` | `(ram, 0x403d60, 8), (unique, 0x7600, 4), (const, 0x4, 4),...` | Direct function call |
| 535 | `0x435caf` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x435caf` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x435caf` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x435caf` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x435caf` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x435caf` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x435caf` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x435caf` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x435caf` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x435caf` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x435caf` | **PTRSUB** | `(unique, 0x1000080f, 4)` | `(const, 0x0, 4), (const, 0x4241a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 546 | `0x435cb4` | **INT_ADD** | `(unique, 0x10000b39, 4)` | `(stack, 0x4, 4), (const, 0x3a4, 4)` | Integer addition |
| 547 | `0x435cb4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 548 | `0x435cb4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b39, 4)` | Type cast without changing bit representation |
| | | | | | |
| 549 | `0x435cbb` | **INT_ADD** | `(unique, 0x10000b3d, 4)` | `(stack, 0x4, 4), (const, 0x3b5, 4)` | Integer addition |
| 550 | `0x435cbb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 551 | `0x435cbb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b3d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 552 | `0x435cc1` | **INT_ADD** | `(unique, 0x10000b41, 4)` | `(stack, 0x4, 4), (const, 0x390, 4)` | Integer addition |
| 553 | `0x435cc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 554 | `0x435cc1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b41, 4)` | Type cast without changing bit representation |
| | | | | | |
| 555 | `0x435cc7` | **COPY** | `(stack, 0xffffffffffffffd0, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 556 | `0x435ccc` | **INT_ADD** | `(unique, 0x10000b45, 4)` | `(stack, 0x4, 4), (const, 0x3a6, 4)` | Integer addition |
| 557 | `0x435ccc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 558 | `0x435ccc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b45, 4)` | Type cast without changing bit representation |
| | | | | | |
| 559 | `0x435cd3` | **COPY** | `(stack, 0xffffffffffffffd2, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 560 | `0x435cd8` | **INT_ADD** | `(unique, 0x10000b49, 4)` | `(stack, 0x4, 4), (const, 0x3f8, 4)` | Integer addition |
| 561 | `0x435cd8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b49, 4)` | Type cast without changing bit representation |
| | | | | | |
| 562 | `0x435cde` | **COPY** | `(stack, 0xffffffffffffffbc, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 563 | `0x435ce2` | **INT_ADD** | `(unique, 0x10000b4d, 4)` | `(stack, 0x4, 4), (const, 0x3b6, 4)` | Integer addition |
| 564 | `0x435ce2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 565 | `0x435ce2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b4d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 566 | `0x435ce8` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 567 | `0x435cec` | **INT_ADD** | `(unique, 0x10000b51, 4)` | `(stack, 0x4, 4), (const, 0x394, 4)` | Integer addition |
| 568 | `0x435cec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 569 | `0x435cec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b51, 4)` | Type cast without changing bit representation |
| | | | | | |
| 570 | `0x435cf6` | **COPY** | `(stack, 0xffffffffffffffbd, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 571 | `0x435cfa` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 572 | `0x435cfe` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 573 | `0x435d00` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 574 | `0x435d10` | **INT_ADD** | `(unique, 0x10000b55, 4)` | `(stack, 0x4, 4), (const, 0x418, 4)` | Integer addition |
| 575 | `0x435d10` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 576 | `0x435d10` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 577 | `0x435d10` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x7600, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x435d10` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x435d10` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x435d10` | **MULTIEQUAL** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4)` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x435d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x435d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x435d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x435d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x6800, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x435d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x435d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x435d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x435d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x435d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x435d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x435d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 2)` | `(stack, 0xffffffffffffffd0, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x435d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd2, 2)` | `(stack, 0xffffffffffffffd2, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x435d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x435d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x435d10` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b55, 4)` | Type cast without changing bit representation |
| | | | | | |
| 596 | `0x435d19` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 597 | `0x435d19` | **CBRANCH** | `` | `(ram, 0x435d63, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 598 | `0x435d1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffa8, 4)` | Load value from memory address |
| | | | | | |
| 599 | `0x435d21` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 600 | `0x435d21` | **SUBPIECE** | `(register, 0x0, 2)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 601 | `0x435d24` | **CBRANCH** | `` | `(ram, 0x435d63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 602 | `0x435d26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 603 | `0x435d26` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 604 | `0x435d2e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 605 | `0x435d38` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 606 | `0x435d3b` | **CALL** | `(unique, 0x10000b5d, 4)` | `(ram, 0x451350, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 607 | `0x435d3b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x435d3b` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x435d3b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x435d3b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x435d3b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x435d3b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x435d3b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x435d3b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x435d3b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x435d3b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x435d3b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x435d3b` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x435d3b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 2)` | `(stack, 0xffffffffffffffd0, 2), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x435d3b` | **INDIRECT** | `(stack, 0xffffffffffffffd2, 2)` | `(stack, 0xffffffffffffffd2, 2), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x435d3b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x435d3b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x435d3b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000b5d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 624 | `0x435d40` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 625 | `0x435d46` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 626 | `0x435d46` | **PTRSUB** | `(unique, 0x1000098b, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 627 | `0x435d46` | **INT_ADD** | `(unique, 0x100009bb, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer addition |
| 628 | `0x435d46` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000098b, 4), (unique, 0x100009bb, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 629 | `0x435d4b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420980, 8), (register, 0x14, 4)` | Direct function call |
| 630 | `0x435d4b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x83c, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x435d4b` | **INDIRECT** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (const, 0x83c, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x435d4b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x83c, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x435d4b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x83c, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x435d4b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x83c, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x435d4b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x83c, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x435d4b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x83c, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x435d4b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x83c, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x435d4b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x83c, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x435d4b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x83c, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x435d4b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x83c, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x435d4b` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x83c, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x435d4b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 2)` | `(stack, 0xffffffffffffffd0, 2), (const, 0x83c, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x435d4b` | **INDIRECT** | `(stack, 0xffffffffffffffd2, 2)` | `(stack, 0xffffffffffffffd2, 2), (const, 0x83c, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x435d4b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x83c, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x435d4b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x83c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 646 | `0x435d50` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 647 | `0x435d52` | **INT_2COMP** | `(unique, 0x100003ce, 1)` | `(register, 0x200, 1)` | Two's complement negation (unary minus) |
| | | | | | |
| 648 | `0x435d54` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x100003ce, 1), (const, 0xfe, 1)` | Bitwise AND |
| | | | | | |
| 649 | `0x435d56` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 650 | `0x435d58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 1)` | Store value to memory address |
| 651 | `0x435d58` | **INT_ADD** | `(unique, 0x100008ab, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer addition |
| 652 | `0x435d58` | **PTRSUB** | `(unique, 0x100008af, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 653 | `0x435d58` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100008af, 4), (unique, 0x100008ab, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 654 | `0x435d61` | **BRANCH** | `` | `(ram, 0x435d6c, 1)` | Unconditional jump to target address |
| | | | | | |
| 655 | `0x435d63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xffff, 2)` | Store value to memory address |
| 656 | `0x435d63` | **PTRSUB** | `(unique, 0x1000099b, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 657 | `0x435d63` | **INT_ADD** | `(unique, 0x100009c3, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer addition |
| 658 | `0x435d63` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000099b, 4), (unique, 0x100009c3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 659 | `0x435d68` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000b59, 4), (const, 0xfff...` | Store value to memory address |
| 660 | `0x435d68` | **CAST** | `(unique, 0x10000b59, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 661 | `0x435d6c` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x435d6c` | **MULTIEQUAL** | `(ram, 0x8a5f44, 4)` | `(ram, 0x8a5f44, 4), (ram, 0x8a5f44, 4)` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x435d6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x435d6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x435d6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x435d6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x435d6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x435d6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x435d6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x435d6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x435d6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x435d6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x435d6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 2)` | `(stack, 0xffffffffffffffd0, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x435d6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd2, 2)` | `(stack, 0xffffffffffffffd2, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x435d6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x435d6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x435d6c` | **COPY** | `(unique, 0x100009d7, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 678 | `0x435d70` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 679 | `0x435d71` | **PTRADD** | `(register, 0xc, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 680 | `0x435d74` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 681 | `0x435d7e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 682 | `0x435d7e` | **CBRANCH** | `` | `(ram, 0x435d10, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 683 | `0x435d80` | **COPY** | `(register, 0x0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 684 | `0x435d85` | **PIECE** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffde, 2), (stack, 0xffffffffffffffd...` | Concatenate two values into a larger one |
| 685 | `0x435d85` | **COPY** | `(stack, 0xffffffffffffffdc, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 686 | `0x435d85` | **COPY** | `(stack, 0xffffffffffffffde, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 687 | `0x435d90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000b61, 4), (const, 0xfff...` | Store value to memory address |
| 688 | `0x435d90` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x435d90` | **PTRSUB** | `(unique, 0x100008d7, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 690 | `0x435d90` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100008d7, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 691 | `0x435d90` | **CAST** | `(unique, 0x10000b61, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 692 | `0x435d95` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 693 | `0x435d99` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 694 | `0x435d99` | **CBRANCH** | `` | `(ram, 0x435d90, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |

---

[Next part →](pcode_2.md)