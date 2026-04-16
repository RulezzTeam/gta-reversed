# P-code Listing: `FUN_00836c58`

> **Function:** `FUN_00836c58` | **Entry:** `0x836c58` | **Total ops:** 327

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__getptd` | `0x827b3d` | — | [method.md](../getptd_0x827b3d/method.md) | No |
| `___updatetlocinfo` | `0x825456` | — | [method.md](../updatetlocinfo_0x825456/method.md) | No |
| `FUN_0082bb1e` | `0x82bb1e` | — | [method.md](../FUN_0082bb1e_0x82bb1e/method.md) | No |
| `_malloc` | `0x824257` | — | [method.md](../malloc_0x824257/method.md) | No |
| `FUN_00826590` | `0x826590` | — | [method.md](../FUN_00826590_0x826590/method.md) | No |
| `_free` | `0x82413f` | — | [method.md](../free_0x82413f/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| char *[3] | char *[3 | — |
| int[3] | int[3 | — |
| wchar_t *[3] | wchar_t *[3 | — |
| undefined1 * | undefined1 | — |
| typedef pthreadlocinfo threadlocaleinfostruct * | typedef pthreadlocinfo threadlocaleinfostruct | — |
| int | int | — |
| bool | bool | — |
| typedef _ptiddata _tiddata * | typedef _ptiddata _tiddata | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x836c5f` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x836c66` | **COPY** | `(unique, 0x10000158, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x836c69` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x836c6e, 4)` | Direct copy/assignment of a value |
| 3 | `0x836c69` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x827b3d, 8)` | Direct function call |
| 4 | `0x836c69` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x836c69` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x836c6e` | **LOAD** | `(unique, 0x100003a7, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x836c6e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x836c6e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x836c74` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x100003ab, 4)` | Integer inequality comparison (!=) |
| 10 | `0x836c74` | **CAST** | `(unique, 0x100003ab, 4)` | `(ram, 0x8e2f14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x836c7a` | **CBRANCH** | `` | `(ram, 0x836c86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x836c7c` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x836c81, 4)` | Direct copy/assignment of a value |
| 13 | `0x836c7c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x825456, 8)` | Direct function call |
| 14 | `0x836c7c` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x836c7c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x836c86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x836c86` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x836c86` | **MULTIEQUAL** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (ram, 0x8e2f14, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x836c86` | **PTRSUB** | `(unique, 0x1000016a, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x836c86` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x1000016a, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x836c89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x836c8b` | **CBRANCH** | `` | `(ram, 0x836cb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x836c92` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 24 | `0x836c92` | **INT_NOTEQUAL** | `(unique, 0x100002ae, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x836c94` | **CBRANCH** | `` | `(ram, 0x836d63, 1), (unique, 0x100002ae, 1)` | Conditional branch based on boolean condition |
| 26 | `0x836c94` | **MULTIEQUAL** | `(unique, 0x100002af, 4)` | `(ram, 0x8e2f14, 4), (ram, 0x8e2f14, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x836c94` | **MULTIEQUAL** | `(unique, 0x100002b3, 4)` | `(unique, 0x100003a3, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x836c94` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x836c94` | **COPY** | `(unique, 0x100003a3, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x836c9a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100002b3, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x836c9f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x40, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 32 | `0x836c9f` | **CBRANCH** | `` | `(ram, 0x836cab, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x836ca4` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17000, 1), (const, 0x5b, 1)` | Signed integer less-than (<) |
| 34 | `0x836ca4` | **CBRANCH** | `` | `(ram, 0x836cab, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x836ca6` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer addition |
| | | | | | |
| 36 | `0x836ca9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002b3, 4), (register, 0x...` | Store value to memory address |
| 37 | `0x836ca9` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(unique, 0x100002af, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x836cab` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x100002b3, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x836cab` | **MULTIEQUAL** | `(ram, 0x8e2f14, 4)` | `(unique, 0x100002af, 4), (unique, 0x100002af, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x836cac` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0x836cb5` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x836cb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x836cb7` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x836cba` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x836cbb` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x836cbc` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x836cbe` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x836cc1` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x836cc7` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x836ccc, 4)` | Direct copy/assignment of a value |
| 50 | `0x836cc7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82bb1e, 8)` | Direct function call |
| 51 | `0x836cc7` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x836cc7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x836cc7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x17200, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x836cc7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x836cc7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x836cc7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x836cc7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x836cc7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x836cc7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x836cc7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x836cd2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x836cd4` | **CBRANCH** | `` | `(ram, 0x836d60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x836cdd` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 64 | `0x836ce0` | **INT_AND** | `(unique, 0x100003af, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 65 | `0x836ce0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x836ce3` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x836ce8, 4)` | Direct copy/assignment of a value |
| 67 | `0x836ce3` | **INT_2COMP** | `(unique, 0x1000007d, 4)` | `(unique, 0x100003b3, 4)` | Two's complement negation (unary minus) |
| 68 | `0x836ce3` | **PTRSUB** | `(unique, 0x1000017a, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x836ce3` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000017a, 4), (unique, 0x1000007d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 70 | `0x836ce3` | **CAST** | `(unique, 0x100003b3, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x836d0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x10, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x836d0f` | **CBRANCH** | `` | `(ram, 0x836d27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x836d11` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x0, 4)` | Store value to memory address |
| 74 | `0x836d11` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x836d11` | **INT_ADD** | `(unique, 0x100002c0, 4)` | `(unique, 0x1000007d, 4), (const, 0x8, 4)` | Integer addition |
| 76 | `0x836d11` | **PTRSUB** | `(unique, 0x100002c4, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x836d11` | **INT_ADD** | `(unique, 0x100003bb, 4)` | `(unique, 0x100003b7, 4), (unique, 0x100002c0, 4)` | Integer addition |
| 78 | `0x836d11` | **INT_ADD** | `(unique, 0x100002d0, 4)` | `(unique, 0x1000007d, 4), (const, 0x8, 4)` | Integer addition |
| 79 | `0x836d11` | **PTRSUB** | `(unique, 0x100002d4, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x836d11` | **INT_ADD** | `(unique, 0x100003c3, 4)` | `(unique, 0x100003bf, 4), (unique, 0x100002d0, 4)` | Integer addition |
| 81 | `0x836d11` | **CAST** | `(unique, 0x100003b7, 4)` | `(unique, 0x100002c4, 4)` | Type cast without changing bit representation |
| 82 | `0x836d11` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100003bb, 4)` | Type cast without changing bit representation |
| 83 | `0x836d11` | **CAST** | `(unique, 0x100003bf, 4)` | `(unique, 0x100002d4, 4)` | Type cast without changing bit representation |
| 84 | `0x836d11` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100003c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x836d14` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x836d19, 4)` | Store value to memory address |
| 86 | `0x836d14` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (unique, 0x10000013, 4)` | Direct function call |
| 87 | `0x836d14` | **LOAD** | `(unique, 0x10000013, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 88 | `0x836d14` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x836d14` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x836d14` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x836d14` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x836d14` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x836d14` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x836d14` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x836d14` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x836d14` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x836d14` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x836d14` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x836d14` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x836d14` | **INT_ADD** | `(unique, 0x100002e0, 4)` | `(unique, 0x1000007d, 4), (const, 0x4, 4)` | Integer addition |
| 101 | `0x836d14` | **PTRSUB** | `(unique, 0x100002e4, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x836d14` | **INT_ADD** | `(unique, 0x100003cb, 4)` | `(unique, 0x100003c7, 4), (unique, 0x100002e0, 4)` | Integer addition |
| 103 | `0x836d14` | **CAST** | `(unique, 0x100003c7, 4)` | `(unique, 0x100002e4, 4)` | Type cast without changing bit representation |
| 104 | `0x836d14` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100003cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x836d1c` | **COPY** | `(unique, 0x10000159, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x836d23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x836d25` | **CBRANCH** | `` | `(ram, 0x836d54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x836d27` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x1, 4)` | Store value to memory address |
| 109 | `0x836d27` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x836d27` | **MULTIEQUAL** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (ram, 0x8e2f14, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x836d27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x836d27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x836d27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x836d27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x836d27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x836d27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x836d27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x836d27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x836d27` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x836d27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x836d27` | **MULTIEQUAL** | `(unique, 0x10000157, 1)` | `(unique, 0x10000158, 1), (unique, 0x10000159, 1)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x836d27` | **INT_ADD** | `(unique, 0x100002f0, 4)` | `(unique, 0x1000007d, 4), (const, 0x8, 4)` | Integer addition |
| 123 | `0x836d27` | **PTRSUB** | `(unique, 0x100002f4, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x836d27` | **INT_ADD** | `(unique, 0x100003d3, 4)` | `(unique, 0x100003cf, 4), (unique, 0x100002f0, 4)` | Integer addition |
| 125 | `0x836d27` | **CAST** | `(unique, 0x100003cf, 4)` | `(unique, 0x100002f4, 4)` | Type cast without changing bit representation |
| 126 | `0x836d27` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100003d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x836d29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x836d29` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 129 | `0x836d29` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x836d29` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x836d29` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x836d29` | **INT_ADD** | `(unique, 0x10000300, 4)` | `(unique, 0x1000007d, 4), (const, 0x4, 4)` | Integer addition |
| 133 | `0x836d29` | **PTRSUB** | `(unique, 0x10000304, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x836d29` | **INT_ADD** | `(unique, 0x100003db, 4)` | `(unique, 0x100003d7, 4), (unique, 0x10000300, 4)` | Integer addition |
| 135 | `0x836d29` | **CAST** | `(unique, 0x100003d7, 4)` | `(unique, 0x10000304, 4)` | Type cast without changing bit representation |
| 136 | `0x836d29` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100003db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x836d2c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x0, 4)` | Store value to memory address |
| 138 | `0x836d2c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x836d2c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x836d2c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x836d2c` | **PTRSUB** | `(unique, 0x1000022e, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 142 | `0x836d2c` | **INT_ADD** | `(unique, 0x100003e3, 4)` | `(unique, 0x100003df, 4), (unique, 0x1000007d, 4)` | Integer addition |
| 143 | `0x836d2c` | **CAST** | `(unique, 0x100003df, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| 144 | `0x836d2c` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100003e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x836d2f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x1c, 4)` | Store value to memory address |
| 146 | `0x836d2f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x836d2f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x836d2f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x836d2f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x836d2f` | **INT_ADD** | `(unique, 0x10000310, 4)` | `(unique, 0x1000007d, 4), (const, 0x8, 4)` | Integer addition |
| 151 | `0x836d2f` | **PTRSUB** | `(unique, 0x10000314, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 152 | `0x836d2f` | **INT_ADD** | `(unique, 0x100003eb, 4)` | `(unique, 0x100003e7, 4), (unique, 0x10000310, 4)` | Integer addition |
| 153 | `0x836d2f` | **CAST** | `(unique, 0x100003e7, 4)` | `(unique, 0x10000314, 4)` | Type cast without changing bit representation |
| 154 | `0x836d2f` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100003eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x836d30` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0xfffffff...` | Store value to memory address |
| 156 | `0x836d30` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x836d30` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x836d30` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x836d30` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x836d30` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x836d30` | **INT_ADD** | `(unique, 0x10000320, 4)` | `(unique, 0x1000007d, 4), (const, 0x4, 4)` | Integer addition |
| 162 | `0x836d30` | **PTRSUB** | `(unique, 0x10000324, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 163 | `0x836d30` | **INT_ADD** | `(unique, 0x100003f3, 4)` | `(unique, 0x100003ef, 4), (unique, 0x10000320, 4)` | Integer addition |
| 164 | `0x836d30` | **CAST** | `(unique, 0x100003ef, 4)` | `(unique, 0x10000324, 4)` | Type cast without changing bit representation |
| 165 | `0x836d30` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100003f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x836d32` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (stack, 0x4, 4)` | Store value to memory address |
| 167 | `0x836d32` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x836d32` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x836d32` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x836d32` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x836d32` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x836d32` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x836d32` | **PTRSUB** | `(unique, 0x10000252, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 174 | `0x836d32` | **INT_ADD** | `(unique, 0x100003fb, 4)` | `(unique, 0x100003f7, 4), (unique, 0x1000007d, 4)` | Integer addition |
| 175 | `0x836d32` | **CAST** | `(unique, 0x100003f7, 4)` | `(unique, 0x10000252, 4)` | Type cast without changing bit representation |
| 176 | `0x836d32` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100003fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x836d35` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x100, 4)` | Store value to memory address |
| 178 | `0x836d35` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x836d35` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x836d35` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x836d35` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x836d35` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x836d35` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x836d35` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x836d35` | **INT_ADD** | `(unique, 0x10000330, 4)` | `(unique, 0x1000007d, 4), (const, 0x8, 4)` | Integer addition |
| 186 | `0x836d35` | **PTRSUB** | `(unique, 0x10000334, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| 187 | `0x836d35` | **INT_ADD** | `(unique, 0x10000403, 4)` | `(unique, 0x100003ff, 4), (unique, 0x10000330, 4)` | Integer addition |
| 188 | `0x836d35` | **CAST** | `(unique, 0x100003ff, 4)` | `(unique, 0x10000334, 4)` | Type cast without changing bit representation |
| 189 | `0x836d35` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000403, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x836d3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x836d3a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 192 | `0x836d3a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x836d3a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x836d3a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x836d3a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x836d3a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x836d3a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x836d3a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x836d3a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x836d3a` | **PTRSUB** | `(unique, 0x100001c6, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| 201 | `0x836d3a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x100001c6, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| 202 | `0x836d3a` | **INT_ADD** | `(unique, 0x10000344, 4)` | `(unique, 0x1000007d, 4), (const, 0x4, 4)` | Integer addition |
| 203 | `0x836d3a` | **PTRSUB** | `(unique, 0x10000348, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| 204 | `0x836d3a` | **INT_ADD** | `(unique, 0x1000040b, 4)` | `(unique, 0x10000407, 4), (unique, 0x10000344, 4)` | Integer addition |
| 205 | `0x836d3a` | **CAST** | `(unique, 0x10000407, 4)` | `(unique, 0x10000348, 4)` | Type cast without changing bit representation |
| 206 | `0x836d3a` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000040b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x836d3d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x836d42, 4)` | Store value to memory address |
| 208 | `0x836d3d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82bb1e, 8)` | Direct function call |
| 209 | `0x836d3d` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x836d3d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x836d3d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x836d3d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x836d3d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x836d3d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x836d3d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x836d3d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x836d3d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x836d3d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x836d3d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x836d3d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x836d3d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x836d3d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x836d3d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x836d3d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x836d3d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x836d3d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x836d3d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x836d3d` | **PTRSUB** | `(unique, 0x10000276, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| 229 | `0x836d3d` | **INT_ADD** | `(unique, 0x10000413, 4)` | `(unique, 0x1000040f, 4), (unique, 0x1000007d, 4)` | Integer addition |
| 230 | `0x836d3d` | **CAST** | `(unique, 0x1000040f, 4)` | `(unique, 0x10000276, 4)` | Type cast without changing bit representation |
| 231 | `0x836d3d` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000413, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x836d45` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 233 | `0x836d47` | **CBRANCH** | `` | `(ram, 0x836d54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x836d49` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x1c, 4)` | Store value to memory address |
| 235 | `0x836d49` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x836d49` | **INT_ADD** | `(unique, 0x10000354, 4)` | `(unique, 0x1000007d, 4), (const, 0x8, 4)` | Integer addition |
| 237 | `0x836d49` | **PTRSUB** | `(unique, 0x10000358, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 238 | `0x836d49` | **INT_ADD** | `(unique, 0x1000041b, 4)` | `(unique, 0x10000417, 4), (unique, 0x10000354, 4)` | Integer addition |
| 239 | `0x836d49` | **CAST** | `(unique, 0x10000417, 4)` | `(unique, 0x10000358, 4)` | Type cast without changing bit representation |
| 240 | `0x836d49` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000041b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x836d4a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (stack, 0x4, 4)` | Store value to memory address |
| 242 | `0x836d4a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x836d4a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x836d4a` | **INT_ADD** | `(unique, 0x10000364, 4)` | `(unique, 0x1000007d, 4), (const, 0x4, 4)` | Integer addition |
| 245 | `0x836d4a` | **PTRSUB** | `(unique, 0x10000368, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 246 | `0x836d4a` | **INT_ADD** | `(unique, 0x10000423, 4)` | `(unique, 0x1000041f, 4), (unique, 0x10000364, 4)` | Integer addition |
| 247 | `0x836d4a` | **CAST** | `(unique, 0x1000041f, 4)` | `(unique, 0x10000368, 4)` | Type cast without changing bit representation |
| 248 | `0x836d4a` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000423, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x836d4d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x836d52, 4)` | Store value to memory address |
| 250 | `0x836d4d` | **CALL** | `` | `(ram, 0x826590, 8)` | Direct function call |
| 251 | `0x836d4d` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x836d4d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x836d4d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x836d4d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x836d4d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x836d4d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x836d4d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x836d4d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x836d4d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x836d4d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x836d4d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x836d4d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x836d4d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x836d4d` | **PTRSUB** | `(unique, 0x1000029a, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 265 | `0x836d4d` | **INT_ADD** | `(unique, 0x1000042b, 4)` | `(unique, 0x10000427, 4), (unique, 0x1000007d, 4)` | Integer addition |
| 266 | `0x836d4d` | **CAST** | `(unique, 0x10000427, 4)` | `(unique, 0x1000029a, 4)` | Type cast without changing bit representation |
| 267 | `0x836d4d` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000042b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x836d54` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x836d54` | **MULTIEQUAL** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (ram, 0x8e2f14, 4), (ram, 0x8e2f14, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x836d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x836d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x836d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x836d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x836d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x836d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x836d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x836d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x836d54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x836d54` | **MULTIEQUAL** | `(unique, 0x10000156, 1)` | `(unique, 0x10000159, 1), (unique, 0x10000157, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 280 | `0x836d57` | **CBRANCH** | `` | `(ram, 0x836d60, 1), (unique, 0x100003a2, 1)` | Conditional branch based on boolean condition |
| 281 | `0x836d57` | **BOOL_NEGATE** | `(unique, 0x100003a2, 1)` | `(unique, 0x10000156, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 282 | `0x836d59` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x1c, 4)` | Store value to memory address |
| 283 | `0x836d59` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x836d59` | **INT_ADD** | `(unique, 0x10000374, 4)` | `(unique, 0x1000007d, 4), (const, 0x8, 4)` | Integer addition |
| 285 | `0x836d59` | **PTRSUB** | `(unique, 0x10000378, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 286 | `0x836d59` | **INT_ADD** | `(unique, 0x10000433, 4)` | `(unique, 0x1000042f, 4), (unique, 0x10000374, 4)` | Integer addition |
| 287 | `0x836d59` | **INT_ADD** | `(unique, 0x10000384, 4)` | `(unique, 0x1000007d, 4), (const, 0x8, 4)` | Integer addition |
| 288 | `0x836d59` | **PTRSUB** | `(unique, 0x10000388, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 289 | `0x836d59` | **INT_ADD** | `(unique, 0x1000043b, 4)` | `(unique, 0x10000437, 4), (unique, 0x10000384, 4)` | Integer addition |
| 290 | `0x836d59` | **CAST** | `(unique, 0x1000042f, 4)` | `(unique, 0x10000378, 4)` | Type cast without changing bit representation |
| 291 | `0x836d59` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000433, 4)` | Type cast without changing bit representation |
| 292 | `0x836d59` | **CAST** | `(unique, 0x10000437, 4)` | `(unique, 0x10000388, 4)` | Type cast without changing bit representation |
| 293 | `0x836d59` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000043b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x836d5a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x100001...` | Store value to memory address |
| 295 | `0x836d5a` | **CALL** | `` | `(ram, 0x82413f, 8), (unique, 0x10000025, 4)` | Direct function call |
| 296 | `0x836d5a` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 297 | `0x836d5a` | **LOAD** | `(unique, 0x10000025, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 298 | `0x836d5a` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x836d5a` | **COPY** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4)` | Direct copy/assignment of a value |
| 300 | `0x836d5a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x836d5a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x836d5a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x836d5a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x836d5a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x836d5a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x836d5a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x836d5a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x836d5a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x836d5a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x836d5a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x836d5a` | **PTRSUB** | `(unique, 0x1000015a, 4)` | `(const, 0x0, 4), (const, 0x836d5f, 4)` | Pointer subtraction or struct field offset access |
| 312 | `0x836d5a` | **INT_ADD** | `(unique, 0x10000394, 4)` | `(unique, 0x1000007d, 4), (const, 0x4, 4)` | Integer addition |
| 313 | `0x836d5a` | **PTRSUB** | `(unique, 0x10000398, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 314 | `0x836d5a` | **INT_ADD** | `(unique, 0x10000443, 4)` | `(unique, 0x1000043f, 4), (unique, 0x10000394, 4)` | Integer addition |
| 315 | `0x836d5a` | **CAST** | `(unique, 0x1000043f, 4)` | `(unique, 0x10000398, 4)` | Type cast without changing bit representation |
| 316 | `0x836d5a` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000443, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x836d63` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 318 | `0x836d63` | **COPY** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4)` | Direct copy/assignment of a value |
| 319 | `0x836d63` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 320 | `0x836d63` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 321 | `0x836d6b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 322 | `0x836d6b` | **COPY** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4)` | Direct copy/assignment of a value |
| 323 | `0x836d6b` | **COPY** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4)` | Direct copy/assignment of a value |
| 324 | `0x836d6b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 325 | `0x836d6b` | **COPY** | `(ram, 0x8e2f14, 4)` | `(unique, 0x100002af, 4)` | Direct copy/assignment of a value |
| 326 | `0x836d6b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |