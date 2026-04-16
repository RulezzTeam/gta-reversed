# P-code Listing: `FUN_00836fba`

> **Function:** `FUN_00836fba` | **Entry:** `0x836fba` | **Total ops:** 327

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
| char | char | — |
| int | int | — |
| bool | bool | — |
| typedef _ptiddata _tiddata * | typedef _ptiddata _tiddata | — |
| typedef pthreadlocinfo threadlocaleinfostruct * | typedef pthreadlocinfo threadlocaleinfostruct | — |
| undefined1 * | undefined1 | — |
| wchar_t *[3] | wchar_t *[3 | — |
| char *[3] | char *[3 | — |
| int[3] | int[3 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x836fc1` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x836fc8` | **COPY** | `(unique, 0x10000159, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x836fcb` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x836fd0, 4)` | Direct copy/assignment of a value |
| 3 | `0x836fcb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x827b3d, 8)` | Direct function call |
| 4 | `0x836fcb` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x836fcb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x836fd0` | **LOAD** | `(unique, 0x100003a8, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x836fd0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x836fd0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x836fd6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x100003ac, 4)` | Integer inequality comparison (!=) |
| 10 | `0x836fd6` | **CAST** | `(unique, 0x100003ac, 4)` | `(ram, 0x8e2f14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x836fdc` | **CBRANCH** | `` | `(ram, 0x836fe8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x836fde` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x836fe3, 4)` | Direct copy/assignment of a value |
| 13 | `0x836fde` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x825456, 8)` | Direct function call |
| 14 | `0x836fde` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x836fde` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x836fe8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x836fe8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x836fe8` | **MULTIEQUAL** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (ram, 0x8e2f14, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x836fe8` | **PTRSUB** | `(unique, 0x1000016b, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x836fe8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x1000016b, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x836feb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x836fed` | **CBRANCH** | `` | `(ram, 0x837017, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x836ff4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 24 | `0x836ff4` | **INT_NOTEQUAL** | `(unique, 0x100002af, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x836ff6` | **CBRANCH** | `` | `(ram, 0x8370c5, 1), (unique, 0x100002af, 1)` | Conditional branch based on boolean condition |
| 26 | `0x836ff6` | **MULTIEQUAL** | `(unique, 0x100002b0, 4)` | `(ram, 0x8e2f14, 4), (ram, 0x8e2f14, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x836ff6` | **MULTIEQUAL** | `(unique, 0x100002b4, 4)` | `(unique, 0x100003a4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x836ff6` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x836ff6` | **COPY** | `(unique, 0x100003a4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x836ffc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100002b4, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x837001` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x60, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 32 | `0x837001` | **CBRANCH** | `` | `(ram, 0x83700d, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x837006` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17000, 1), (const, 0x7b, 1)` | Signed integer less-than (<) |
| 34 | `0x837006` | **CBRANCH** | `` | `(ram, 0x83700d, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x837008` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xe0, 1)` | Integer addition |
| | | | | | |
| 36 | `0x83700b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002b4, 4), (register, 0x...` | Store value to memory address |
| 37 | `0x83700b` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(unique, 0x100002b0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x83700d` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x100002b4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x83700d` | **MULTIEQUAL** | `(ram, 0x8e2f14, 4)` | `(unique, 0x100002b0, 4), (unique, 0x100002b0, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x83700e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0x837017` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x837019` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x837019` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x83701c` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x83701d` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x83701e` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x837020` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x837023` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x837029` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x83702e, 4)` | Direct copy/assignment of a value |
| 50 | `0x837029` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82bb1e, 8)` | Direct function call |
| 51 | `0x837029` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x837029` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x837029` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x17200, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x837029` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x837029` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x837029` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x837029` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x837029` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x837029` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x837029` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x837034` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x837036` | **CBRANCH** | `` | `(ram, 0x8370c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x83703f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 64 | `0x837042` | **INT_AND** | `(unique, 0x100003b0, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 65 | `0x837042` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x837045` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x83704a, 4)` | Direct copy/assignment of a value |
| 67 | `0x837045` | **INT_2COMP** | `(unique, 0x1000007e, 4)` | `(unique, 0x100003b4, 4)` | Two's complement negation (unary minus) |
| 68 | `0x837045` | **PTRSUB** | `(unique, 0x1000017b, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x837045` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000017b, 4), (unique, 0x1000007e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 70 | `0x837045` | **CAST** | `(unique, 0x100003b4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x83706f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x10, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x837071` | **CBRANCH** | `` | `(ram, 0x837089, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x837073` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x0, 4)` | Store value to memory address |
| 74 | `0x837073` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x837073` | **INT_ADD** | `(unique, 0x100002c1, 4)` | `(unique, 0x1000007e, 4), (const, 0x8, 4)` | Integer addition |
| 76 | `0x837073` | **PTRSUB** | `(unique, 0x100002c5, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x837073` | **INT_ADD** | `(unique, 0x100003bc, 4)` | `(unique, 0x100003b8, 4), (unique, 0x100002c1, 4)` | Integer addition |
| 78 | `0x837073` | **INT_ADD** | `(unique, 0x100002d1, 4)` | `(unique, 0x1000007e, 4), (const, 0x8, 4)` | Integer addition |
| 79 | `0x837073` | **PTRSUB** | `(unique, 0x100002d5, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x837073` | **INT_ADD** | `(unique, 0x100003c4, 4)` | `(unique, 0x100003c0, 4), (unique, 0x100002d1, 4)` | Integer addition |
| 81 | `0x837073` | **CAST** | `(unique, 0x100003b8, 4)` | `(unique, 0x100002c5, 4)` | Type cast without changing bit representation |
| 82 | `0x837073` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100003bc, 4)` | Type cast without changing bit representation |
| 83 | `0x837073` | **CAST** | `(unique, 0x100003c0, 4)` | `(unique, 0x100002d5, 4)` | Type cast without changing bit representation |
| 84 | `0x837073` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100003c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x837076` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x83707b, 4)` | Store value to memory address |
| 86 | `0x837076` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x824257, 8), (unique, 0x10000013, 4)` | Direct function call |
| 87 | `0x837076` | **LOAD** | `(unique, 0x10000013, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 88 | `0x837076` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x837076` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x837076` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x837076` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x837076` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x837076` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x837076` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x837076` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x837076` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x837076` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x837076` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x837076` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x837076` | **INT_ADD** | `(unique, 0x100002e1, 4)` | `(unique, 0x1000007e, 4), (const, 0x4, 4)` | Integer addition |
| 101 | `0x837076` | **PTRSUB** | `(unique, 0x100002e5, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x837076` | **INT_ADD** | `(unique, 0x100003cc, 4)` | `(unique, 0x100003c8, 4), (unique, 0x100002e1, 4)` | Integer addition |
| 103 | `0x837076` | **CAST** | `(unique, 0x100003c8, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| 104 | `0x837076` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100003cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x83707e` | **COPY** | `(unique, 0x1000015a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x837085` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x837087` | **CBRANCH** | `` | `(ram, 0x8370b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x837089` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x1, 4)` | Store value to memory address |
| 109 | `0x837089` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x837089` | **MULTIEQUAL** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (ram, 0x8e2f14, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x837089` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x837089` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x837089` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x837089` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x837089` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x837089` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x837089` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x837089` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x837089` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x837089` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x837089` | **MULTIEQUAL** | `(unique, 0x10000158, 1)` | `(unique, 0x10000159, 1), (unique, 0x1000015a, 1)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x837089` | **INT_ADD** | `(unique, 0x100002f1, 4)` | `(unique, 0x1000007e, 4), (const, 0x8, 4)` | Integer addition |
| 123 | `0x837089` | **PTRSUB** | `(unique, 0x100002f5, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x837089` | **INT_ADD** | `(unique, 0x100003d4, 4)` | `(unique, 0x100003d0, 4), (unique, 0x100002f1, 4)` | Integer addition |
| 125 | `0x837089` | **CAST** | `(unique, 0x100003d0, 4)` | `(unique, 0x100002f5, 4)` | Type cast without changing bit representation |
| 126 | `0x837089` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100003d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x83708b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x83708b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 129 | `0x83708b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x83708b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x83708b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x83708b` | **INT_ADD** | `(unique, 0x10000301, 4)` | `(unique, 0x1000007e, 4), (const, 0x4, 4)` | Integer addition |
| 133 | `0x83708b` | **PTRSUB** | `(unique, 0x10000305, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x83708b` | **INT_ADD** | `(unique, 0x100003dc, 4)` | `(unique, 0x100003d8, 4), (unique, 0x10000301, 4)` | Integer addition |
| 135 | `0x83708b` | **CAST** | `(unique, 0x100003d8, 4)` | `(unique, 0x10000305, 4)` | Type cast without changing bit representation |
| 136 | `0x83708b` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100003dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x83708e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x0, 4)` | Store value to memory address |
| 138 | `0x83708e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x83708e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x83708e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x83708e` | **PTRSUB** | `(unique, 0x1000022f, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 142 | `0x83708e` | **INT_ADD** | `(unique, 0x100003e4, 4)` | `(unique, 0x100003e0, 4), (unique, 0x1000007e, 4)` | Integer addition |
| 143 | `0x83708e` | **CAST** | `(unique, 0x100003e0, 4)` | `(unique, 0x1000022f, 4)` | Type cast without changing bit representation |
| 144 | `0x83708e` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100003e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x837091` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x1c, 4)` | Store value to memory address |
| 146 | `0x837091` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x837091` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x837091` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x837091` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x837091` | **INT_ADD** | `(unique, 0x10000311, 4)` | `(unique, 0x1000007e, 4), (const, 0x8, 4)` | Integer addition |
| 151 | `0x837091` | **PTRSUB** | `(unique, 0x10000315, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 152 | `0x837091` | **INT_ADD** | `(unique, 0x100003ec, 4)` | `(unique, 0x100003e8, 4), (unique, 0x10000311, 4)` | Integer addition |
| 153 | `0x837091` | **CAST** | `(unique, 0x100003e8, 4)` | `(unique, 0x10000315, 4)` | Type cast without changing bit representation |
| 154 | `0x837091` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100003ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x837092` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0xfffffff...` | Store value to memory address |
| 156 | `0x837092` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x837092` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x837092` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x837092` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x837092` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x837092` | **INT_ADD** | `(unique, 0x10000321, 4)` | `(unique, 0x1000007e, 4), (const, 0x4, 4)` | Integer addition |
| 162 | `0x837092` | **PTRSUB** | `(unique, 0x10000325, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 163 | `0x837092` | **INT_ADD** | `(unique, 0x100003f4, 4)` | `(unique, 0x100003f0, 4), (unique, 0x10000321, 4)` | Integer addition |
| 164 | `0x837092` | **CAST** | `(unique, 0x100003f0, 4)` | `(unique, 0x10000325, 4)` | Type cast without changing bit representation |
| 165 | `0x837092` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100003f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x837094` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (stack, 0x4, 4)` | Store value to memory address |
| 167 | `0x837094` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x837094` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x837094` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x837094` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x837094` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x837094` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x837094` | **PTRSUB** | `(unique, 0x10000253, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 174 | `0x837094` | **INT_ADD** | `(unique, 0x100003fc, 4)` | `(unique, 0x100003f8, 4), (unique, 0x1000007e, 4)` | Integer addition |
| 175 | `0x837094` | **CAST** | `(unique, 0x100003f8, 4)` | `(unique, 0x10000253, 4)` | Type cast without changing bit representation |
| 176 | `0x837094` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100003fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x837097` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x200, 4)` | Store value to memory address |
| 178 | `0x837097` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x837097` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x837097` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x837097` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x837097` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x837097` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x837097` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x837097` | **INT_ADD** | `(unique, 0x10000331, 4)` | `(unique, 0x1000007e, 4), (const, 0x8, 4)` | Integer addition |
| 186 | `0x837097` | **PTRSUB** | `(unique, 0x10000335, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| 187 | `0x837097` | **INT_ADD** | `(unique, 0x10000404, 4)` | `(unique, 0x10000400, 4), (unique, 0x10000331, 4)` | Integer addition |
| 188 | `0x837097` | **CAST** | `(unique, 0x10000400, 4)` | `(unique, 0x10000335, 4)` | Type cast without changing bit representation |
| 189 | `0x837097` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000404, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x83709c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x83709c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 192 | `0x83709c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x83709c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x83709c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x83709c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x83709c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x83709c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x83709c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x83709c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x83709c` | **PTRSUB** | `(unique, 0x100001c7, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| 201 | `0x83709c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x100001c7, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| 202 | `0x83709c` | **INT_ADD** | `(unique, 0x10000345, 4)` | `(unique, 0x1000007e, 4), (const, 0x4, 4)` | Integer addition |
| 203 | `0x83709c` | **PTRSUB** | `(unique, 0x10000349, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| 204 | `0x83709c` | **INT_ADD** | `(unique, 0x1000040c, 4)` | `(unique, 0x10000408, 4), (unique, 0x10000345, 4)` | Integer addition |
| 205 | `0x83709c` | **CAST** | `(unique, 0x10000408, 4)` | `(unique, 0x10000349, 4)` | Type cast without changing bit representation |
| 206 | `0x83709c` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000040c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x83709f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x8370a4, 4)` | Store value to memory address |
| 208 | `0x83709f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82bb1e, 8)` | Direct function call |
| 209 | `0x83709f` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x83709f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x83709f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x83709f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x83709f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x83709f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x83709f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x83709f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x83709f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x83709f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x83709f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x83709f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x83709f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x83709f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x83709f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x83709f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x83709f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x83709f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x83709f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x83709f` | **PTRSUB** | `(unique, 0x10000277, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| 229 | `0x83709f` | **INT_ADD** | `(unique, 0x10000414, 4)` | `(unique, 0x10000410, 4), (unique, 0x1000007e, 4)` | Integer addition |
| 230 | `0x83709f` | **CAST** | `(unique, 0x10000410, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| 231 | `0x83709f` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000414, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x8370a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 233 | `0x8370a9` | **CBRANCH** | `` | `(ram, 0x8370b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x8370ab` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x1c, 4)` | Store value to memory address |
| 235 | `0x8370ab` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x8370ab` | **INT_ADD** | `(unique, 0x10000355, 4)` | `(unique, 0x1000007e, 4), (const, 0x8, 4)` | Integer addition |
| 237 | `0x8370ab` | **PTRSUB** | `(unique, 0x10000359, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 238 | `0x8370ab` | **INT_ADD** | `(unique, 0x1000041c, 4)` | `(unique, 0x10000418, 4), (unique, 0x10000355, 4)` | Integer addition |
| 239 | `0x8370ab` | **CAST** | `(unique, 0x10000418, 4)` | `(unique, 0x10000359, 4)` | Type cast without changing bit representation |
| 240 | `0x8370ab` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000041c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x8370ac` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (stack, 0x4, 4)` | Store value to memory address |
| 242 | `0x8370ac` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x8370ac` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x8370ac` | **INT_ADD** | `(unique, 0x10000365, 4)` | `(unique, 0x1000007e, 4), (const, 0x4, 4)` | Integer addition |
| 245 | `0x8370ac` | **PTRSUB** | `(unique, 0x10000369, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 246 | `0x8370ac` | **INT_ADD** | `(unique, 0x10000424, 4)` | `(unique, 0x10000420, 4), (unique, 0x10000365, 4)` | Integer addition |
| 247 | `0x8370ac` | **CAST** | `(unique, 0x10000420, 4)` | `(unique, 0x10000369, 4)` | Type cast without changing bit representation |
| 248 | `0x8370ac` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000424, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x8370af` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x8370b4, 4)` | Store value to memory address |
| 250 | `0x8370af` | **CALL** | `` | `(ram, 0x826590, 8)` | Direct function call |
| 251 | `0x8370af` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x8370af` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x8370af` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x8370af` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x8370af` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x8370af` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x8370af` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x8370af` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x8370af` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x8370af` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x8370af` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x8370af` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x8370af` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x8370af` | **PTRSUB** | `(unique, 0x1000029b, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 265 | `0x8370af` | **INT_ADD** | `(unique, 0x1000042c, 4)` | `(unique, 0x10000428, 4), (unique, 0x1000007e, 4)` | Integer addition |
| 266 | `0x8370af` | **CAST** | `(unique, 0x10000428, 4)` | `(unique, 0x1000029b, 4)` | Type cast without changing bit representation |
| 267 | `0x8370af` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000042c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x8370b6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x8370b6` | **MULTIEQUAL** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (ram, 0x8e2f14, 4), (ram, 0x8e2f14, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x8370b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x8370b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x8370b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x8370b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x8370b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x8370b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x8370b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x8370b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x8370b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x8370b6` | **MULTIEQUAL** | `(unique, 0x10000157, 1)` | `(unique, 0x1000015a, 1), (unique, 0x10000158, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 280 | `0x8370b9` | **CBRANCH** | `` | `(ram, 0x8370c2, 1), (unique, 0x100003a3, 1)` | Conditional branch based on boolean condition |
| 281 | `0x8370b9` | **BOOL_NEGATE** | `(unique, 0x100003a3, 1)` | `(unique, 0x10000157, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 282 | `0x8370bb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x1c, 4)` | Store value to memory address |
| 283 | `0x8370bb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x8370bb` | **INT_ADD** | `(unique, 0x10000375, 4)` | `(unique, 0x1000007e, 4), (const, 0x8, 4)` | Integer addition |
| 285 | `0x8370bb` | **PTRSUB** | `(unique, 0x10000379, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 286 | `0x8370bb` | **INT_ADD** | `(unique, 0x10000434, 4)` | `(unique, 0x10000430, 4), (unique, 0x10000375, 4)` | Integer addition |
| 287 | `0x8370bb` | **INT_ADD** | `(unique, 0x10000385, 4)` | `(unique, 0x1000007e, 4), (const, 0x8, 4)` | Integer addition |
| 288 | `0x8370bb` | **PTRSUB** | `(unique, 0x10000389, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 289 | `0x8370bb` | **INT_ADD** | `(unique, 0x1000043c, 4)` | `(unique, 0x10000438, 4), (unique, 0x10000385, 4)` | Integer addition |
| 290 | `0x8370bb` | **CAST** | `(unique, 0x10000430, 4)` | `(unique, 0x10000379, 4)` | Type cast without changing bit representation |
| 291 | `0x8370bb` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000434, 4)` | Type cast without changing bit representation |
| 292 | `0x8370bb` | **CAST** | `(unique, 0x10000438, 4)` | `(unique, 0x10000389, 4)` | Type cast without changing bit representation |
| 293 | `0x8370bb` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000043c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x8370bc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x100001...` | Store value to memory address |
| 295 | `0x8370bc` | **CALL** | `` | `(ram, 0x82413f, 8), (unique, 0x10000025, 4)` | Direct function call |
| 296 | `0x8370bc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 297 | `0x8370bc` | **LOAD** | `(unique, 0x10000025, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 298 | `0x8370bc` | **INDIRECT** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x8370bc` | **COPY** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4)` | Direct copy/assignment of a value |
| 300 | `0x8370bc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x8370bc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x8370bc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x8370bc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x8370bc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x8370bc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x8370bc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x8370bc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x8370bc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x8370bc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x8370bc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x8370bc` | **PTRSUB** | `(unique, 0x1000015b, 4)` | `(const, 0x0, 4), (const, 0x8370c1, 4)` | Pointer subtraction or struct field offset access |
| 312 | `0x8370bc` | **INT_ADD** | `(unique, 0x10000395, 4)` | `(unique, 0x1000007e, 4), (const, 0x4, 4)` | Integer addition |
| 313 | `0x8370bc` | **PTRSUB** | `(unique, 0x10000399, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 314 | `0x8370bc` | **INT_ADD** | `(unique, 0x10000444, 4)` | `(unique, 0x10000440, 4), (unique, 0x10000395, 4)` | Integer addition |
| 315 | `0x8370bc` | **CAST** | `(unique, 0x10000440, 4)` | `(unique, 0x10000399, 4)` | Type cast without changing bit representation |
| 316 | `0x8370bc` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000444, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x8370c5` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 318 | `0x8370c5` | **COPY** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4)` | Direct copy/assignment of a value |
| 319 | `0x8370c5` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 320 | `0x8370c5` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 321 | `0x8370cd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 322 | `0x8370cd` | **COPY** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4)` | Direct copy/assignment of a value |
| 323 | `0x8370cd` | **COPY** | `(ram, 0x8e2f14, 4)` | `(ram, 0x8e2f14, 4)` | Direct copy/assignment of a value |
| 324 | `0x8370cd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 325 | `0x8370cd` | **COPY** | `(ram, 0x8e2f14, 4)` | `(unique, 0x100002b0, 4)` | Direct copy/assignment of a value |
| 326 | `0x8370cd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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