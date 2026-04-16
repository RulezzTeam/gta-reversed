# P-code Listing: `FUN_004e0450`

> **Function:** `FUN_004e0450` | **Entry:** `0x4e0450` | **Total ops:** 110

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d9ef0` | `0x4d9ef0` | — | [method.md](../FUN_004d9ef0_0x4d9ef0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| short * | short | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e045b` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (unique, 0x10000094, 4)` | Integer subtraction |
| 1 | `0x4e045b` | **CAST** | `(unique, 0x10000094, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x4e0465` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (unique, 0x10000098, 4)` | Integer subtraction |
| 3 | `0x4e0465` | **CAST** | `(unique, 0x10000098, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4e046e` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x12c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4e0476` | **BRANCH** | `` | `(ram, 0x4e0480, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x4e0480` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 7 | `0x4e0480` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x4e0480` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x4e0483` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 10 | `0x4e0486` | **CBRANCH** | `` | `(ram, 0x4e0558, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4e048c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x4e048c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x12c, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x4e0493` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 14 | `0x4e0496` | **CBRANCH** | `` | `(ram, 0x4e0558, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4e049c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x4e049f` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 17 | `0x4e04a2` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x12d4, 4)` | Integer multiplication |
| | | | | | |
| 18 | `0x4e04a8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 19 | `0x4e04a8` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 20 | `0x4e04a8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 21 | `0x4e04a8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x4e04ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x4e04b1` | **CBRANCH** | `` | `(ram, 0x4e0558, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x4e04b7` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Integer addition |
| 25 | `0x4e04b7` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 26 | `0x4e04b7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 27 | `0x4e04b7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4e04bf` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Signed integer less-than-or-equal (<=) |
| 29 | `0x4e04bf` | **CBRANCH** | `` | `(ram, 0x4e04ca, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x4e04c1` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffff, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| | | | | | |
| 31 | `0x4e04c4` | **CBRANCH** | `` | `(ram, 0x4e0558, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x4e04ca` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 33 | `0x4e04cd` | **INT_SEXT** | `(register, 0xc, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 34 | `0x4e04d0` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 35 | `0x4e04d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x4e04d6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| 37 | `0x4e04d6` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 38 | `0x4e04d9` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 39 | `0x4e04dc` | **CBRANCH** | `` | `(ram, 0x4e04ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x4e04de` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 41 | `0x4e04e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x4e04e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x4e04e7` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 44 | `0x4e04e7` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 45 | `0x4e04e7` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 46 | `0x4e04e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 47 | `0x4e04e7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x4e04eb` | **BRANCH** | `` | `(ram, 0x4e04f0, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x4e04ed` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(unique, 0x6c00, 4), (const, 0x20, 4)` | Integer addition |
| 50 | `0x4e04ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x4e04ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x4e04f0` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(unique, 0x6c00, 4), (const, 0x14, 4)` | Integer addition |
| 53 | `0x4e04f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x4e04f0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x4e04f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x4e04f3` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x6c00, 4), (const, 0x1c, 4)` | Integer addition |
| 57 | `0x4e04f3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x4e04f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x4e04f9` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 60 | `0x4e04fd` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4d9ef0, 8), (register, 0x0, 4), (unique, 0x17100,...` | Direct function call |
| | | | | | |
| 61 | `0x4e0502` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 62 | `0x4e0502` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 63 | `0x4e0502` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x12c, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x4e0509` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 65 | `0x4e050e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 66 | `0x4e050e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 67 | `0x4e0511` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x12d4, 4)` | Integer multiplication |
| | | | | | |
| 68 | `0x4e0517` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x1000005a, 4), (const, 0x6, 4)` | Integer addition |
| 69 | `0x4e0517` | **INT_MULT** | `(unique, 0x1000005a, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 70 | `0x4e051b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x7100, 4), (const, 0x4, 4)` | Integer multiplication |
| 71 | `0x4e051b` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 72 | `0x4e051e` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Integer addition |
| 73 | `0x4e051e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 74 | `0x4e051e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x4e0524` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x4e0527` | **CBRANCH** | `` | `(ram, 0x4e052d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x4e0529` | **COPY** | `(register, 0x0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x4e052b` | **BRANCH** | `` | `(ram, 0x4e0546, 1)` | Unconditional jump to target address |
| | | | | | |
| 79 | `0x4e0530` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| 80 | `0x4e0530` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 81 | `0x4e0533` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x6c00, 4), (const, 0x1c, 4)` | Integer addition |
| 82 | `0x4e0533` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 83 | `0x4e0533` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 84 | `0x4e0533` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x4e053b` | **INT_MULT** | `(unique, 0x1000006e, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 86 | `0x4e053e` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4d9ef0, 8), (unique, 0x1000006e, 4), (unique, 0x1...` | Direct function call |
| | | | | | |
| 87 | `0x4e0546` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x4e054e` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(register, 0x0, 4), (unique, 0x100000cc, 4)` | Integer addition |
| 89 | `0x4e054e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 2)` | Store value to memory address |
| 90 | `0x4e054e` | **CAST** | `(unique, 0x100000cc, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 91 | `0x4e054e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x4e0552` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(register, 0x0, 4), (unique, 0x100000d4, 4)` | Integer addition |
| 93 | `0x4e0552` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 2)` | Store value to memory address |
| 94 | `0x4e0552` | **CAST** | `(unique, 0x100000d4, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 95 | `0x4e0552` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x4e0556` | **BRANCH** | `` | `(ram, 0x4e056c, 1)` | Unconditional jump to target address |
| | | | | | |
| 97 | `0x4e0560` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(register, 0x0, 4), (unique, 0x100000a4, 4)` | Integer addition |
| 98 | `0x4e0560` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xffff, 2)` | Store value to memory address |
| 99 | `0x4e0560` | **CAST** | `(unique, 0x100000a4, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 100 | `0x4e0560` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x4e0566` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(register, 0x0, 4), (unique, 0x100000ac, 4)` | Integer addition |
| 102 | `0x4e0566` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xffff, 2)` | Store value to memory address |
| 103 | `0x4e0566` | **CAST** | `(unique, 0x100000ac, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 104 | `0x4e0566` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x4e0570` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x4e0573` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 107 | `0x4e0573` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 108 | `0x4e0578` | **CBRANCH** | `` | `(ram, 0x4e0480, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x4e0582` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |