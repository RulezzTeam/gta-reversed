# P-code Listing: `FUN_004322b0`

> **Function:** `FUN_004322b0` | **Entry:** `0x4322b0` | **Total ops:** 168

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006d1180` | `0x6d1180` | — | [method.md](../FUN_006d1180_0x6d1180/method.md) | No |
| `FUN_006f4000` | `0x6f4000` | — | [method.md](../FUN_006f4000_0x6f4000/method.md) | No |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| float * | float | — |
| short | short | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4322b0` | **COPY** | `(unique, 0x10000146, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4322b5` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x10000107, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 2 | `0x4322bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 3 | `0x4322bb` | **SUBPIECE** | `(unique, 0x10000107, 1)` | `(ram, 0xb7cb4c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 4 | `0x4322bd` | **CBRANCH** | `` | `(ram, 0x43240e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4322ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x4322ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x4322ce` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4322d0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x4322d5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 10 | `0x4322d5` | **CBRANCH** | `` | `(ram, 0x4322ec, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4322d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x4322d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x4322e0` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 14 | `0x4322e0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 15 | `0x4322e0` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 16 | `0x4322e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 17 | `0x4322e0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x4322e0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x4322e0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4322e4` | **CBRANCH** | `` | `(ram, 0x4322e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x4322e6` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 22 | `0x4322e7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 23 | `0x4322e7` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x4322ea` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 25 | `0x4322ea` | **CBRANCH** | `` | `(ram, 0x4322e0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x4322ec` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x4322ee` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 28 | `0x4322f3` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 29 | `0x4322f3` | **CBRANCH** | `` | `(ram, 0x43240b, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x4322fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x4322fd` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4b189680, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x432305` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x43230d` | **CBRANCH** | `` | `(ram, 0x43240b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x432316` | **INT_MULT** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 35 | `0x432320` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x432320` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x432320` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x432320` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x432320` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x432320` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x432320` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x432320` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x432320` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000146, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x432323` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 45 | `0x432323` | **INT_ADD** | `(unique, 0x10000186, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 46 | `0x432323` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 47 | `0x432323` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x432327` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 49 | `0x432328` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xfffff5e8, 4)` | Integer addition |
| | | | | | |
| 50 | `0x43232e` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 51 | `0x432330` | **CBRANCH** | `` | `(ram, 0x4323e7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 52 | `0x432330` | **COPY** | `(unique, 0x1000014a, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 53 | `0x432330` | **COPY** | `(unique, 0x10000166, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x432336` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000146, 4)` | Load value from memory address |
| | | | | | |
| 55 | `0x432338` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| 56 | `0x432338` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 57 | `0x432338` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x43233a` | **CBRANCH** | `` | `(ram, 0x4323e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 59 | `0x43233a` | **COPY** | `(unique, 0x1000014e, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 60 | `0x43233a` | **COPY** | `(unique, 0x1000016a, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x432340` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x432342` | **BRANCH** | `` | `(ram, 0x432350, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x432350` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 64 | `0x432350` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x432353` | **LOAD** | `(unique, 0x1000018e, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 66 | `0x432353` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer equality comparison (==) |
| 67 | `0x432353` | **PTRSUB** | `(unique, 0x10000115, 4)` | `(const, 0x0, 4), (const, 0x969084, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x432353` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000115, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x432353` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000018e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x43235a` | **CBRANCH** | `` | `(ram, 0x4323e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 71 | `0x43235a` | **COPY** | `(unique, 0x10000152, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 72 | `0x43235a` | **COPY** | `(unique, 0x1000016e, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x432360` | **INT_ADD** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 74 | `0x432365` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 2), (const, 0x2, 2)` | Signed integer less-than (<) |
| 75 | `0x432365` | **CBRANCH** | `` | `(ram, 0x432350, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x432367` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000192, 4)` | Load value from memory address |
| 77 | `0x432367` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 78 | `0x432367` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 79 | `0x432367` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x10a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 80 | `0x432367` | **CAST** | `(unique, 0x10000192, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x43236e` | **CBRANCH** | `` | `(ram, 0x4323e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 82 | `0x43236e` | **COPY** | `(unique, 0x10000156, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 83 | `0x43236e` | **COPY** | `(unique, 0x10000172, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x432372` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d1180, 8)` | Direct function call |
| 85 | `0x432372` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x432372` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x432372` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x432377` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 89 | `0x432379` | **CBRANCH** | `` | `(ram, 0x4323e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 90 | `0x432379` | **COPY** | `(unique, 0x1000015a, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 91 | `0x432379` | **COPY** | `(unique, 0x10000176, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x43237c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6f4000, 8), (register, 0x18, 4)` | Direct function call |
| 93 | `0x43237c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x43237c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x43237c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x432384` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 97 | `0x432386` | **CBRANCH** | `` | `(ram, 0x4323e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 98 | `0x432386` | **COPY** | `(unique, 0x1000015e, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 99 | `0x432386` | **COPY** | `(unique, 0x1000017a, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x432388` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x432388` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x43238b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 103 | `0x43238d` | **INT_ADD** | `(unique, 0x10000196, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 104 | `0x43238d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x432390` | **CBRANCH** | `` | `(ram, 0x432395, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x432392` | **PTRADD** | `(unique, 0x1000019a, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 107 | `0x432392` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x432395` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x43239a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 110 | `0x43239c` | **CBRANCH** | `` | `(ram, 0x4323a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x43239e` | **INT_ADD** | `(unique, 0x100001a2, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 112 | `0x43239e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x4323a1` | **BRANCH** | `` | `(ram, 0x4323a8, 1)` | Unconditional jump to target address |
| | | | | | |
| 114 | `0x4323a3` | **PTRSUB** | `(unique, 0x1000019e, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 115 | `0x4323a3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x4323a8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 117 | `0x4323a8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 118 | `0x4323aa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 119 | `0x4323aa` | **FLOAT_SUB** | `(unique, 0x1000005b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 120 | `0x4323ac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x4323ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x4323af` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x4323af` | **FLOAT_SUB** | `(unique, 0x100000bf, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 124 | `0x4323af` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x4323b2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x4323b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x4323b5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x4323b5` | **FLOAT_SUB** | `(unique, 0x100000db, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 129 | `0x4323b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x4323ba` | **FLOAT_MULT** | `(unique, 0x100000d3, 4)` | `(unique, 0x100000db, 4), (unique, 0x100000db, 4)` | Floating-point multiplication |
| | | | | | |
| 131 | `0x4323be` | **FLOAT_MULT** | `(unique, 0x10000073, 4)` | `(unique, 0x1000005b, 4), (unique, 0x1000005b, 4)` | Floating-point multiplication |
| | | | | | |
| 132 | `0x4323c0` | **FLOAT_ADD** | `(unique, 0x10000077, 4)` | `(unique, 0x10000073, 4), (unique, 0x100000d3, 4)` | Floating-point addition |
| | | | | | |
| 133 | `0x4323c4` | **FLOAT_MULT** | `(unique, 0x100000a3, 4)` | `(unique, 0x100000bf, 4), (unique, 0x100000bf, 4)` | Floating-point multiplication |
| | | | | | |
| 134 | `0x4323c6` | **FLOAT_ADD** | `(unique, 0x10000083, 4)` | `(unique, 0x100000a3, 4), (unique, 0x10000077, 4)` | Floating-point addition |
| | | | | | |
| 135 | `0x4323c8` | **FLOAT_SQRT** | `(unique, 0x1000008b, 4)` | `(unique, 0x10000083, 4)` | Floating-point square root |
| | | | | | |
| 136 | `0x4323d0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000008b, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point less-than |
| | | | | | |
| 137 | `0x4323d9` | **CBRANCH** | `` | `(ram, 0x4323e5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x4323e3` | **BRANCH** | `` | `(ram, 0x4323e7, 1)` | Unconditional jump to target address |
| 139 | `0x4323e3` | **COPY** | `(unique, 0x10000162, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 140 | `0x4323e3` | **COPY** | `(unique, 0x1000017e, 4)` | `(unique, 0x1000008b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x4323e7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 142 | `0x4323e7` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x4323e7` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x4323e7` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x4323e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000014a, 4), (unique, 0x1000014e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x4323e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000166, 4), (unique, 0x1000016a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 147 | `0x4323e9` | **CBRANCH** | `` | `(ram, 0x432320, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x4323f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 149 | `0x4323f6` | **CBRANCH** | `` | `(ram, 0x43240b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x4323f9` | **CALL** | `` | `(ram, 0x563280, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 151 | `0x4323f9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4323f9` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4323f9` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x432402` | **LOAD** | `(unique, 0x100001a6, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff8, 4)` | Load value from memory address |
| 155 | `0x432402` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x432409` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 157 | `0x432409` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 158 | `0x432409` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x432409` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x432409` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x43240e` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x43240e` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x43240e` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 164 | `0x432411` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 165 | `0x432411` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 166 | `0x432411` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 167 | `0x432411` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |