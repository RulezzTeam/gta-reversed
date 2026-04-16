# P-code Listing: `FUN_0082bb1e`

> **Function:** `FUN_0082bb1e` | **Entry:** `0x82bb1e` | **Total ops:** 706

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x8581c4` | — | — | No |
| `?` | `0x858094` | — | — | No |
| `?` | `0x8580f4` | — | — | No |
| `_malloc` | `0x824257` | — | [method.md](../malloc_0x824257/method.md) | No |
| `?` | `0x858150` | — | — | No |
| `_free` | `0x82413f` | — | [method.md](../free_0x82413f/method.md) | No |
| `FUN_008344ca` | `0x8344ca` | — | [method.md](../FUN_008344ca_0x8344ca/method.md) | No |
| `FUN_00834513` | `0x834513` | — | [method.md](../FUN_00834513_0x834513/method.md) | No |
| `?` | `0x8581c8` | — | — | No |
| `_memset` | `0x82d4c0` | — | [method.md](../memset_0x82d4c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef LPCSTR CHAR * | typedef LPCSTR CHAR | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| typedef LCID DWORD | typedef LCID DWORD | — |
| bool | bool | — |
| int | int | — |
| typedef UINT uint | typedef UINT uint | — |
| typedef LPSTR CHAR * | typedef LPSTR CHAR | — |
| typedef size_t uint | typedef size_t uint | — |
| char * | char | — |
| typedef DWORD ulong | typedef DWORD ulong | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82bb2c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9adc8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x82bb32` | **CBRANCH** | `` | `(ram, 0x82bb6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x82bb45` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x82bb4b, 4)` | Direct copy/assignment of a value |
| 3 | `0x82bb45` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8581c4, 8), (const, 0x0, 4), (const, 0x100, 4), (...` | Direct function call |
| 4 | `0x82bb45` | **INDIRECT** | `(ram, 0xc9adc8, 4)` | `(ram, 0xc9adc8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x82bb45` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x82bb45` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x82bb45` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x82bb45` | **PTRSUB** | `(unique, 0x100005db, 4)` | `(const, 0x0, 4), (const, 0x88be7c, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x82bb45` | **CAST** | `(unique, 0x10000783, 4)` | `(unique, 0x100005db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x82bb4b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x82bb4d` | **CBRANCH** | `` | `(ram, 0x82bb57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x82bb4f` | **COPY** | `(ram, 0xc9adc8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x82bb55` | **BRANCH** | `` | `(ram, 0x82bb6c, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x82bb57` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858094, 8)` | Direct function call |
| 15 | `0x82bb57` | **INDIRECT** | `(ram, 0xc9adc8, 4)` | `(ram, 0xc9adc8, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x82bb57` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x82bb57` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x82bb57` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x82bb5d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x82bb60` | **CBRANCH** | `` | `(ram, 0x82bb6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x82bb62` | **COPY** | `(ram, 0xc9adc8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x82bb6c` | **MULTIEQUAL** | `(ram, 0xc9adc8, 4)` | `(ram, 0xc9adc8, 4), (ram, 0xc9adc8, 4), (ram, 0xc9adc8, 4...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x82bb6c` | **MULTIEQUAL** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (ram, 0xc9af30, 4), (ram, 0xc9af30, 4...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x82bb6c` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4), (ram, 0xc9af40, 4...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x82bb6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x82bb6f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 27 | `0x82bb6f` | **CBRANCH** | `` | `(ram, 0x82bb8c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x82bb6f` | **COPY** | `(unique, 0x1000075b, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 29 | `0x82bb6f` | **COPY** | `(unique, 0x10000763, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x82bb77` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 31 | `0x82bb77` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000757, 4), (unique, 0x1000075b, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x82bb77` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000075f, 4), (unique, 0x10000763, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x82bb78` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 34 | `0x82bb78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x82bb7a` | **CBRANCH** | `` | `(ram, 0x82bb84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x82bb7c` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x82bb7d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x82bb7f` | **CBRANCH** | `` | `(ram, 0x82bb77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 39 | `0x82bb7f` | **COPY** | `(unique, 0x10000757, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 40 | `0x82bb7f` | **COPY** | `(unique, 0x1000075f, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x82bb81` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x82bb84` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x82bb87` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 44 | `0x82bb89` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x10, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 45 | `0x82bb8c` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x82bb91` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9adc8, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x82bb94` | **CBRANCH** | `` | `(ram, 0x82bd76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x82bb9a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9adc8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x82bb9c` | **CBRANCH** | `` | `(ram, 0x82bd76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x82bba2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9adc8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x82bba5` | **CBRANCH** | `` | `(ram, 0x82bda9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x82bbab` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x82bbb0` | **COPY** | `(unique, 0x100005c9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x82bbb3` | **COPY** | `(unique, 0x100005c6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x82bbb6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x82bbb9` | **CBRANCH** | `` | `(ram, 0x82bbc3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x82bbc0` | **COPY** | `(stack, 0x1c, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x82bbc3` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x82bbcd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x82bbd0` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 61 | `0x82bbd3` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 62 | `0x82bbd3` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 63 | `0x82bbde` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x82bbe4, 4)` | Direct copy/assignment of a value |
| 64 | `0x82bbde` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8580f4, 8), (stack, 0x1c, 4), (unique, 0x6f00, 4)...` | Direct function call |
| 65 | `0x82bbde` | **INDIRECT** | `(ram, 0xc9adc8, 4)` | `(ram, 0xc9adc8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x82bbde` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x82bbde` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x82bbde` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x82bbde` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 70 | `0x82bbe9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 71 | `0x82bbeb` | **CBRANCH** | `` | `(ram, 0x82bda9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x82bbf8` | **INT_MULT** | `(unique, 0x1000032f, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 73 | `0x82bbfb` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x1000032f, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 74 | `0x82bbfe` | **INT_AND** | `(unique, 0x10000787, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 75 | `0x82bbfe` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000787, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x82bc01` | **INT_2COMP** | `(unique, 0x10000133, 4)` | `(unique, 0x1000078b, 4)` | Two's complement negation (unary minus) |
| 77 | `0x82bc01` | **PTRSUB** | `(unique, 0x100005eb, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x82bc01` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100005eb, 4), (unique, 0x10000133, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 79 | `0x82bc01` | **CAST** | `(unique, 0x1000078b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x82bc2f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x10, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x82bc32` | **CBRANCH** | `` | `(ram, 0x82bc50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x82bc34` | **INT_MULT** | `(unique, 0x1000035f, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 83 | `0x82bc37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000078f, 4), (unique, 0x10...` | Store value to memory address |
| 84 | `0x82bc37` | **PTRSUB** | `(unique, 0x100005ff, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x82bc37` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100005ff, 4), (unique, 0x10000133, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 86 | `0x82bc37` | **PTRSUB** | `(unique, 0x1000060b, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x82bc37` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000060b, 4), (unique, 0x10000133, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 88 | `0x82bc37` | **CAST** | `(unique, 0x1000078f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x82bc38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000793, 4), (const, 0x82b...` | Store value to memory address |
| 90 | `0x82bc38` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (unique, 0x10000079, 4)` | Direct function call |
| 91 | `0x82bc38` | **LOAD** | `(unique, 0x10000079, 4)` | `(const, 0x1a1, 4), (unique, 0x10000797, 4)` | Load value from memory address |
| 92 | `0x82bc38` | **INDIRECT** | `(ram, 0xc9adc8, 4)` | `(ram, 0xc9adc8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x82bc38` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x82bc38` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x82bc38` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x82bc38` | **PTRSUB** | `(unique, 0x100006b7, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 97 | `0x82bc38` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100006b7, 4), (unique, 0x10000133, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 98 | `0x82bc38` | **CAST** | `(unique, 0x10000793, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 99 | `0x82bc38` | **CAST** | `(unique, 0x10000797, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x82bc41` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x82bc43` | **CBRANCH** | `` | `(ram, 0x82bda9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x82bc49` | **COPY** | `(unique, 0x100005c8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x82bc50` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000079b, 4), (register, 0x...` | Store value to memory address |
| 104 | `0x82bc50` | **MULTIEQUAL** | `(ram, 0xc9adc8, 4)` | `(ram, 0xc9adc8, 4), (ram, 0xc9adc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x82bc50` | **MULTIEQUAL** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (ram, 0xc9af30, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x82bc50` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x82bc50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x82bc50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x82bc50` | **MULTIEQUAL** | `(unique, 0x100005c7, 1)` | `(unique, 0x100005c9, 1), (unique, 0x100005c8, 1)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x82bc50` | **PTRSUB** | `(unique, 0x100006c3, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x82bc50` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100006c3, 4), (unique, 0x10000133, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 112 | `0x82bc50` | **CAST** | `(unique, 0x1000079b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x82bc51` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000079f, 4), (stack, 0xfff...` | Store value to memory address |
| 114 | `0x82bc51` | **PTRSUB** | `(unique, 0x100006cf, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 115 | `0x82bc51` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100006cf, 4), (unique, 0x10000133, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 116 | `0x82bc51` | **CAST** | `(unique, 0x1000079f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x82bc54` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007a3, 4), (stack, 0x10, 4)` | Store value to memory address |
| 118 | `0x82bc54` | **PTRSUB** | `(unique, 0x100006db, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| 119 | `0x82bc54` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100006db, 4), (unique, 0x10000133, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 120 | `0x82bc54` | **CAST** | `(unique, 0x100007a3, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x82bc57` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007a7, 4), (stack, 0xc, 4)` | Store value to memory address |
| 122 | `0x82bc57` | **PTRSUB** | `(unique, 0x100006e7, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x82bc57` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100006e7, 4), (unique, 0x10000133, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 124 | `0x82bc57` | **CAST** | `(unique, 0x100007a7, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x82bc5a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007ab, 4), (const, 0x1, 4)` | Store value to memory address |
| 126 | `0x82bc5a` | **PTRSUB** | `(unique, 0x100006f3, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| 127 | `0x82bc5a` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100006f3, 4), (unique, 0x10000133, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 128 | `0x82bc5a` | **CAST** | `(unique, 0x100007ab, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x82bc5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007af, 4), (stack, 0x1c, 4)` | Store value to memory address |
| 130 | `0x82bc5c` | **PTRSUB** | `(unique, 0x100006ff, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 131 | `0x82bc5c` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100006ff, 4), (unique, 0x10000133, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 132 | `0x82bc5c` | **CAST** | `(unique, 0x100007af, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x82bc5f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x82bc65, 4)` | Store value to memory address |
| 134 | `0x82bc5f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8580f4, 8), (unique, 0x1000045b, 4), (unique, 0x1...` | Direct function call |
| 135 | `0x82bc5f` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x82bc5f` | **LOAD** | `(unique, 0x1000045b, 4)` | `(const, 0x1a1, 4), (unique, 0x100007c3, 4)` | Load value from memory address |
| 137 | `0x82bc5f` | **LOAD** | `(unique, 0x10000463, 4)` | `(const, 0x1a1, 4), (unique, 0x100007c7, 4)` | Load value from memory address |
| 138 | `0x82bc5f` | **LOAD** | `(unique, 0x1000046b, 4)` | `(const, 0x1a1, 4), (unique, 0x100007cb, 4)` | Load value from memory address |
| 139 | `0x82bc5f` | **LOAD** | `(unique, 0x10000473, 4)` | `(const, 0x1a1, 4), (unique, 0x100007cf, 4)` | Load value from memory address |
| 140 | `0x82bc5f` | **LOAD** | `(unique, 0x1000047b, 4)` | `(const, 0x1a1, 4), (unique, 0x100007d3, 4)` | Load value from memory address |
| 141 | `0x82bc5f` | **LOAD** | `(unique, 0x10000483, 4)` | `(const, 0x1a1, 4), (unique, 0x100007d7, 4)` | Load value from memory address |
| 142 | `0x82bc5f` | **INDIRECT** | `(ram, 0xc9adc8, 4)` | `(ram, 0xc9adc8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x82bc5f` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x82bc5f` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x82bc5f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x82bc5f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x82bc5f` | **PTRSUB** | `(unique, 0x10000653, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| 148 | `0x82bc5f` | **INT_ADD** | `(unique, 0x100007b7, 4)` | `(unique, 0x100007b3, 4), (unique, 0x10000133, 4)` | Integer addition |
| 149 | `0x82bc5f` | **PTRSUB** | `(unique, 0x1000065f, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| 150 | `0x82bc5f` | **INT_ADD** | `(unique, 0x100007bf, 4)` | `(unique, 0x100007bb, 4), (unique, 0x10000133, 4)` | Integer addition |
| 151 | `0x82bc5f` | **PTRSUB** | `(unique, 0x1000070b, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 152 | `0x82bc5f` | **PTRADD** | `(unique, 0x10000457, 4)` | `(unique, 0x1000070b, 4), (unique, 0x10000133, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 153 | `0x82bc5f` | **PTRSUB** | `(unique, 0x10000717, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| 154 | `0x82bc5f` | **PTRADD** | `(unique, 0x1000045f, 4)` | `(unique, 0x10000717, 4), (unique, 0x10000133, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 155 | `0x82bc5f` | **PTRSUB** | `(unique, 0x10000723, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| 156 | `0x82bc5f` | **PTRADD** | `(unique, 0x10000467, 4)` | `(unique, 0x10000723, 4), (unique, 0x10000133, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 157 | `0x82bc5f` | **PTRSUB** | `(unique, 0x1000072f, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| 158 | `0x82bc5f` | **PTRADD** | `(unique, 0x1000046f, 4)` | `(unique, 0x1000072f, 4), (unique, 0x10000133, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 159 | `0x82bc5f` | **PTRSUB** | `(unique, 0x1000073b, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 160 | `0x82bc5f` | **PTRADD** | `(unique, 0x10000477, 4)` | `(unique, 0x1000073b, 4), (unique, 0x10000133, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 161 | `0x82bc5f` | **PTRSUB** | `(unique, 0x10000747, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| 162 | `0x82bc5f` | **PTRADD** | `(unique, 0x1000047f, 4)` | `(unique, 0x10000747, 4), (unique, 0x10000133, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 163 | `0x82bc5f` | **CAST** | `(unique, 0x100007b3, 4)` | `(unique, 0x10000653, 4)` | Type cast without changing bit representation |
| 164 | `0x82bc5f` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100007b7, 4)` | Type cast without changing bit representation |
| 165 | `0x82bc5f` | **CAST** | `(unique, 0x100007bb, 4)` | `(unique, 0x1000065f, 4)` | Type cast without changing bit representation |
| 166 | `0x82bc5f` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100007bf, 4)` | Type cast without changing bit representation |
| 167 | `0x82bc5f` | **CAST** | `(unique, 0x100007c3, 4)` | `(unique, 0x10000457, 4)` | Type cast without changing bit representation |
| 168 | `0x82bc5f` | **CAST** | `(unique, 0x100007c7, 4)` | `(unique, 0x1000045f, 4)` | Type cast without changing bit representation |
| 169 | `0x82bc5f` | **CAST** | `(unique, 0x100007cb, 4)` | `(unique, 0x10000467, 4)` | Type cast without changing bit representation |
| 170 | `0x82bc5f` | **CAST** | `(unique, 0x100007cf, 4)` | `(unique, 0x1000046f, 4)` | Type cast without changing bit representation |
| 171 | `0x82bc5f` | **CAST** | `(unique, 0x100007d3, 4)` | `(unique, 0x10000477, 4)` | Type cast without changing bit representation |
| 172 | `0x82bc5f` | **CAST** | `(unique, 0x100007d7, 4)` | `(unique, 0x1000047f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x82bc65` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 174 | `0x82bc67` | **CBRANCH** | `` | `(ram, 0x82bd53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 175 | `0x82bc67` | **COPY** | `(unique, 0x10000767, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x82bc6d` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 177 | `0x82bc6d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007db, 4), (const, 0x0, 4)` | Store value to memory address |
| 178 | `0x82bc6d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x82bc6d` | **CAST** | `(unique, 0x100007db, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x82bc6e` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 181 | `0x82bc6e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007df, 4), (const, 0x0, 4)` | Store value to memory address |
| 182 | `0x82bc6e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x82bc6e` | **CAST** | `(unique, 0x100007df, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x82bc6f` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 185 | `0x82bc6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007e3, 4), (register, 0x...` | Store value to memory address |
| 186 | `0x82bc6f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x82bc6f` | **CAST** | `(unique, 0x100007e3, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x82bc70` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 189 | `0x82bc70` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007e7, 4), (stack, 0xfff...` | Store value to memory address |
| 190 | `0x82bc70` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x82bc70` | **CAST** | `(unique, 0x100007e7, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x82bc73` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 193 | `0x82bc73` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007eb, 4), (stack, 0x8, 4)` | Store value to memory address |
| 194 | `0x82bc73` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x82bc73` | **CAST** | `(unique, 0x100007eb, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x82bc76` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 197 | `0x82bc76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007ef, 4), (stack, 0x4, 4)` | Store value to memory address |
| 198 | `0x82bc76` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x82bc76` | **CAST** | `(unique, 0x100007ef, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x82bc79` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007f3, 4), (const, 0x82b...` | Store value to memory address |
| 201 | `0x82bc79` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8581c4, 8), (unique, 0x1000048b, 4), (unique, 0x1...` | Direct function call |
| 202 | `0x82bc79` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x82bc79` | **PTRADD** | `(unique, 0x10000487, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 204 | `0x82bc79` | **LOAD** | `(unique, 0x1000048b, 4)` | `(const, 0x1a1, 4), (unique, 0x100007f7, 4)` | Load value from memory address |
| 205 | `0x82bc79` | **PTRADD** | `(unique, 0x1000048f, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 206 | `0x82bc79` | **LOAD** | `(unique, 0x10000493, 4)` | `(const, 0x1a1, 4), (unique, 0x100007fb, 4)` | Load value from memory address |
| 207 | `0x82bc79` | **PTRADD** | `(unique, 0x10000497, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 208 | `0x82bc79` | **LOAD** | `(unique, 0x1000049b, 4)` | `(const, 0x1a1, 4), (unique, 0x100007ff, 4)` | Load value from memory address |
| 209 | `0x82bc79` | **PTRADD** | `(unique, 0x1000049f, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 210 | `0x82bc79` | **LOAD** | `(unique, 0x100004a3, 4)` | `(const, 0x1a1, 4), (unique, 0x10000803, 4)` | Load value from memory address |
| 211 | `0x82bc79` | **PTRADD** | `(unique, 0x100004a7, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 212 | `0x82bc79` | **LOAD** | `(unique, 0x100004ab, 4)` | `(const, 0x1a1, 4), (unique, 0x10000807, 4)` | Load value from memory address |
| 213 | `0x82bc79` | **PTRADD** | `(unique, 0x100004af, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 214 | `0x82bc79` | **LOAD** | `(unique, 0x100004b3, 4)` | `(const, 0x1a1, 4), (unique, 0x1000080b, 4)` | Load value from memory address |
| 215 | `0x82bc79` | **INDIRECT** | `(ram, 0xc9adc8, 4)` | `(ram, 0xc9adc8, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x82bc79` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x82bc79` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x82bc79` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x82bc79` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x82bc79` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 221 | `0x82bc79` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 222 | `0x82bc79` | **CAST** | `(unique, 0x100007f3, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 223 | `0x82bc79` | **CAST** | `(unique, 0x100007f7, 4)` | `(unique, 0x10000487, 4)` | Type cast without changing bit representation |
| 224 | `0x82bc79` | **CAST** | `(unique, 0x100007fb, 4)` | `(unique, 0x1000048f, 4)` | Type cast without changing bit representation |
| 225 | `0x82bc79` | **CAST** | `(unique, 0x100007ff, 4)` | `(unique, 0x10000497, 4)` | Type cast without changing bit representation |
| 226 | `0x82bc79` | **CAST** | `(unique, 0x10000803, 4)` | `(unique, 0x1000049f, 4)` | Type cast without changing bit representation |
| 227 | `0x82bc79` | **CAST** | `(unique, 0x10000807, 4)` | `(unique, 0x100004a7, 4)` | Type cast without changing bit representation |
| 228 | `0x82bc79` | **CAST** | `(unique, 0x1000080b, 4)` | `(unique, 0x100004af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x82bc84` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 230 | `0x82bc86` | **CBRANCH** | `` | `(ram, 0x82bd53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 231 | `0x82bc86` | **COPY** | `(unique, 0x1000076b, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x82bc8c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100005b4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 233 | `0x82bc8c` | **INT_AND** | `(unique, 0x100005b4, 4)` | `(stack, 0x8, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 234 | `0x82bc90` | **CBRANCH** | `` | `(ram, 0x82bcbf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x82bc92` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 236 | `0x82bc95` | **CBRANCH** | `` | `(ram, 0x82bd53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x82bc9e` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x100008a7, 4), (stack, 0x18, 4)` | Signed integer less-than-or-equal (<=) |
| 238 | `0x82bc9e` | **CBRANCH** | `` | `(ram, 0x82bd53, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 239 | `0x82bc9e` | **CAST** | `(unique, 0x100008a7, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x82bca4` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 241 | `0x82bca4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100008ab, 4), (stack, 0x18, 4)` | Store value to memory address |
| 242 | `0x82bca4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x82bca4` | **CAST** | `(unique, 0x100008ab, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x82bca7` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 245 | `0x82bca7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100008af, 4), (stack, 0x14, 4)` | Store value to memory address |
| 246 | `0x82bca7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x82bca7` | **CAST** | `(unique, 0x100008af, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x82bcaa` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 249 | `0x82bcaa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100008b3, 4), (register, 0x...` | Store value to memory address |
| 250 | `0x82bcaa` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x82bcaa` | **CAST** | `(unique, 0x100008b3, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x82bcab` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 253 | `0x82bcab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100008b7, 4), (stack, 0xfff...` | Store value to memory address |
| 254 | `0x82bcab` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x82bcab` | **CAST** | `(unique, 0x100008b7, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x82bcae` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 257 | `0x82bcae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100008bb, 4), (stack, 0x8, 4)` | Store value to memory address |
| 258 | `0x82bcae` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x82bcae` | **CAST** | `(unique, 0x100008bb, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x82bcb1` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 261 | `0x82bcb1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100008bf, 4), (stack, 0x4, 4)` | Store value to memory address |
| 262 | `0x82bcb1` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x82bcb1` | **CAST** | `(unique, 0x100008bf, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x82bcb4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100008c3, 4), (const, 0x82b...` | Store value to memory address |
| 265 | `0x82bcb4` | **CALL** | `` | `(ram, 0x8581c4, 8), (unique, 0x1000052b, 4), (unique, 0x1...` | Direct function call |
| 266 | `0x82bcb4` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x82bcb4` | **PTRADD** | `(unique, 0x10000527, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 268 | `0x82bcb4` | **LOAD** | `(unique, 0x1000052b, 4)` | `(const, 0x1a1, 4), (unique, 0x100008c7, 4)` | Load value from memory address |
| 269 | `0x82bcb4` | **PTRADD** | `(unique, 0x1000052f, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 270 | `0x82bcb4` | **LOAD** | `(unique, 0x10000533, 4)` | `(const, 0x1a1, 4), (unique, 0x100008cb, 4)` | Load value from memory address |
| 271 | `0x82bcb4` | **PTRADD** | `(unique, 0x10000537, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 272 | `0x82bcb4` | **LOAD** | `(unique, 0x1000053b, 4)` | `(const, 0x1a1, 4), (unique, 0x100008cf, 4)` | Load value from memory address |
| 273 | `0x82bcb4` | **PTRADD** | `(unique, 0x1000053f, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 274 | `0x82bcb4` | **LOAD** | `(unique, 0x10000543, 4)` | `(const, 0x1a1, 4), (unique, 0x100008d3, 4)` | Load value from memory address |
| 275 | `0x82bcb4` | **PTRADD** | `(unique, 0x10000547, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 276 | `0x82bcb4` | **LOAD** | `(unique, 0x1000054b, 4)` | `(const, 0x1a1, 4), (unique, 0x100008d7, 4)` | Load value from memory address |
| 277 | `0x82bcb4` | **PTRADD** | `(unique, 0x1000054f, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 278 | `0x82bcb4` | **LOAD** | `(unique, 0x10000553, 4)` | `(const, 0x1a1, 4), (unique, 0x100008db, 4)` | Load value from memory address |
| 279 | `0x82bcb4` | **INDIRECT** | `(ram, 0xc9adc8, 4)` | `(ram, 0xc9adc8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x82bcb4` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x82bcb4` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x82bcb4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x82bcb4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x82bcb4` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 285 | `0x82bcb4` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 286 | `0x82bcb4` | **CAST** | `(unique, 0x100008c3, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 287 | `0x82bcb4` | **CAST** | `(unique, 0x100008c7, 4)` | `(unique, 0x10000527, 4)` | Type cast without changing bit representation |
| 288 | `0x82bcb4` | **CAST** | `(unique, 0x100008cb, 4)` | `(unique, 0x1000052f, 4)` | Type cast without changing bit representation |
| 289 | `0x82bcb4` | **CAST** | `(unique, 0x100008cf, 4)` | `(unique, 0x10000537, 4)` | Type cast without changing bit representation |
| 290 | `0x82bcb4` | **CAST** | `(unique, 0x100008d3, 4)` | `(unique, 0x1000053f, 4)` | Type cast without changing bit representation |
| 291 | `0x82bcb4` | **CAST** | `(unique, 0x100008d7, 4)` | `(unique, 0x10000547, 4)` | Type cast without changing bit representation |
| 292 | `0x82bcb4` | **CAST** | `(unique, 0x100008db, 4)` | `(unique, 0x1000054f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x82bcba` | **BRANCH** | `` | `(ram, 0x82bd53, 1)` | Unconditional jump to target address |
| 294 | `0x82bcba` | **COPY** | `(unique, 0x10000777, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x82bcc6` | **INT_MULT** | `(unique, 0x10000333, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 296 | `0x82bcc9` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000333, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 297 | `0x82bccc` | **INT_AND** | `(unique, 0x1000080f, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 298 | `0x82bccc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000080f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x82bccf` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 300 | `0x82bccf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000813, 4), (const, 0x82b...` | Store value to memory address |
| 301 | `0x82bccf` | **INT_2COMP** | `(unique, 0x100001ab, 4)` | `(unique, 0x10000817, 4)` | Two's complement negation (unary minus) |
| 302 | `0x82bccf` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x82bccf` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x100001ab, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 304 | `0x82bccf` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x100001ab, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 305 | `0x82bccf` | **CAST** | `(unique, 0x10000813, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 306 | `0x82bccf` | **CAST** | `(unique, 0x10000817, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x82bcfd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x10, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 308 | `0x82bd00` | **CBRANCH** | `` | `(ram, 0x82bd1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 309 | `0x82bd02` | **INT_MULT** | `(unique, 0x10000363, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 310 | `0x82bd05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000081b, 4), (unique, 0x10...` | Store value to memory address |
| 311 | `0x82bd05` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x82bd05` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x1000069b, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 313 | `0x82bd05` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x1000069f, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 314 | `0x82bd05` | **INT_ADD** | `(unique, 0x1000069b, 4)` | `(unique, 0x100001ab, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 315 | `0x82bd05` | **INT_ADD** | `(unique, 0x1000069f, 4)` | `(unique, 0x100001ab, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 316 | `0x82bd05` | **CAST** | `(unique, 0x1000081b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x82bd06` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x10000667, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 318 | `0x82bd06` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000081f, 4), (const, 0x82b...` | Store value to memory address |
| 319 | `0x82bd06` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (unique, 0x1000008b, 4)` | Direct function call |
| 320 | `0x82bd06` | **LOAD** | `(unique, 0x1000008b, 4)` | `(const, 0x1a1, 4), (unique, 0x10000823, 4)` | Load value from memory address |
| 321 | `0x82bd06` | **INDIRECT** | `(ram, 0xc9adc8, 4)` | `(ram, 0xc9adc8, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x82bd06` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x82bd06` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x82bd06` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x82bd06` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x82bd06` | **INT_ADD** | `(unique, 0x10000667, 4)` | `(unique, 0x100001ab, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 327 | `0x82bd06` | **CAST** | `(unique, 0x1000081f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 328 | `0x82bd06` | **CAST** | `(unique, 0x10000823, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x82bd0f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 330 | `0x82bd11` | **CBRANCH** | `` | `(ram, 0x82bd53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 331 | `0x82bd11` | **COPY** | `(unique, 0x1000077b, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 332 | `0x82bd13` | **COPY** | `(unique, 0x100005c5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 333 | `0x82bd1a` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x1000066b, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 334 | `0x82bd1a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000827, 4), (register, 0x...` | Store value to memory address |
| 335 | `0x82bd1a` | **MULTIEQUAL** | `(ram, 0xc9adc8, 4)` | `(ram, 0xc9adc8, 4), (ram, 0xc9adc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x82bd1a` | **MULTIEQUAL** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (ram, 0xc9af30, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x82bd1a` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x82bd1a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x82bd1a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x82bd1a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x82bd1a` | **MULTIEQUAL** | `(unique, 0x100005c4, 1)` | `(unique, 0x100005c6, 1), (unique, 0x100005c5, 1)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x82bd1a` | **INT_ADD** | `(unique, 0x1000066b, 4)` | `(unique, 0x100001ab, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 343 | `0x82bd1a` | **CAST** | `(unique, 0x10000827, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x82bd1b` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x1000066f, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 345 | `0x82bd1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000082b, 4), (stack, 0xfff...` | Store value to memory address |
| 346 | `0x82bd1b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x82bd1b` | **INT_ADD** | `(unique, 0x1000066f, 4)` | `(unique, 0x100001ab, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 348 | `0x82bd1b` | **CAST** | `(unique, 0x1000082b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x82bd1e` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x10000673, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 350 | `0x82bd1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000082f, 4), (register, 0x...` | Store value to memory address |
| 351 | `0x82bd1e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x82bd1e` | **INT_ADD** | `(unique, 0x10000673, 4)` | `(unique, 0x100001ab, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 353 | `0x82bd1e` | **CAST** | `(unique, 0x1000082f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x82bd1f` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x10000677, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 355 | `0x82bd1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000833, 4), (stack, 0xfff...` | Store value to memory address |
| 356 | `0x82bd1f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x82bd1f` | **INT_ADD** | `(unique, 0x10000677, 4)` | `(unique, 0x100001ab, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 358 | `0x82bd1f` | **CAST** | `(unique, 0x10000833, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x82bd22` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x1000067b, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 360 | `0x82bd22` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000837, 4), (stack, 0x8, 4)` | Store value to memory address |
| 361 | `0x82bd22` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x82bd22` | **INT_ADD** | `(unique, 0x1000067b, 4)` | `(unique, 0x100001ab, 4), (const, 0xffffffec, 4)` | Integer addition |
| 363 | `0x82bd22` | **CAST** | `(unique, 0x10000837, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x82bd25` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x1000067f, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 365 | `0x82bd25` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000083b, 4), (stack, 0x4, 4)` | Store value to memory address |
| 366 | `0x82bd25` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x82bd25` | **INT_ADD** | `(unique, 0x1000067f, 4)` | `(unique, 0x100001ab, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 368 | `0x82bd25` | **CAST** | `(unique, 0x1000083b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x82bd28` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000083f, 4), (const, 0x82b...` | Store value to memory address |
| 370 | `0x82bd28` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8581c4, 8), (unique, 0x100004bb, 4), (unique, 0x1...` | Direct function call |
| 371 | `0x82bd28` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x82bd28` | **PTRADD** | `(unique, 0x100004b7, 4)` | `(register, 0x10, 4), (unique, 0x10000683, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 373 | `0x82bd28` | **LOAD** | `(unique, 0x100004bb, 4)` | `(const, 0x1a1, 4), (unique, 0x10000843, 4)` | Load value from memory address |
| 374 | `0x82bd28` | **PTRADD** | `(unique, 0x100004bf, 4)` | `(register, 0x10, 4), (unique, 0x10000687, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 375 | `0x82bd28` | **LOAD** | `(unique, 0x100004c3, 4)` | `(const, 0x1a1, 4), (unique, 0x10000847, 4)` | Load value from memory address |
| 376 | `0x82bd28` | **PTRADD** | `(unique, 0x100004c7, 4)` | `(register, 0x10, 4), (unique, 0x1000068b, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 377 | `0x82bd28` | **LOAD** | `(unique, 0x100004cb, 4)` | `(const, 0x1a1, 4), (unique, 0x1000084b, 4)` | Load value from memory address |
| 378 | `0x82bd28` | **PTRADD** | `(unique, 0x100004cf, 4)` | `(register, 0x10, 4), (unique, 0x1000068f, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 379 | `0x82bd28` | **LOAD** | `(unique, 0x100004d3, 4)` | `(const, 0x1a1, 4), (unique, 0x1000084f, 4)` | Load value from memory address |
| 380 | `0x82bd28` | **PTRADD** | `(unique, 0x100004d7, 4)` | `(register, 0x10, 4), (unique, 0x10000693, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 381 | `0x82bd28` | **LOAD** | `(unique, 0x100004db, 4)` | `(const, 0x1a1, 4), (unique, 0x10000853, 4)` | Load value from memory address |
| 382 | `0x82bd28` | **PTRADD** | `(unique, 0x100004df, 4)` | `(register, 0x10, 4), (unique, 0x10000697, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 383 | `0x82bd28` | **LOAD** | `(unique, 0x100004e3, 4)` | `(const, 0x1a1, 4), (unique, 0x10000857, 4)` | Load value from memory address |
| 384 | `0x82bd28` | **INDIRECT** | `(ram, 0xc9adc8, 4)` | `(ram, 0xc9adc8, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x82bd28` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x82bd28` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x82bd28` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x82bd28` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x82bd28` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x100006a3, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 390 | `0x82bd28` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x100006a7, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 391 | `0x82bd28` | **INT_ADD** | `(unique, 0x10000683, 4)` | `(unique, 0x100001ab, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 392 | `0x82bd28` | **INT_ADD** | `(unique, 0x10000687, 4)` | `(unique, 0x100001ab, 4), (const, 0xffffffec, 4)` | Integer addition |
| 393 | `0x82bd28` | **INT_ADD** | `(unique, 0x1000068b, 4)` | `(unique, 0x100001ab, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 394 | `0x82bd28` | **INT_ADD** | `(unique, 0x1000068f, 4)` | `(unique, 0x100001ab, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 395 | `0x82bd28` | **INT_ADD** | `(unique, 0x10000693, 4)` | `(unique, 0x100001ab, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 396 | `0x82bd28` | **INT_ADD** | `(unique, 0x10000697, 4)` | `(unique, 0x100001ab, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 397 | `0x82bd28` | **INT_ADD** | `(unique, 0x100006a3, 4)` | `(unique, 0x100001ab, 4), (const, 0xffffffe4, 4)` | Integer addition |
| 398 | `0x82bd28` | **INT_ADD** | `(unique, 0x100006a7, 4)` | `(unique, 0x100001ab, 4), (const, 0xffffffe4, 4)` | Integer addition |
| 399 | `0x82bd28` | **CAST** | `(unique, 0x1000083f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 400 | `0x82bd28` | **CAST** | `(unique, 0x10000843, 4)` | `(unique, 0x100004b7, 4)` | Type cast without changing bit representation |
| 401 | `0x82bd28` | **CAST** | `(unique, 0x10000847, 4)` | `(unique, 0x100004bf, 4)` | Type cast without changing bit representation |
| 402 | `0x82bd28` | **CAST** | `(unique, 0x1000084b, 4)` | `(unique, 0x100004c7, 4)` | Type cast without changing bit representation |
| 403 | `0x82bd28` | **CAST** | `(unique, 0x1000084f, 4)` | `(unique, 0x100004cf, 4)` | Type cast without changing bit representation |
| 404 | `0x82bd28` | **CAST** | `(unique, 0x10000853, 4)` | `(unique, 0x100004d7, 4)` | Type cast without changing bit representation |
| 405 | `0x82bd28` | **CAST** | `(unique, 0x10000857, 4)` | `(unique, 0x100004df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x82bd2e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 407 | `0x82bd30` | **CBRANCH** | `` | `(ram, 0x82bd53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 408 | `0x82bd30` | **COPY** | `(unique, 0x1000077f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 409 | `0x82bd32` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 410 | `0x82bd32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000085b, 4), (const, 0x0, 4)` | Store value to memory address |
| 411 | `0x82bd32` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x82bd32` | **CAST** | `(unique, 0x1000085b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x82bd33` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 414 | `0x82bd33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000085f, 4), (const, 0x0, 4)` | Store value to memory address |
| 415 | `0x82bd33` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x82bd33` | **CAST** | `(unique, 0x1000085f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x82bd34` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 418 | `0x82bd37` | **CBRANCH** | `` | `(ram, 0x82bd3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 419 | `0x82bd39` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 420 | `0x82bd39` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000086b, 4), (const, 0x0, 4)` | Store value to memory address |
| 421 | `0x82bd39` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x82bd39` | **CAST** | `(unique, 0x1000086b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 423 | `0x82bd3a` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 424 | `0x82bd3a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000086f, 4), (const, 0x0, 4)` | Store value to memory address |
| 425 | `0x82bd3a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x82bd3a` | **CAST** | `(unique, 0x1000086f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 427 | `0x82bd3b` | **BRANCH** | `` | `(ram, 0x82bd43, 1)` | Unconditional jump to target address |
| | | | | | |
| 428 | `0x82bd3d` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 429 | `0x82bd3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000863, 4), (stack, 0x18, 4)` | Store value to memory address |
| 430 | `0x82bd3d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x82bd3d` | **CAST** | `(unique, 0x10000863, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x82bd40` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 433 | `0x82bd40` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000867, 4), (stack, 0x14, 4)` | Store value to memory address |
| 434 | `0x82bd40` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x82bd40` | **CAST** | `(unique, 0x10000867, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x82bd43` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 437 | `0x82bd43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000873, 4), (register, 0x...` | Store value to memory address |
| 438 | `0x82bd43` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x82bd43` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x82bd43` | **CAST** | `(unique, 0x10000873, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 441 | `0x82bd44` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 442 | `0x82bd44` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000877, 4), (stack, 0xfff...` | Store value to memory address |
| 443 | `0x82bd44` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x82bd44` | **CAST** | `(unique, 0x10000877, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x82bd47` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 446 | `0x82bd47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000087b, 4), (const, 0x0, 4)` | Store value to memory address |
| 447 | `0x82bd47` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x82bd47` | **CAST** | `(unique, 0x1000087b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 449 | `0x82bd48` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 450 | `0x82bd48` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000087f, 4), (stack, 0x1c, 4)` | Store value to memory address |
| 451 | `0x82bd48` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x82bd48` | **CAST** | `(unique, 0x1000087f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 453 | `0x82bd4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000883, 4), (const, 0x82b...` | Store value to memory address |
| 454 | `0x82bd4b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858150, 8), (unique, 0x100004eb, 4), (unique, 0x1...` | Direct function call |
| 455 | `0x82bd4b` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x82bd4b` | **PTRADD** | `(unique, 0x100004e7, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 457 | `0x82bd4b` | **LOAD** | `(unique, 0x100004eb, 4)` | `(const, 0x1a1, 4), (unique, 0x10000887, 4)` | Load value from memory address |
| 458 | `0x82bd4b` | **PTRADD** | `(unique, 0x100004ef, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 459 | `0x82bd4b` | **LOAD** | `(unique, 0x100004f3, 4)` | `(const, 0x1a1, 4), (unique, 0x1000088b, 4)` | Load value from memory address |
| 460 | `0x82bd4b` | **PTRADD** | `(unique, 0x100004f7, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 461 | `0x82bd4b` | **LOAD** | `(unique, 0x100004fb, 4)` | `(const, 0x1a1, 4), (unique, 0x1000088f, 4)` | Load value from memory address |
| 462 | `0x82bd4b` | **PTRADD** | `(unique, 0x100004ff, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 463 | `0x82bd4b` | **LOAD** | `(unique, 0x10000503, 4)` | `(const, 0x1a1, 4), (unique, 0x10000893, 4)` | Load value from memory address |
| 464 | `0x82bd4b` | **PTRADD** | `(unique, 0x10000507, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 465 | `0x82bd4b` | **LOAD** | `(unique, 0x1000050b, 4)` | `(const, 0x1a1, 4), (unique, 0x10000897, 4)` | Load value from memory address |
| 466 | `0x82bd4b` | **PTRADD** | `(unique, 0x1000050f, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 467 | `0x82bd4b` | **LOAD** | `(unique, 0x10000513, 4)` | `(const, 0x1a1, 4), (unique, 0x1000089b, 4)` | Load value from memory address |
| 468 | `0x82bd4b` | **PTRADD** | `(unique, 0x10000517, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 469 | `0x82bd4b` | **LOAD** | `(unique, 0x1000051b, 4)` | `(const, 0x1a1, 4), (unique, 0x1000089f, 4)` | Load value from memory address |
| 470 | `0x82bd4b` | **PTRADD** | `(unique, 0x1000051f, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 471 | `0x82bd4b` | **LOAD** | `(unique, 0x10000523, 4)` | `(const, 0x1a1, 4), (unique, 0x100008a3, 4)` | Load value from memory address |
| 472 | `0x82bd4b` | **INDIRECT** | `(ram, 0xc9adc8, 4)` | `(ram, 0xc9adc8, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x82bd4b` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x82bd4b` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x82bd4b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x82bd4b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x82bd4b` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 478 | `0x82bd4b` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 479 | `0x82bd4b` | **CAST** | `(unique, 0x10000883, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 480 | `0x82bd4b` | **CAST** | `(unique, 0x10000887, 4)` | `(unique, 0x100004e7, 4)` | Type cast without changing bit representation |
| 481 | `0x82bd4b` | **CAST** | `(unique, 0x1000088b, 4)` | `(unique, 0x100004ef, 4)` | Type cast without changing bit representation |
| 482 | `0x82bd4b` | **CAST** | `(unique, 0x1000088f, 4)` | `(unique, 0x100004f7, 4)` | Type cast without changing bit representation |
| 483 | `0x82bd4b` | **CAST** | `(unique, 0x10000893, 4)` | `(unique, 0x100004ff, 4)` | Type cast without changing bit representation |
| 484 | `0x82bd4b` | **CAST** | `(unique, 0x10000897, 4)` | `(unique, 0x10000507, 4)` | Type cast without changing bit representation |
| 485 | `0x82bd4b` | **CAST** | `(unique, 0x1000089b, 4)` | `(unique, 0x1000050f, 4)` | Type cast without changing bit representation |
| 486 | `0x82bd4b` | **CAST** | `(unique, 0x1000089f, 4)` | `(unique, 0x10000517, 4)` | Type cast without changing bit representation |
| 487 | `0x82bd4b` | **CAST** | `(unique, 0x100008a3, 4)` | `(unique, 0x1000051f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 488 | `0x82bd53` | **MULTIEQUAL** | `(register, 0x10, 4)` | `(unique, 0x10000767, 4), (unique, 0x1000076b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x82bd53` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4), (register, 0x0, ...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x82bd53` | **MULTIEQUAL** | `(ram, 0xc9adc8, 4)` | `(ram, 0xc9adc8, 4), (ram, 0xc9adc8, 4), (ram, 0xc9adc8, 4...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x82bd53` | **MULTIEQUAL** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (ram, 0xc9af30, 4), (ram, 0xc9af30, 4...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x82bd53` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4), (ram, 0xc9af40, 4...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x82bd53` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x82bd53` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x82bd53` | **MULTIEQUAL** | `(unique, 0x100005c3, 1)` | `(unique, 0x100005c6, 1), (unique, 0x100005c6, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 496 | `0x82bd56` | **CBRANCH** | `` | `(ram, 0x82bd61, 1), (unique, 0x100005c3, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 497 | `0x82bd58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100008df, 4), (stack, 0xfff...` | Store value to memory address |
| 498 | `0x82bd58` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x82bd58` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 500 | `0x82bd58` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 501 | `0x82bd58` | **CAST** | `(unique, 0x100008df, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 502 | `0x82bd5b` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 503 | `0x82bd5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100008e3, 4), (unique, 0x10...` | Store value to memory address |
| 504 | `0x82bd5b` | **CALL** | `` | `(ram, 0x82413f, 8), (unique, 0x100000aa, 4)` | Direct function call |
| 505 | `0x82bd5b` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 506 | `0x82bd5b` | **LOAD** | `(unique, 0x100000aa, 4)` | `(const, 0x1a1, 4), (unique, 0x100008e7, 4)` | Load value from memory address |
| 507 | `0x82bd5b` | **INDIRECT** | `(ram, 0xc9adc8, 4)` | `(ram, 0xc9adc8, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x82bd5b` | **COPY** | `(ram, 0xc9adc8, 4)` | `(ram, 0xc9adc8, 4)` | Direct copy/assignment of a value |
| 509 | `0x82bd5b` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x82bd5b` | **COPY** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4)` | Direct copy/assignment of a value |
| 511 | `0x82bd5b` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x82bd5b` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 513 | `0x82bd5b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x82bd5b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x82bd5b` | **PTRSUB** | `(unique, 0x100005d3, 4)` | `(const, 0x0, 4), (const, 0x82bd60, 4)` | Pointer subtraction or struct field offset access |
| 516 | `0x82bd5b` | **CAST** | `(unique, 0x100008e3, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 517 | `0x82bd5b` | **CAST** | `(unique, 0x100008e7, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 518 | `0x82bd64` | **CBRANCH** | `` | `(ram, 0x82bd6f, 1), (unique, 0x100005c7, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 519 | `0x82bd66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100008eb, 4), (stack, 0xfff...` | Store value to memory address |
| 520 | `0x82bd66` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x82bd66` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 522 | `0x82bd66` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 523 | `0x82bd66` | **CAST** | `(unique, 0x100008eb, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 524 | `0x82bd69` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 525 | `0x82bd69` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100008ef, 4), (unique, 0x10...` | Store value to memory address |
| 526 | `0x82bd69` | **CALL** | `` | `(ram, 0x82413f, 8), (unique, 0x100000a2, 4)` | Direct function call |
| 527 | `0x82bd69` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 528 | `0x82bd69` | **LOAD** | `(unique, 0x100000a2, 4)` | `(const, 0x1a1, 4), (unique, 0x100008f3, 4)` | Load value from memory address |
| 529 | `0x82bd69` | **INDIRECT** | `(ram, 0xc9adc8, 4)` | `(ram, 0xc9adc8, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x82bd69` | **COPY** | `(ram, 0xc9adc8, 4)` | `(ram, 0xc9adc8, 4)` | Direct copy/assignment of a value |
| 531 | `0x82bd69` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x82bd69` | **COPY** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4)` | Direct copy/assignment of a value |
| 533 | `0x82bd69` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x82bd69` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 535 | `0x82bd69` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x82bd69` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x82bd69` | **PTRSUB** | `(unique, 0x100005d7, 4)` | `(const, 0x0, 4), (const, 0x82bd6e, 4)` | Pointer subtraction or struct field offset access |
| 538 | `0x82bd69` | **CAST** | `(unique, 0x100008ef, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 539 | `0x82bd69` | **CAST** | `(unique, 0x100008f3, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 540 | `0x82bd76` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 541 | `0x82bd79` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 542 | `0x82bd7b` | **COPY** | `(unique, 0x100005cb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 543 | `0x82bd7e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 544 | `0x82bd81` | **CBRANCH** | `` | `(ram, 0x82bd8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 545 | `0x82bd88` | **COPY** | `(stack, 0x4, 4)` | `(ram, 0xc9af30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 546 | `0x82bd8b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 547 | `0x82bd8b` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 548 | `0x82bd8e` | **CBRANCH** | `` | `(ram, 0x82bd98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 549 | `0x82bd95` | **COPY** | `(stack, 0x1c, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 550 | `0x82bd98` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 551 | `0x82bd9b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8344ca, 8)` | Direct function call |
| 552 | `0x82bd9b` | **INDIRECT** | `(ram, 0xc9adc8, 4)` | `(ram, 0xc9adc8, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x82bd9b` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x82bd9b` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x82bd9b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 556 | `0x82bda4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 557 | `0x82bda7` | **CBRANCH** | `` | `(ram, 0x82bdb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 558 | `0x82bda9` | **MULTIEQUAL** | `(ram, 0xc9adc8, 4)` | `(ram, 0xc9adc8, 4), (ram, 0xc9adc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x82bda9` | **MULTIEQUAL** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (ram, 0xc9af30, 4)` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x82bda9` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 561 | `0x82bdb0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0x1c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 562 | `0x82bdb3` | **CBRANCH** | `` | `(ram, 0x82bea7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 563 | `0x82bdc6` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x82bdcb, 4)` | Direct copy/assignment of a value |
| 564 | `0x82bdc6` | **CALL** | `(unique, 0x100008f7, 4)` | `(ram, 0x834513, 8)` | Direct function call |
| 565 | `0x82bdc6` | **INDIRECT** | `(ram, 0xc9adc8, 4)` | `(ram, 0xc9adc8, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x82bdc6` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x82bdc6` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x82bdc6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x82bdc6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100008f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 570 | `0x82bdd1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 571 | `0x82bdd3` | **CBRANCH** | `` | `(ram, 0x82bda9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 572 | `0x82bde1` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x82bde7, 4)` | Direct copy/assignment of a value |
| 573 | `0x82bde1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8581c8, 8), (stack, 0x4, 4), (stack, 0x8, 4), (re...` | Direct function call |
| 574 | `0x82bde1` | **INDIRECT** | `(ram, 0xc9adc8, 4)` | `(ram, 0xc9adc8, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x82bde1` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x82bde1` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x82bde1` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 578 | `0x82bdec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 579 | `0x82bdee` | **CBRANCH** | `` | `(ram, 0x82be96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 580 | `0x82bdfd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| 581 | `0x82bdfd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 582 | `0x82be0d` | **CALL** | `` | `(ram, 0x82d4c0, 8), (register, 0x10, 4), (const, 0x0, 4),...` | Direct function call |
| 583 | `0x82be0d` | **INDIRECT** | `(ram, 0xc9adc8, 4)` | `(ram, 0xc9adc8, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x82be0d` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x82be0d` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x82be0d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 587 | `0x82be2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100005cf, 4), (const, 0x58, 4)` | Integer equality comparison (==) |
| 588 | `0x82be2b` | **PTRSUB** | `(unique, 0x100005cf, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 589 | `0x82be2d` | **CBRANCH** | `` | `(ram, 0x82be52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 590 | `0x82be32` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (register, 0x0, 4)` | Direct function call |
| 591 | `0x82be32` | **INDIRECT** | `(ram, 0xc9adc8, 4)` | `(ram, 0xc9adc8, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x82be32` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x82be32` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x82be32` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 595 | `0x82be3a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 596 | `0x82be3c` | **CBRANCH** | `` | `(ram, 0x82be6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 597 | `0x82be43` | **CALL** | `` | `(ram, 0x82d4c0, 8), (register, 0x0, 4), (const, 0x0, 4), ...` | Direct function call |
| 598 | `0x82be43` | **INDIRECT** | `(ram, 0xc9adc8, 4)` | `(ram, 0xc9adc8, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x82be43` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x82be43` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x82be43` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 602 | `0x82be4b` | **COPY** | `(unique, 0x100005cd, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 603 | `0x82be52` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x82be52` | **MULTIEQUAL** | `(ram, 0xc9adc8, 4)` | `(ram, 0xc9adc8, 4), (ram, 0xc9adc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x82be52` | **MULTIEQUAL** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (ram, 0xc9af30, 4)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x82be52` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x82be52` | **MULTIEQUAL** | `(unique, 0x100005cc, 1)` | `(unique, 0x100005cb, 1), (unique, 0x100005cd, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 608 | `0x82be62` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x82be68, 4)` | Direct copy/assignment of a value |
| 609 | `0x82be62` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8581c8, 8), (stack, 0x4, 4), (stack, 0x8, 4), (re...` | Direct function call |
| 610 | `0x82be62` | **INDIRECT** | `(ram, 0xc9adc8, 4)` | `(ram, 0xc9adc8, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x82be62` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x82be62` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x82be62` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 614 | `0x82be6b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 615 | `0x82be6d` | **CBRANCH** | `` | `(ram, 0x82be73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 616 | `0x82be6f` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 617 | `0x82be6f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x82be6f` | **MULTIEQUAL** | `(ram, 0xc9adc8, 4)` | `(ram, 0xc9adc8, 4), (ram, 0xc9adc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x82be6f` | **MULTIEQUAL** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (ram, 0xc9af30, 4)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x82be6f` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x82be6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x82be6f` | **MULTIEQUAL** | `(unique, 0x100005ce, 1)` | `(unique, 0x100005cb, 1), (unique, 0x100005cc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 623 | `0x82be71` | **BRANCH** | `` | `(ram, 0x82be99, 1)` | Unconditional jump to target address |
| | | | | | |
| 624 | `0x82be84` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x82be89, 4)` | Direct copy/assignment of a value |
| 625 | `0x82be84` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x834513, 8)` | Direct function call |
| 626 | `0x82be84` | **INDIRECT** | `(ram, 0xc9adc8, 4)` | `(ram, 0xc9adc8, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x82be84` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x82be84` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x82be84` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 630 | `0x82be8e` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 631 | `0x82be90` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 632 | `0x82be94` | **BRANCH** | `` | `(ram, 0x82be99, 1)` | Unconditional jump to target address |
| | | | | | |
| 633 | `0x82be99` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x48c00, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x82be99` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x82be99` | **MULTIEQUAL** | `(ram, 0xc9adc8, 4)` | `(ram, 0xc9adc8, 4), (ram, 0xc9adc8, 4), (ram, 0xc9adc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x82be99` | **MULTIEQUAL** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (ram, 0xc9af30, 4), (ram, 0xc9af30, 4)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x82be99` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x82be99` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x82be99` | **MULTIEQUAL** | `(unique, 0x100005ca, 1)` | `(unique, 0x100005ce, 1), (unique, 0x100005cc, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 640 | `0x82be9c` | **CBRANCH** | `` | `(ram, 0x82bec1, 1), (unique, 0x100005ca, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 641 | `0x82be9f` | **CALL** | `` | `(ram, 0x82413f, 8), (register, 0x1c, 4)` | Direct function call |
| 642 | `0x82be9f` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 643 | `0x82be9f` | **INDIRECT** | `(ram, 0xc9adc8, 4)` | `(ram, 0xc9adc8, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x82be9f` | **COPY** | `(ram, 0xc9adc8, 4)` | `(ram, 0xc9adc8, 4)` | Direct copy/assignment of a value |
| 645 | `0x82be9f` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x82be9f` | **COPY** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4)` | Direct copy/assignment of a value |
| 647 | `0x82be9f` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x82be9f` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 649 | `0x82be9f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 650 | `0x82beb9` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x82bebf, 4)` | Direct copy/assignment of a value |
| 651 | `0x82beb9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8581c8, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 652 | `0x82beb9` | **INDIRECT** | `(ram, 0xc9adc8, 4)` | `(ram, 0xc9adc8, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x82beb9` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x82beb9` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x82beb9` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 656 | `0x82bec1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 657 | `0x82bec1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x82bec1` | **MULTIEQUAL** | `(ram, 0xc9adc8, 4)` | `(ram, 0xc9adc8, 4), (ram, 0xc9adc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x82bec1` | **MULTIEQUAL** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (ram, 0xc9af30, 4)` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x82bec1` | **MULTIEQUAL** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (ram, 0xc9af40, 4)` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x82bec1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x82bec1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 663 | `0x82bec4` | **CBRANCH** | `` | `(ram, 0x82becf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 664 | `0x82bec9` | **CALL** | `` | `(ram, 0x82413f, 8), (stack, 0xffffffffffffffc8, 4)` | Direct function call |
| 665 | `0x82bec9` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 666 | `0x82bec9` | **INDIRECT** | `(ram, 0xc9adc8, 4)` | `(ram, 0xc9adc8, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x82bec9` | **COPY** | `(ram, 0xc9adc8, 4)` | `(ram, 0xc9adc8, 4)` | Direct copy/assignment of a value |
| 668 | `0x82bec9` | **INDIRECT** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x82bec9` | **COPY** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4)` | Direct copy/assignment of a value |
| 670 | `0x82bec9` | **INDIRECT** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x82bec9` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 672 | `0x82bec9` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 673 | `0x82bed1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 674 | `0x82bed1` | **COPY** | `(ram, 0xc9adc8, 4)` | `(ram, 0xc9adc8, 4)` | Direct copy/assignment of a value |
| 675 | `0x82bed1` | **COPY** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4)` | Direct copy/assignment of a value |
| 676 | `0x82bed1` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 677 | `0x82bed1` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 678 | `0x82bed1` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 679 | `0x82bed1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 680 | `0x82bed1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 681 | `0x82bed1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 682 | `0x82bed9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 683 | `0x82bed9` | **COPY** | `(ram, 0xc9adc8, 4)` | `(ram, 0xc9adc8, 4)` | Direct copy/assignment of a value |
| 684 | `0x82bed9` | **COPY** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4)` | Direct copy/assignment of a value |
| 685 | `0x82bed9` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 686 | `0x82bed9` | **COPY** | `(ram, 0xc9adc8, 4)` | `(ram, 0xc9adc8, 4)` | Direct copy/assignment of a value |
| 687 | `0x82bed9` | **COPY** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4)` | Direct copy/assignment of a value |
| 688 | `0x82bed9` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 689 | `0x82bed9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 690 | `0x82bed9` | **COPY** | `(ram, 0xc9adc8, 4)` | `(ram, 0xc9adc8, 4)` | Direct copy/assignment of a value |
| 691 | `0x82bed9` | **COPY** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4)` | Direct copy/assignment of a value |
| 692 | `0x82bed9` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 693 | `0x82bed9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 694 | `0x82bed9` | **COPY** | `(ram, 0xc9adc8, 4)` | `(ram, 0xc9adc8, 4)` | Direct copy/assignment of a value |
| 695 | `0x82bed9` | **COPY** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4)` | Direct copy/assignment of a value |
| 696 | `0x82bed9` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 697 | `0x82bed9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 698 | `0x82bed9` | **COPY** | `(ram, 0xc9adc8, 4)` | `(ram, 0xc9adc8, 4)` | Direct copy/assignment of a value |
| 699 | `0x82bed9` | **COPY** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4)` | Direct copy/assignment of a value |
| 700 | `0x82bed9` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 701 | `0x82bed9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 702 | `0x82bed9` | **COPY** | `(ram, 0xc9adc8, 4)` | `(ram, 0xc9adc8, 4)` | Direct copy/assignment of a value |
| 703 | `0x82bed9` | **COPY** | `(ram, 0xc9af30, 4)` | `(ram, 0xc9af30, 4)` | Direct copy/assignment of a value |
| 704 | `0x82bed9` | **COPY** | `(ram, 0xc9af40, 4)` | `(ram, 0xc9af40, 4)` | Direct copy/assignment of a value |
| 705 | `0x82bed9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **STORE** | Store value to memory address |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |