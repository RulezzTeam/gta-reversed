# P-code Listing: `FUN_005370a0`

> **Function:** `FUN_005370a0` | **Entry:** `0x5370a0` | **Total ops:** 104

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_strncpy` | `0x821f40` | — | [method.md](../strncpy_0x821f40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| undefined1 * | undefined1 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5370a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1 | `0x5370ab` | **BRANCH** | `` | `(ram, 0x5370b0, 1)` | Unconditional jump to target address |
| 2 | `0x5370ab` | **COPY** | `(unique, 0x100000c7, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5370b0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 4 | `0x5370b0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000c7, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x5370b2` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x5370b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x5370b5` | **CBRANCH** | `` | `(ram, 0x5370b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x5370b9` | **PTRADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (unique, 0x1000006f, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 9 | `0x5370b9` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x4, 4), (unique, 0x100000cf, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5370b9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 11 | `0x5370b9` | **INT_SUB** | `(unique, 0x1000006f, 4)` | `(const, 0xfffffffc, 4), (unique, 0x100000cb, 4)` | Integer subtraction |
| 12 | `0x5370b9` | **CAST** | `(unique, 0x100000cb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 13 | `0x5370b9` | **CAST** | `(unique, 0x100000cf, 4)` | `(unique, 0x7100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5370bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5f, 1)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x5370c1` | **CBRANCH** | `` | `(ram, 0x5370f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5370c3` | **PTRADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (unique, 0x10000073, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 17 | `0x5370c3` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x4, 4), (unique, 0x100000d7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x5370c3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 19 | `0x5370c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x64, 1)` | Integer equality comparison (==) |
| 20 | `0x5370c3` | **INT_SUB** | `(unique, 0x10000073, 4)` | `(const, 0xfffffffd, 4), (unique, 0x100000d3, 4)` | Integer subtraction |
| 21 | `0x5370c3` | **CAST** | `(unique, 0x100000d3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 22 | `0x5370c3` | **CAST** | `(unique, 0x100000d7, 4)` | `(unique, 0x7100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x5370c8` | **CBRANCH** | `` | `(ram, 0x5370f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x5370ca` | **PTRADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (unique, 0x10000077, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 25 | `0x5370ca` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x4, 4), (unique, 0x100000df, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x5370ca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 27 | `0x5370ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x61, 1)` | Integer equality comparison (==) |
| 28 | `0x5370ca` | **INT_SUB** | `(unique, 0x10000077, 4)` | `(const, 0xfffffffe, 4), (unique, 0x100000db, 4)` | Integer subtraction |
| 29 | `0x5370ca` | **CAST** | `(unique, 0x100000db, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 30 | `0x5370ca` | **CAST** | `(unique, 0x100000df, 4)` | `(unique, 0x7100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5370cf` | **CBRANCH** | `` | `(ram, 0x5370f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x5370d1` | **PTRADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (unique, 0x1000007b, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 33 | `0x5370d1` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x4, 4), (unique, 0x100000e7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x5370d1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 35 | `0x5370d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6d, 1)` | Integer equality comparison (==) |
| 36 | `0x5370d1` | **INT_SUB** | `(unique, 0x1000007b, 4)` | `(const, 0xffffffff, 4), (unique, 0x100000e3, 4)` | Integer subtraction |
| 37 | `0x5370d1` | **CAST** | `(unique, 0x100000e3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 38 | `0x5370d1` | **CAST** | `(unique, 0x100000e7, 4)` | `(unique, 0x7100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x5370d6` | **CBRANCH** | `` | `(ram, 0x5370f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x5370e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (unique, 0x1000007f, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 41 | `0x5370e0` | **INT_SUB** | `(unique, 0x1000007f, 4)` | `(const, 0xfffffffc, 4), (unique, 0x1000011b, 4)` | Integer subtraction |
| 42 | `0x5370e0` | **CAST** | `(unique, 0x1000011b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x5370e6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 44 | `0x5370e9` | **CALL** | `` | `(ram, 0x821f40, 8), (stack, 0x8, 4), (stack, 0x4, 4), (un...` | Direct function call |
| 45 | `0x5370e9` | **CAST** | `(unique, 0x1000011f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x5370f1` | **PTRADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (unique, 0x10000083, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 47 | `0x5370f1` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x8, 4), (unique, 0x10000127, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x5370f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x5370f1` | **INT_SUB** | `(unique, 0x10000083, 4)` | `(const, 0xfffffffc, 4), (unique, 0x10000123, 4)` | Integer subtraction |
| 50 | `0x5370f1` | **CAST** | `(unique, 0x10000123, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 51 | `0x5370f1` | **CAST** | `(unique, 0x10000127, 4)` | `(unique, 0x7100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x5370f8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 53 | `0x5370f9` | **PTRADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (unique, 0x10000087, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 54 | `0x5370f9` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x4, 4), (unique, 0x100000ef, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x5370f9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 56 | `0x5370f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5f, 1)` | Integer equality comparison (==) |
| 57 | `0x5370f9` | **INT_SUB** | `(unique, 0x10000087, 4)` | `(const, 0xfffffffd, 4), (unique, 0x100000eb, 4)` | Integer subtraction |
| 58 | `0x5370f9` | **CAST** | `(unique, 0x100000eb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 59 | `0x5370f9` | **CAST** | `(unique, 0x100000ef, 4)` | `(unique, 0x7100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x5370fd` | **CBRANCH** | `` | `(ram, 0x537135, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x5370ff` | **PTRADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (unique, 0x1000008b, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 62 | `0x5370ff` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x4, 4), (unique, 0x100000f7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x5370ff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 64 | `0x5370ff` | **INT_SUB** | `(unique, 0x1000008b, 4)` | `(const, 0xfffffffe, 4), (unique, 0x100000f3, 4)` | Integer subtraction |
| 65 | `0x5370ff` | **CAST** | `(unique, 0x100000f3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 66 | `0x5370ff` | **CAST** | `(unique, 0x100000f7, 4)` | `(unique, 0x7100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x537103` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4c, 1)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x537106` | **CBRANCH** | `` | `(ram, 0x53710d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x537108` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6c, 1)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x53710b` | **CBRANCH** | `` | `(ram, 0x537135, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x53710d` | **PTRADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (unique, 0x1000008f, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 72 | `0x53710d` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x4, 4), (unique, 0x100000ff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 73 | `0x53710d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 74 | `0x53710d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x30, 1)` | Integer equality comparison (==) |
| 75 | `0x53710d` | **INT_SUB** | `(unique, 0x1000008f, 4)` | `(const, 0xffffffff, 4), (unique, 0x100000fb, 4)` | Integer subtraction |
| 76 | `0x53710d` | **CAST** | `(unique, 0x100000fb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 77 | `0x53710d` | **CAST** | `(unique, 0x100000ff, 4)` | `(unique, 0x7100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x537112` | **CBRANCH** | `` | `(ram, 0x537135, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x53711c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (unique, 0x10000093, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 80 | `0x53711c` | **INT_SUB** | `(unique, 0x10000093, 4)` | `(const, 0xfffffffd, 4), (unique, 0x1000010b, 4)` | Integer subtraction |
| 81 | `0x53711c` | **CAST** | `(unique, 0x1000010b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x537122` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 83 | `0x537125` | **CALL** | `` | `(ram, 0x821f40, 8), (stack, 0x8, 4), (stack, 0x4, 4), (un...` | Direct function call |
| 84 | `0x537125` | **CAST** | `(unique, 0x1000010f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x53712d` | **PTRADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (unique, 0x10000097, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 86 | `0x53712d` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x8, 4), (unique, 0x10000117, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 87 | `0x53712d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 88 | `0x53712d` | **INT_SUB** | `(unique, 0x10000097, 4)` | `(const, 0xfffffffd, 4), (unique, 0x10000113, 4)` | Integer subtraction |
| 89 | `0x53712d` | **CAST** | `(unique, 0x10000113, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 90 | `0x53712d` | **CAST** | `(unique, 0x10000117, 4)` | `(unique, 0x7100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x537134` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 92 | `0x53713d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 93 | `0x537140` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x10000103, 4), (unique, 0x10000107, 4)` | Integer subtraction |
| 94 | `0x537140` | **CAST** | `(unique, 0x10000103, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 95 | `0x537140` | **CAST** | `(unique, 0x10000107, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x537142` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 97 | `0x537142` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x537144` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 99 | `0x537144` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 100 | `0x537147` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x537148` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 102 | `0x53714a` | **CBRANCH** | `` | `(ram, 0x537142, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x53714e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |