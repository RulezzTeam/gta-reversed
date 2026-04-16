# P-code Listing: `__strlwr`

> **Function:** `__strlwr` | **Entry:** `0x146865a` | **Total ops:** 151

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___crtLCMapStringA` | `0x146b15b` | — | [method.md](../crtLCMapStringA_0x146b15b/method.md) | No |
| `_malloc` | `0x1469bb8` | — | [method.md](../malloc_0x1469bb8/method.md) | No |
| `FUN_01467d9c` | `0x1467d9c` | — | [method.md](../FUN_01467d9c_0x1467d9c/method.md) | No |
| `_free` | `0x1469d14` | — | [method.md](../free_0x1469d14/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| bool | bool | — |
| undefined4 | undefined4 | — |
| char * | char | — |
| typedef BOOL int | typedef BOOL int | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1468668` | **COPY** | `(unique, 0x100001fc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14686b1` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x14686b6, 4)` | Direct copy/assignment of a value |
| 2 | `0x14686b1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146b15b, 8), (const, 0x3ffe181, 4), (const, 0x100...` | Direct function call |
| 3 | `0x14686b1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x14686b1` | **CAST** | `(unique, 0x100003c4, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x14686b6` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x14686bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x14686be` | **CBRANCH** | `` | `(ram, 0x1468749, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x14686c7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 9 | `0x14686ca` | **INT_AND** | `(unique, 0x100003c8, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 10 | `0x14686ca` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x14686cd` | **INT_2COMP** | `(unique, 0x100000ed, 4)` | `(unique, 0x100003cc, 4)` | Two's complement negation (unary minus) |
| 12 | `0x14686cd` | **PTRSUB** | `(unique, 0x1000020e, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x14686cd` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000020e, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 14 | `0x14686cd` | **PTRSUB** | `(unique, 0x1000021a, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x14686cd` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000021a, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 16 | `0x14686cd` | **CAST** | `(unique, 0x100003cc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x14686f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x10, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x14686f2` | **CBRANCH** | `` | `(ram, 0x146870a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x14686f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003d0, 4), (register, 0x...` | Store value to memory address |
| 20 | `0x14686f4` | **PTRSUB** | `(unique, 0x1000022e, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x14686f4` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000022e, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 22 | `0x14686f4` | **PTRSUB** | `(unique, 0x1000023a, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x14686f4` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000023a, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 24 | `0x14686f4` | **CAST** | `(unique, 0x100003d0, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x14686f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003d4, 4), (const, 0x146...` | Store value to memory address |
| 26 | `0x14686f7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1469bb8, 8), (unique, 0x1000004c, 4)` | Direct function call |
| 27 | `0x14686f7` | **LOAD** | `(unique, 0x1000004c, 4)` | `(const, 0x1a1, 4), (unique, 0x100003d8, 4)` | Load value from memory address |
| 28 | `0x14686f7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x14686f7` | **PTRSUB** | `(unique, 0x100002d6, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x14686f7` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100002d6, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 31 | `0x14686f7` | **CAST** | `(unique, 0x100003d4, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 32 | `0x14686f7` | **CAST** | `(unique, 0x100003d8, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x14686ff` | **COPY** | `(unique, 0x100001fd, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x1468706` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x1468708` | **CBRANCH** | `` | `(ram, 0x146873d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x146870a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003dc, 4), (const, 0x1, 4)` | Store value to memory address |
| 37 | `0x146870a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x146870a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x146870a` | **MULTIEQUAL** | `(unique, 0x100001fb, 1)` | `(unique, 0x100001fc, 1), (unique, 0x100001fd, 1)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x146870a` | **PTRSUB** | `(unique, 0x100002e2, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x146870a` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100002e2, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 42 | `0x146870a` | **CAST** | `(unique, 0x100003dc, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x146870c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003e0, 4), (const, 0xe80...` | Store value to memory address |
| 44 | `0x146870c` | **PTRSUB** | `(unique, 0x100002ee, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x146870c` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100002ee, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 46 | `0x146870c` | **CAST** | `(unique, 0x100003e0, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x1468712` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003e4, 4), (register, 0x...` | Store value to memory address |
| 48 | `0x1468712` | **PTRSUB** | `(unique, 0x100002fa, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x1468712` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100002fa, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 50 | `0x1468712` | **CAST** | `(unique, 0x100003e4, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x1468715` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003e8, 4), (register, 0x...` | Store value to memory address |
| 52 | `0x1468715` | **PTRSUB** | `(unique, 0x10000306, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x1468715` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000306, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 54 | `0x1468715` | **CAST** | `(unique, 0x100003e8, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x1468716` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003ec, 4), (const, 0xfff...` | Store value to memory address |
| 56 | `0x1468716` | **PTRSUB** | `(unique, 0x10000312, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x1468716` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000312, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 58 | `0x1468716` | **CAST** | `(unique, 0x100003ec, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x1468718` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003f0, 4), (stack, 0x4, 4)` | Store value to memory address |
| 60 | `0x1468718` | **PTRSUB** | `(unique, 0x1000031e, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x1468718` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000031e, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 62 | `0x1468718` | **CAST** | `(unique, 0x100003f0, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x146871b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003f4, 4), (const, 0x100...` | Store value to memory address |
| 64 | `0x146871b` | **PTRSUB** | `(unique, 0x1000032a, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x146871b` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000032a, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 66 | `0x146871b` | **CAST** | `(unique, 0x100003f4, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x1468720` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003f8, 4), (const, 0x3ff...` | Store value to memory address |
| 68 | `0x1468720` | **PTRSUB** | `(unique, 0x1000026e, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x1468720` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000026e, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 70 | `0x1468720` | **PTRSUB** | `(unique, 0x1000027a, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x1468720` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000027a, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 72 | `0x1468720` | **CAST** | `(unique, 0x100003f8, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x1468726` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x146872b...` | Store value to memory address |
| 74 | `0x1468726` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146b15b, 8), (unique, 0x10000054, 4), (unique, 0x...` | Direct function call |
| 75 | `0x1468726` | **LOAD** | `(unique, 0x10000054, 4)` | `(const, 0x1a1, 4), (unique, 0x10000404, 4)` | Load value from memory address |
| 76 | `0x1468726` | **LOAD** | `(unique, 0x1000005c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000408, 4)` | Load value from memory address |
| 77 | `0x1468726` | **LOAD** | `(unique, 0x10000064, 4)` | `(const, 0x1a1, 4), (unique, 0x1000040c, 4)` | Load value from memory address |
| 78 | `0x1468726` | **LOAD** | `(unique, 0x1000006c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000410, 4)` | Load value from memory address |
| 79 | `0x1468726` | **LOAD** | `(unique, 0x10000074, 4)` | `(const, 0x1a1, 4), (unique, 0x10000414, 4)` | Load value from memory address |
| 80 | `0x1468726` | **LOAD** | `(unique, 0x1000007c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000418, 4)` | Load value from memory address |
| 81 | `0x1468726` | **LOAD** | `(unique, 0x10000084, 4)` | `(const, 0x1a1, 4), (unique, 0x1000041c, 4)` | Load value from memory address |
| 82 | `0x1468726` | **LOAD** | `(unique, 0x1000008c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000420, 4)` | Load value from memory address |
| 83 | `0x1468726` | **LOAD** | `(unique, 0x10000094, 4)` | `(const, 0x1a1, 4), (unique, 0x10000424, 4)` | Load value from memory address |
| 84 | `0x1468726` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1468726` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1468726` | **PTRSUB** | `(unique, 0x10000336, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x1468726` | **INT_ADD** | `(unique, 0x10000400, 4)` | `(unique, 0x100003fc, 4), (unique, 0x100000ed, 4)` | Integer addition |
| 88 | `0x1468726` | **PTRSUB** | `(unique, 0x10000342, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x1468726` | **PTRADD** | `(unique, 0x10000058, 4)` | `(unique, 0x10000342, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 90 | `0x1468726` | **PTRSUB** | `(unique, 0x1000034e, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| 91 | `0x1468726` | **PTRADD** | `(unique, 0x10000060, 4)` | `(unique, 0x1000034e, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 92 | `0x1468726` | **PTRSUB** | `(unique, 0x1000035a, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x1468726` | **PTRADD** | `(unique, 0x10000068, 4)` | `(unique, 0x1000035a, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 94 | `0x1468726` | **PTRSUB** | `(unique, 0x10000366, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x1468726` | **PTRADD** | `(unique, 0x10000070, 4)` | `(unique, 0x10000366, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 96 | `0x1468726` | **PTRSUB** | `(unique, 0x10000372, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 97 | `0x1468726` | **PTRADD** | `(unique, 0x10000078, 4)` | `(unique, 0x10000372, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 98 | `0x1468726` | **PTRSUB** | `(unique, 0x1000037e, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x1468726` | **PTRADD** | `(unique, 0x10000080, 4)` | `(unique, 0x1000037e, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 100 | `0x1468726` | **PTRSUB** | `(unique, 0x1000038a, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x1468726` | **PTRADD** | `(unique, 0x10000088, 4)` | `(unique, 0x1000038a, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 102 | `0x1468726` | **CAST** | `(unique, 0x100003fc, 4)` | `(unique, 0x10000336, 4)` | Type cast without changing bit representation |
| 103 | `0x1468726` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000400, 4)` | Type cast without changing bit representation |
| 104 | `0x1468726` | **CAST** | `(unique, 0x10000404, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 105 | `0x1468726` | **CAST** | `(unique, 0x10000408, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| 106 | `0x1468726` | **CAST** | `(unique, 0x1000040c, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| 107 | `0x1468726` | **CAST** | `(unique, 0x10000410, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| 108 | `0x1468726` | **CAST** | `(unique, 0x10000414, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| 109 | `0x1468726` | **CAST** | `(unique, 0x10000418, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| 110 | `0x1468726` | **CAST** | `(unique, 0x1000041c, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| 111 | `0x1468726` | **CAST** | `(unique, 0x10000420, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| 112 | `0x1468726` | **CAST** | `(unique, 0x10000424, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x146872e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 114 | `0x1468730` | **CBRANCH** | `` | `(ram, 0x146873d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x1468732` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000428, 4), (register, 0x...` | Store value to memory address |
| 116 | `0x1468732` | **PTRSUB** | `(unique, 0x10000396, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 117 | `0x1468732` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000396, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 118 | `0x1468732` | **CAST** | `(unique, 0x10000428, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x1468733` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000042c, 4), (stack, 0x4, 4)` | Store value to memory address |
| 120 | `0x1468733` | **PTRSUB** | `(unique, 0x100003a2, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| 121 | `0x1468733` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100003a2, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 122 | `0x1468733` | **CAST** | `(unique, 0x1000042c, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x1468736` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000430, 4), (const, 0x146...` | Store value to memory address |
| 124 | `0x1468736` | **CALL** | `` | `(ram, 0x1467d9c, 8)` | Direct function call |
| 125 | `0x1468736` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1468736` | **PTRSUB** | `(unique, 0x100003ae, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 127 | `0x1468736` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100003ae, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 128 | `0x1468736` | **CAST** | `(unique, 0x10000430, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x146873d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x146873d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x146873d` | **MULTIEQUAL** | `(unique, 0x100001fa, 1)` | `(unique, 0x100001fd, 1), (unique, 0x100001fb, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x1468740` | **CBRANCH** | `` | `(ram, 0x1468749, 1), (unique, 0x100001fa, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x1468742` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000434, 4), (register, 0x...` | Store value to memory address |
| 134 | `0x1468742` | **PTRSUB** | `(unique, 0x100002ba, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 135 | `0x1468742` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100002ba, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 136 | `0x1468742` | **PTRSUB** | `(unique, 0x100002c6, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 137 | `0x1468742` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100002c6, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 138 | `0x1468742` | **CAST** | `(unique, 0x10000434, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x1468743` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000438, 4), (const, 0x146...` | Store value to memory address |
| 140 | `0x1468743` | **CALL** | `` | `(ram, 0x1469d14, 8), (unique, 0x100000a1, 4)` | Direct function call |
| 141 | `0x1468743` | **LOAD** | `(unique, 0x100000a1, 4)` | `(const, 0x1a1, 4), (unique, 0x1000043c, 4)` | Load value from memory address |
| 142 | `0x1468743` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x1468743` | **PTRSUB** | `(unique, 0x100003ba, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| 144 | `0x1468743` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100003ba, 4), (unique, 0x100000ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 145 | `0x1468743` | **CAST** | `(unique, 0x10000438, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 146 | `0x1468743` | **CAST** | `(unique, 0x1000043c, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x146874c` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 148 | `0x146874c` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x1468754` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 150 | `0x1468754` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |