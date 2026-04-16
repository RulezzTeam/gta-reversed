# P-code Listing: `FUN_007db570`

> **Function:** `FUN_007db570` | **Entry:** `0x7db570` | **Total ops:** 344

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007d3510` | `0x7d3510` | — | [method.md](../FUN_007d3510_0x7d3510/method.md) | No |
| `FUN_007dfa90` | `0x7dfa90` | — | [method.md](../FUN_007dfa90_0x7dfa90/method.md) | No |
| `FUN_007d34f0` | `0x7d34f0` | — | [method.md](../FUN_007d34f0_0x7d34f0/method.md) | No |
| `FUN_007debd0` | `0x7debd0` | — | [method.md](../FUN_007debd0_0x7debd0/method.md) | No |
| `FUN_007dec70` | `0x7dec70` | — | [method.md](../FUN_007dec70_0x7dec70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| undefined4 * | undefined4 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7db579` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x7db57c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x7db57c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x7db583` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x7db583` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x7db58a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x7db58a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x7db591` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 8 | `0x7db598` | **CBRANCH** | `` | `(ram, 0x7db5aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x7db59e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (stack, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 10 | `0x7db5a1` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x7db5a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 12 | `0x7db5a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x7db5a9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 14 | `0x7db5b2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x2, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 15 | `0x7db5b2` | **CBRANCH** | `` | `(ram, 0x7db5c2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x7db5ba` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x1000017c, 4)` | Direct function call |
| 17 | `0x7db5ba` | **PTRSUB** | `(unique, 0x1000017c, 4)` | `(const, 0x0, 4), (const, 0x8dfe58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x7db5ca` | **INT_ADD** | `(unique, 0x10000275, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 19 | `0x7db5ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x7db5ca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7db5d0` | **INT_ADD** | `(unique, 0x10000279, 4)` | `(stack, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 22 | `0x7db5d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 23 | `0x7db5d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000279, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x7db5d3` | **INT_ADD** | `(unique, 0x1000027d, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 25 | `0x7db5d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x7db5d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000027d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x7db5da` | **INT_ADD** | `(unique, 0x10000281, 4)` | `(stack, 0x4, 4), (const, 0x74, 4)` | Integer addition |
| 28 | `0x7db5da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 29 | `0x7db5da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000281, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x7db5dd` | **INT_ADD** | `(unique, 0x10000285, 4)` | `(stack, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 31 | `0x7db5dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 32 | `0x7db5dd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000285, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x7db5e3` | **INT_ADD** | `(unique, 0x10000289, 4)` | `(stack, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 34 | `0x7db5e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 35 | `0x7db5e3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000289, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7db5ea` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x74, 4)` | Integer addition |
| | | | | | |
| 37 | `0x7db5f0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7dfa90, 8), (unique, 0x6600, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 38 | `0x7db5f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x7db5fa` | **CBRANCH** | `` | `(ram, 0x7db617, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x7db5fc` | **INT_ADD** | `(unique, 0x1000028d, 4)` | `(stack, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 41 | `0x7db5fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 42 | `0x7db5fc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000028d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x7db602` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x7db604` | **CBRANCH** | `` | `(ram, 0x7db609, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x7db609` | **PTRSUB** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4), (const, 0x8defd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x7db60e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x7db60f` | **CALL** | `` | `(ram, 0x7d34f0, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| | | | | | |
| 48 | `0x7db617` | **INT_ADD** | `(unique, 0x10000291, 4)` | `(stack, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 49 | `0x7db617` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x7db617` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000291, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x7db61d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x7db61f` | **CBRANCH** | `` | `(ram, 0x7db6e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x7db625` | **INT_ADD** | `(unique, 0x10000295, 4)` | `(stack, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 54 | `0x7db625` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x7db625` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000295, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x7db628` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x7db62a` | **CBRANCH** | `` | `(ram, 0x7db6ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x7db630` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x7db630` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x7db633` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x7db633` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x7db638` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (unique, 0x10000299, 4)` | Signed integer less-than-or-equal (<=) |
| 63 | `0x7db638` | **CBRANCH** | `` | `(ram, 0x7db686, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 64 | `0x7db638` | **CAST** | `(unique, 0x10000299, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x7db63a` | **LOAD** | `(unique, 0x1000029d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x7db63a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 67 | `0x7db63a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000029d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x7db63d` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 69 | `0x7db640` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x7db642` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 71 | `0x7db642` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x7db649` | **CBRANCH** | `` | `(ram, 0x7db672, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x7db64b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 74 | `0x7db654` | **CALL** | `(unique, 0x100002a1, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (unique, 0x6d00, 4)` | Direct function call |
| 75 | `0x7db654` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x7db65b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 77 | `0x7db65b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x7db665` | **COPY** | `(unique, 0x10000235, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 79 | `0x7db665` | **COPY** | `(unique, 0x10000265, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x7db666` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 81 | `0x7db666` | **CBRANCH** | `` | `(ram, 0x7db668, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 82 | `0x7db666` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 83 | `0x7db666` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 84 | `0x7db666` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 85 | `0x7db666` | **BRANCH** | `` | `(ram, 0x7db666, 1)` | Unconditional jump to target address |
| 86 | `0x7db666` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x7db666` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000235, 4), (unique, 0x10000239, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x7db666` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000265, 4), (unique, 0x10000269, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x7db666` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 90 | `0x7db666` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 91 | `0x7db666` | **COPY** | `(unique, 0x10000239, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 92 | `0x7db666` | **COPY** | `(unique, 0x10000269, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x7db668` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 94 | `0x7db670` | **BRANCH** | `` | `(ram, 0x7db686, 1)` | Unconditional jump to target address |
| | | | | | |
| 95 | `0x7db672` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 96 | `0x7db67b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (unique, 0x6d00, 4)` | Direct function call |
| | | | | | |
| 97 | `0x7db683` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 98 | `0x7db683` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x7db686` | **INT_ADD** | `(unique, 0x100002a5, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 100 | `0x7db686` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 101 | `0x7db686` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x7db68e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 103 | `0x7db693` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x7db693` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x7db696` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x7db696` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x7db69c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 108 | `0x7db69c` | **INT_ADD** | `(unique, 0x100002a9, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 109 | `0x7db69c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 110 | `0x7db69c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x7db69f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x7db69f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x7db6a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x7db6a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x7db6a5` | **INT_ADD** | `(unique, 0x100002ad, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 116 | `0x7db6a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 117 | `0x7db6a5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x7db6ab` | **INT_ADD** | `(unique, 0x100002b1, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 119 | `0x7db6ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 120 | `0x7db6ab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x7db6b1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 122 | `0x7db6b1` | **INT_ADD** | `(unique, 0x100002b5, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 123 | `0x7db6b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 124 | `0x7db6b1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x7db6b6` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 126 | `0x7db6b6` | **COPY** | `(unique, 0x1000023d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 127 | `0x7db6b6` | **COPY** | `(unique, 0x1000026d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x7db6b9` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 129 | `0x7db6b9` | **CBRANCH** | `` | `(ram, 0x7db6bb, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 130 | `0x7db6b9` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 131 | `0x7db6b9` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 132 | `0x7db6b9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 133 | `0x7db6b9` | **BRANCH** | `` | `(ram, 0x7db6b9, 1)` | Unconditional jump to target address |
| 134 | `0x7db6b9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x7db6b9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000023d, 4), (unique, 0x10000241, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x7db6b9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000026d, 4), (unique, 0x10000271, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x7db6b9` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 138 | `0x7db6b9` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 139 | `0x7db6b9` | **COPY** | `(unique, 0x10000241, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 140 | `0x7db6b9` | **COPY** | `(unique, 0x10000271, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x7db6bd` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Bitwise AND |
| 142 | `0x7db6bd` | **COPY** | `(unique, 0x10000225, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 143 | `0x7db6bd` | **COPY** | `(unique, 0x10000255, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x7db6c0` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 145 | `0x7db6c0` | **CBRANCH** | `` | `(ram, 0x7db6c2, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 146 | `0x7db6c0` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 147 | `0x7db6c0` | **INT_ADD** | `(unique, 0x100002bd, 4)` | `(unique, 0x100002b9, 4), (const, 0x1, 4)` | Integer addition |
| 148 | `0x7db6c0` | **INT_ADD** | `(unique, 0x100002c5, 4)` | `(unique, 0x100002c1, 4), (const, 0x1, 4)` | Integer addition |
| 149 | `0x7db6c0` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100002c9, 4)` | Load value from memory address |
| 150 | `0x7db6c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002cd, 4), (unique, 0x12...` | Store value to memory address |
| 151 | `0x7db6c0` | **BRANCH** | `` | `(ram, 0x7db6c0, 1)` | Unconditional jump to target address |
| 152 | `0x7db6c0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x7db6c0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000225, 4), (unique, 0x10000229, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x7db6c0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000255, 4), (unique, 0x10000259, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x7db6c0` | **COPY** | `(unique, 0x10000229, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 156 | `0x7db6c0` | **COPY** | `(unique, 0x10000259, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 157 | `0x7db6c0` | **CAST** | `(unique, 0x100002b9, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 158 | `0x7db6c0` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100002bd, 4)` | Type cast without changing bit representation |
| 159 | `0x7db6c0` | **CAST** | `(unique, 0x100002c1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 160 | `0x7db6c0` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100002c5, 4)` | Type cast without changing bit representation |
| 161 | `0x7db6c0` | **CAST** | `(unique, 0x100002c9, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 162 | `0x7db6c0` | **CAST** | `(unique, 0x100002cd, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x7db6c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x7db6c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x7db6c5` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 166 | `0x7db6c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 167 | `0x7db6c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x7db6c9` | **INT_ADD** | `(unique, 0x100002d1, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 169 | `0x7db6c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 170 | `0x7db6c9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x7db6cf` | **INT_ADD** | `(unique, 0x100002d5, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 172 | `0x7db6cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 173 | `0x7db6cf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x7db6d5` | **INT_ADD** | `(unique, 0x100002d9, 4)` | `(stack, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 175 | `0x7db6d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 176 | `0x7db6d5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x7db6db` | **INT_ADD** | `(unique, 0x100002dd, 4)` | `(stack, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 178 | `0x7db6db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 179 | `0x7db6db` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x7db6e1` | **INT_ADD** | `(unique, 0x100002e1, 4)` | `(stack, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 181 | `0x7db6e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x7db6e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x7db6e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 184 | `0x7db6e6` | **CBRANCH** | `` | `(ram, 0x7db5ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x7db6ec` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x74, 4)` | Integer addition |
| | | | | | |
| 186 | `0x7db6f2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7dfa90, 8), (unique, 0x6600, 4), (const, 0x4, 4)` | Direct function call |
| | | | | | |
| 187 | `0x7db6fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 188 | `0x7db6fc` | **CBRANCH** | `` | `(ram, 0x7db7be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x7db702` | **INT_ADD** | `(unique, 0x100002f1, 4)` | `(stack, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 190 | `0x7db702` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 191 | `0x7db702` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x7db708` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 193 | `0x7db70a` | **CBRANCH** | `` | `(ram, 0x7db6ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x7db70c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x7db70c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x7db70f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x7db70f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x7db714` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (unique, 0x100002f5, 4)` | Signed integer less-than-or-equal (<=) |
| 199 | `0x7db714` | **CBRANCH** | `` | `(ram, 0x7db75e, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 200 | `0x7db714` | **CAST** | `(unique, 0x100002f5, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x7db716` | **LOAD** | `(unique, 0x100002f9, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x7db716` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 203 | `0x7db716` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x7db719` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 205 | `0x7db71c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 206 | `0x7db71e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 207 | `0x7db71e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 208 | `0x7db725` | **CBRANCH** | `` | `(ram, 0x7db74a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x7db727` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 210 | `0x7db72c` | **CALL** | `(unique, 0x100002fd, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 211 | `0x7db72c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x7db735` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 213 | `0x7db735` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 214 | `0x7db735` | **COPY** | `(unique, 0x1000021d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 215 | `0x7db735` | **COPY** | `(unique, 0x1000024d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x7db738` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 217 | `0x7db738` | **CBRANCH** | `` | `(ram, 0x7db73a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 218 | `0x7db738` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 219 | `0x7db738` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 220 | `0x7db738` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 221 | `0x7db738` | **BRANCH** | `` | `(ram, 0x7db738, 1)` | Unconditional jump to target address |
| 222 | `0x7db738` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x7db738` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000021d, 4), (unique, 0x10000221, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x7db738` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000024d, 4), (unique, 0x10000251, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x7db738` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 226 | `0x7db738` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 227 | `0x7db738` | **COPY** | `(unique, 0x10000221, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 228 | `0x7db738` | **COPY** | `(unique, 0x10000251, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x7db740` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 230 | `0x7db748` | **BRANCH** | `` | `(ram, 0x7db75e, 1)` | Unconditional jump to target address |
| | | | | | |
| 231 | `0x7db74a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 232 | `0x7db753` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (unique, 0x6d00, 4)` | Direct function call |
| | | | | | |
| 233 | `0x7db75b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 234 | `0x7db75b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 235 | `0x7db75e` | **INT_ADD** | `(unique, 0x10000301, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 236 | `0x7db75e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 237 | `0x7db75e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000301, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x7db766` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 239 | `0x7db76b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x7db76b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x7db76e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 242 | `0x7db76e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 243 | `0x7db774` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 244 | `0x7db774` | **INT_ADD** | `(unique, 0x10000305, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 245 | `0x7db774` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 246 | `0x7db774` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000305, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x7db777` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 248 | `0x7db777` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 249 | `0x7db77a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x7db77a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 251 | `0x7db77d` | **INT_ADD** | `(unique, 0x10000309, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 252 | `0x7db77d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 253 | `0x7db77d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000309, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x7db783` | **INT_ADD** | `(unique, 0x1000030d, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 255 | `0x7db783` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 256 | `0x7db783` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000030d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x7db789` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 258 | `0x7db789` | **INT_ADD** | `(unique, 0x10000311, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 259 | `0x7db789` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 260 | `0x7db789` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000311, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x7db78e` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 262 | `0x7db78e` | **COPY** | `(unique, 0x1000022d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 263 | `0x7db78e` | **COPY** | `(unique, 0x1000025d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x7db791` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 265 | `0x7db791` | **CBRANCH** | `` | `(ram, 0x7db793, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 266 | `0x7db791` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 267 | `0x7db791` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 268 | `0x7db791` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 269 | `0x7db791` | **BRANCH** | `` | `(ram, 0x7db791, 1)` | Unconditional jump to target address |
| 270 | `0x7db791` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x7db791` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000022d, 4), (unique, 0x10000231, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x7db791` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000025d, 4), (unique, 0x10000261, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x7db791` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 274 | `0x7db791` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 275 | `0x7db791` | **COPY** | `(unique, 0x10000231, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 276 | `0x7db791` | **COPY** | `(unique, 0x10000261, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 277 | `0x7db795` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Bitwise AND |
| 278 | `0x7db795` | **COPY** | `(unique, 0x10000215, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 279 | `0x7db795` | **COPY** | `(unique, 0x10000245, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 280 | `0x7db798` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 281 | `0x7db798` | **CBRANCH** | `` | `(ram, 0x7db79a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 282 | `0x7db798` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 283 | `0x7db798` | **INT_ADD** | `(unique, 0x10000319, 4)` | `(unique, 0x10000315, 4), (const, 0x1, 4)` | Integer addition |
| 284 | `0x7db798` | **INT_ADD** | `(unique, 0x10000321, 4)` | `(unique, 0x1000031d, 4), (const, 0x1, 4)` | Integer addition |
| 285 | `0x7db798` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000325, 4)` | Load value from memory address |
| 286 | `0x7db798` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000329, 4), (unique, 0x12...` | Store value to memory address |
| 287 | `0x7db798` | **BRANCH** | `` | `(ram, 0x7db798, 1)` | Unconditional jump to target address |
| 288 | `0x7db798` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x7db798` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000215, 4), (unique, 0x10000219, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x7db798` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000245, 4), (unique, 0x10000249, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x7db798` | **COPY** | `(unique, 0x10000219, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 292 | `0x7db798` | **COPY** | `(unique, 0x10000249, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 293 | `0x7db798` | **CAST** | `(unique, 0x10000315, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 294 | `0x7db798` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000319, 4)` | Type cast without changing bit representation |
| 295 | `0x7db798` | **CAST** | `(unique, 0x1000031d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 296 | `0x7db798` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000321, 4)` | Type cast without changing bit representation |
| 297 | `0x7db798` | **CAST** | `(unique, 0x10000325, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 298 | `0x7db798` | **CAST** | `(unique, 0x10000329, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x7db79a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 300 | `0x7db79a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 301 | `0x7db79d` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 302 | `0x7db79e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 303 | `0x7db79e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 304 | `0x7db7a1` | **INT_ADD** | `(unique, 0x1000032d, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 305 | `0x7db7a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 306 | `0x7db7a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000032d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x7db7a7` | **INT_ADD** | `(unique, 0x10000331, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 308 | `0x7db7a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 309 | `0x7db7a7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000331, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x7db7ad` | **INT_ADD** | `(unique, 0x10000335, 4)` | `(stack, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 311 | `0x7db7ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 312 | `0x7db7ad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000335, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x7db7b3` | **INT_ADD** | `(unique, 0x10000339, 4)` | `(stack, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 314 | `0x7db7b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 315 | `0x7db7b3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000339, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x7db7b9` | **BRANCH** | `` | `(ram, 0x7db6ec, 1)` | Unconditional jump to target address |
| | | | | | |
| 317 | `0x7db7be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 318 | `0x7db7c1` | **CBRANCH** | `` | `(ram, 0x7db7ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 319 | `0x7db7c3` | **INT_ADD** | `(unique, 0x100002ed, 4)` | `(stack, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 320 | `0x7db7c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 321 | `0x7db7c3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x7db7c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 323 | `0x7db7cb` | **CBRANCH** | `` | `(ram, 0x7db7dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 324 | `0x7db7cf` | **CALL** | `` | `(ram, 0x7d34f0, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 325 | `0x7db7d7` | **BRANCH** | `` | `(ram, 0x7db6ec, 1)` | Unconditional jump to target address |
| | | | | | |
| 326 | `0x7db7e2` | **CALL** | `` | `(ram, 0x7d34f0, 8), (stack, 0x4, 4), (unique, 0x10000178, 4)` | Direct function call |
| 327 | `0x7db7e2` | **PTRSUB** | `(unique, 0x10000178, 4)` | `(const, 0x0, 4), (const, 0x8defd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 328 | `0x7db7ea` | **BRANCH** | `` | `(ram, 0x7db6ec, 1)` | Unconditional jump to target address |
| | | | | | |
| 329 | `0x7db7ef` | **INT_ADD** | `(unique, 0x100002e5, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 330 | `0x7db7ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 331 | `0x7db7ef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x7db7f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 333 | `0x7db7f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 334 | `0x7db7f8` | **INT_ADD** | `(unique, 0x100002e9, 4)` | `(stack, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 335 | `0x7db7f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 336 | `0x7db7f8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x7db7fe` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 338 | `0x7db801` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 339 | `0x7db805` | **CBRANCH** | `` | `(ram, 0x7db80b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 340 | `0x7db807` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 341 | `0x7db809` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 342 | `0x7db80b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 343 | `0x7db80d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |