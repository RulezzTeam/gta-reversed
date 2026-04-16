# P-code Listing: `FUN_007a70d4`

> **Function:** `FUN_007a70d4` | **Entry:** `0x7a70d4` | **Total ops:** 104

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_007851ab` | `0x7851ab` | — | [method.md](../FUN_007851ab_0x7851ab/method.md) | No |
| `FUN_00785202` | `0x785202` | — | [method.md](../FUN_00785202_0x785202/method.md) | No |
| `FUN_00784bd1` | `0x784bd1` | — | [method.md](../FUN_00784bd1_0x784bd1/method.md) | No |
| `FUN_007854e4` | `0x7854e4` | — | [method.md](../FUN_007854e4_0x7854e4/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a70d4` | **COPY** | `(unique, 0x100000b8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7a70de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x7a70de` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x7a70e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x7a70ea` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 5 | `0x7a70ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x7a70ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7a70ed` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x7a70f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x7a70f1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x25, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x7a70f9` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(unique, 0x17200, 4), (const, 0x6c, 4)` | Integer addition |
| 11 | `0x7a70f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x7a70f9` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x66...` | Indirect (virtual/computed) function call |
| 13 | `0x7a70f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7a70fc` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 15 | `0x7a70fe` | **CBRANCH** | `` | `(ram, 0x7a71c5, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7a70fe` | **COPY** | `(unique, 0x100000bc, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x7a7106` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x38, 4)` | Direct function call |
| | | | | | |
| 18 | `0x7a710b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x7a710e` | **CBRANCH** | `` | `(ram, 0x7a7119, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x7a7112` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7851ab, 8)` | Direct function call |
| | | | | | |
| 21 | `0x7a7117` | **BRANCH** | `` | `(ram, 0x7a711b, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x7a7119` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x7a711b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 24 | `0x7a711b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x7a7121` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 26 | `0x7a7123` | **CBRANCH** | `` | `(ram, 0x7a712f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x7a7125` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x7a712a` | **BRANCH** | `` | `(ram, 0x7a71c4, 1)` | Unconditional jump to target address |
| 29 | `0x7a712a` | **COPY** | `(unique, 0x100000c0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x7a7136` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 31 | `0x7a713c` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10000000, 4)` | Bitwise OR |
| | | | | | |
| 32 | `0x7a7146` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785202, 8), (register, 0x4, 4), (stack, 0x8, 4), ...` | Direct function call |
| | | | | | |
| 33 | `0x7a714b` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 34 | `0x7a714d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x7a7152` | **CBRANCH** | `` | `(ram, 0x7a7164, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7a7152` | **COPY** | `(unique, 0x100000cc, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x7a7154` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 38 | `0x7a7154` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x7a7154` | **MULTIEQUAL** | `(unique, 0x100000d4, 4)` | `(unique, 0x100000cc, 4), (unique, 0x100000d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x7a7154` | **COPY** | `(stack, 0x4, 4)` | `(unique, 0x10000110, 4)` | Direct copy/assignment of a value |
| 41 | `0x7a7154` | **CAST** | `(unique, 0x10000110, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x7a7156` | **CBRANCH** | `` | `(ram, 0x7a715f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 43 | `0x7a7156` | **COPY** | `(unique, 0x100000c4, 4)` | `(unique, 0x10000114, 4)` | Direct copy/assignment of a value |
| 44 | `0x7a7156` | **CAST** | `(unique, 0x10000114, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x7a715a` | **CALL** | `` | `(ram, 0x784bd1, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 46 | `0x7a7164` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 47 | `0x7a7164` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x7a716a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7854e4, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 49 | `0x7a716f` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 50 | `0x7a7174` | **CBRANCH** | `` | `(ram, 0x7a717a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x7a7176` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 52 | `0x7a7178` | **BRANCH** | `` | `(ram, 0x7a7154, 1)` | Unconditional jump to target address |
| 53 | `0x7a7178` | **COPY** | `(unique, 0x100000d0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x7a717c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x7a717e` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x7a7181` | **CBRANCH** | `` | `(ram, 0x7a71c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x7a7183` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000b8, 4)` | Load value from memory address |
| 58 | `0x7a7183` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x7a7185` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 60 | `0x7a7185` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x7a7185` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x7a7188` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x100000e4, 4), (const, 0x4, 4)` | Integer multiplication |
| 63 | `0x7a7188` | **CAST** | `(unique, 0x100000e4, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x7a718b` | **PTRSUB** | `(unique, 0x100000a3, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x7a718b` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000a3, 4), (unique, 0x100000e8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 66 | `0x7a718b` | **CAST** | `(unique, 0x100000e8, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7a718f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 68 | `0x7a7191` | **INT_ADD** | `(unique, 0x100000ec, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 69 | `0x7a7191` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 70 | `0x7a7191` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x7a7194` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 72 | `0x7a7194` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x7a719a` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 74 | `0x7a719a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x7a719a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x7a719d` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 77 | `0x7a719d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 78 | `0x7a719d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x7a71a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000b8, 4)` | Load value from memory address |
| | | | | | |
| 80 | `0x7a71a2` | **INT_ADD** | `(unique, 0x100000f8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 81 | `0x7a71a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x7a71a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x7a71a5` | **INT_ADD** | `(unique, 0x100000fc, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 84 | `0x7a71a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 85 | `0x7a71a5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x7a71a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 87 | `0x7a71a8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x7a71ae` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 89 | `0x7a71ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x7a71ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x7a71b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 92 | `0x7a71b3` | **INT_ADD** | `(unique, 0x10000104, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 93 | `0x7a71b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 94 | `0x7a71b3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x7a71b9` | **INT_ADD** | `(unique, 0x1000010c, 4)` | `(unique, 0x10000108, 4), (const, 0x1, 4)` | Integer addition |
| 96 | `0x7a71b9` | **CAST** | `(unique, 0x10000108, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 97 | `0x7a71b9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x7a71ba` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 99 | `0x7a71c0` | **CBRANCH** | `` | `(ram, 0x7a7183, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x7a71c5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000bc, 4), (unique, 0x100000c0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x7a71c5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x7a71c8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 103 | `0x7a71c8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |