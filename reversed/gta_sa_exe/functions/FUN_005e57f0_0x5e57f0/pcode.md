# P-code Listing: `FUN_005e57f0`

> **Function:** `FUN_005e57f0` | **Entry:** `0x5e57f0` | **Total ops:** 635

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d15e0` | `0x4d15e0` | — | [method.md](../FUN_004d15e0_0x4d15e0/method.md) | No |
| `FUN_004d6ab0` | `0x4d6ab0` | — | [method.md](../FUN_004d6ab0_0x4d6ab0/method.md) | No |
| `FUN_0055e5c0` | `0x55e5c0` | — | [method.md](../FUN_0055e5c0_0x55e5c0/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_004e2bb0` | `0x4e2bb0` | — | [method.md](../FUN_004e2bb0_0x4e2bb0/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_005a7950` | `0x5a7950` | — | [method.md](../FUN_005a7950_0x5a7950/method.md) | No |
| `FUN_005e05b0` | `0x5e05b0` | — | [method.md](../FUN_005e05b0_0x5e05b0/method.md) | No |
| `FUN_004aba50` | `0x4aba50` | — | [method.md](../FUN_004aba50_0x4aba50/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_005dea00` | `0x5dea00` | — | [method.md](../FUN_005dea00_0x5dea00/method.md) | No |
| `FUN_005e5380` | `0x5e5380` | — | [method.md](../FUN_005e5380_0x5e5380/method.md) | No |
| `FUN_004072b1` | `0x4072b1` | — | [method.md](../FUN_004072b1_0x4072b1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| short | short | — |
| ushort | ushort | — |
| int | int | — |
| float | float | — |
| char | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e57f0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5e57f2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83d978, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5e57fd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x5e57fd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5e580b` | **INT_ADD** | `(unique, 0x1000046d, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 5 | `0x5e580b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x5e580b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5e5810` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d15e0, 8), (unique, 0x17200, 4)` | Direct function call |
| 8 | `0x5e5810` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5e5810` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5e5810` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000469, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5e5810` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5e5810` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5e5810` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5e5810` | **COPY** | `(unique, 0x10000469, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x5e5815` | **INT_ADD** | `(unique, 0x10000471, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 16 | `0x5e5815` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x5e5815` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000471, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5e5819` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x5e581e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x5e5820` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x5e5824` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x5e5828` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x5e582d` | **CBRANCH** | `` | `(ram, 0x5e5839, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x5e582f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x5e5832` | **CBRANCH** | `` | `(ram, 0x5e5839, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x5e5834` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x5e5837` | **CBRANCH** | `` | `(ram, 0x5e583e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x5e5839` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x5e583e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x5e5844` | **INT_ADD** | `(unique, 0x10000475, 4)` | `(register, 0x4, 4), (const, 0x59c, 4)` | Integer addition |
| 31 | `0x5e5844` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 32 | `0x5e5844` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000475, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x5e584a` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xc0bbec, 4), (const, 0x820, 4)` | Integer addition |
| | | | | | |
| 34 | `0x5e5850` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x5e5852` | **INT_ADD** | `(unique, 0x10000479, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 36 | `0x5e5852` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 37 | `0x5e5852` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000479, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x5e585d` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x10000000, 4)` | Bitwise AND |
| 39 | `0x5e585d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x5e5863` | **CBRANCH** | `` | `(ram, 0x5e588e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x5e5865` | **INT_ADD** | `(unique, 0x1000047d, 4)` | `(register, 0x4, 4), (const, 0x750, 4)` | Integer addition |
| 42 | `0x5e5865` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 43 | `0x5e5865` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000047d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x5e586b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x5e586d` | **CBRANCH** | `` | `(ram, 0x5e588e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x5e586f` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x12c, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 47 | `0x5e5875` | **CBRANCH** | `` | `(ram, 0x5e588e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x5e5877` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 49 | `0x5e5878` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x5e587a` | **INT_ADD** | `(unique, 0x10000481, 4)` | `(register, 0x4, 4), (const, 0x750, 4)` | Integer addition |
| 51 | `0x5e587a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 52 | `0x5e587a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5e587a` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5e587a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5e587a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000481, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x5e5880` | **CBRANCH** | `` | `(ram, 0x5e588e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x5e5882` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xefffffff, 4)` | Bitwise AND |
| | | | | | |
| 58 | `0x5e5888` | **INT_ADD** | `(unique, 0x10000485, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 59 | `0x5e5888` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 60 | `0x5e5888` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5e5888` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5e5888` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5e5888` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000485, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x5e588e` | **INT_ADD** | `(unique, 0x10000489, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 65 | `0x5e588e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 66 | `0x5e588e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 67 | `0x5e588e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 68 | `0x5e588e` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x5e588e` | **MULTIEQUAL** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (ram, 0xc0bbec, 4), (ram, 0xc0bbec, 4...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x5e588e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x5e588e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000489, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x5e5895` | **CBRANCH** | `` | `(ram, 0x5e5eba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x5e58a1` | **INT_ADD** | `(unique, 0x1000048d, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Integer addition |
| 74 | `0x5e58a1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x5e58a1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x5e58a1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x5e58a1` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x5e58a1` | **MULTIEQUAL** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (ram, 0xc0bbec, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x5e58a1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x5e58a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x5e58a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x5e58a1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x5e58a1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x5e58a1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x5e58a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x5e58a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003b7, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 87 | `0x5e58a5` | **INT_AND** | `(unique, 0x100003b7, 2)` | `(unique, 0x17100, 2), (const, 0x100, 2)` | Bitwise AND |
| | | | | | |
| 88 | `0x5e58a8` | **CBRANCH** | `` | `(ram, 0x5e58b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x5e58aa` | **INT_ADD** | `(unique, 0x1000049d, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 90 | `0x5e58aa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x5e58aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x5e58af` | **FLOAT_ADD** | `(unique, 0x10000095, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point addition |
| | | | | | |
| 93 | `0x5e58b7` | **BRANCH** | `` | `(ram, 0x5e58e6, 1)` | Unconditional jump to target address |
| 94 | `0x5e58b7` | **COPY** | `(unique, 0x10000465, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x5e58be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000045a, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 96 | `0x5e58be` | **INT_AND** | `(unique, 0x1000045a, 2)` | `(unique, 0x17100, 2), (const, 0x400, 2)` | Bitwise AND |
| | | | | | |
| 97 | `0x5e58c1` | **CBRANCH** | `` | `(ram, 0x5e58e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x5e58c3` | **INT_ADD** | `(unique, 0x10000491, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 99 | `0x5e58c3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x5e58c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xdf, 2)` | Integer inequality comparison (!=) |
| 101 | `0x5e58c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000491, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x5e58c9` | **CBRANCH** | `` | `(ram, 0x5e58e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x5e58cb` | **INT_RIGHT** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 104 | `0x5e58cb` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 105 | `0x5e58ce` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| 106 | `0x5e58ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 107 | `0x5e58d1` | **CBRANCH** | `` | `(ram, 0x5e58db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x5e58d3` | **INT_ADD** | `(unique, 0x10000495, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 109 | `0x5e58d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 110 | `0x5e58d3` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 111 | `0x5e58d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 112 | `0x5e58d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000495, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x5e58d9` | **CBRANCH** | `` | `(ram, 0x5e58e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x5e58db` | **INT_ADD** | `(unique, 0x10000499, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 115 | `0x5e58db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x5e58db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000499, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x5e58de` | **FLOAT_ADD** | `(unique, 0x100000a7, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point addition |
| | | | | | |
| 118 | `0x5e58e6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000465, 4), (register, 0x1c, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x5e58e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x5e58e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000095, 4), (stack, 0xffffffffffffffb4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 121 | `0x5e58e7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d6ab0, 8), (register, 0x0, 4)` | Direct function call |
| 122 | `0x5e58e7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5e58e7` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5e58e7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5e58e7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5e58e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5e58e7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x5e58ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 129 | `0x5e58f1` | **CBRANCH** | `` | `(ram, 0x5e58a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x5e58f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 131 | `0x5e58f5` | **CBRANCH** | `` | `(ram, 0x5e5e69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x5e5907` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 133 | `0x5e590a` | **CBRANCH** | `` | `(ram, 0x5e5e69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x5e5914` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 135 | `0x5e591f` | **CBRANCH** | `` | `(ram, 0x5e5e69, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x5e5925` | **INT_ADD** | `(unique, 0x100004a1, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 137 | `0x5e5925` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x5e5925` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x5e5928` | **INT_ADD** | `(unique, 0x100004a5, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 140 | `0x5e5928` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x5e5928` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x5e592b` | **INT_ADD** | `(unique, 0x100004a9, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 143 | `0x5e592b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 144 | `0x5e592b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x5e5931` | **FLOAT_MULT** | `(unique, 0x100000cf, 4)` | `(unique, 0xa900, 4), (const, 0x3d888889, 4)` | Floating-point multiplication |
| | | | | | |
| 146 | `0x5e5937` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 147 | `0x5e593a` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| 148 | `0x5e593a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 149 | `0x5e593d` | **INT_ADD** | `(unique, 0x100004ad, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 150 | `0x5e593d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x5e593d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x5e5940` | **FLOAT_MULT** | `(unique, 0x1000010f, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 153 | `0x5e5946` | **FLOAT_ADD** | `(unique, 0x100000d7, 4)` | `(unique, 0x1000010f, 4), (unique, 0x100000cf, 4)` | Floating-point addition |
| | | | | | |
| 154 | `0x5e594c` | **CBRANCH** | `` | `(ram, 0x5e5962, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x5e594e` | **FLOAT_ADD** | `(unique, 0x100000e3, 4)` | `(unique, 0x100000cf, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| | | | | | |
| 156 | `0x5e5958` | **FLOAT_ADD** | `(unique, 0x10000123, 4)` | `(unique, 0x100000d7, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| | | | | | |
| 157 | `0x5e5962` | **MULTIEQUAL** | `(unique, 0x100000df, 4)` | `(unique, 0x100000cf, 4), (unique, 0x100000e3, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x5e5962` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100000d7, 4), (unique, 0x10000123, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 159 | `0x5e5968` | **CBRANCH** | `` | `(ram, 0x5e5b50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x5e596e` | **INT_ADD** | `(unique, 0x100004b1, 4)` | `(register, 0x1c, 4), (const, 0x2c, 4)` | Integer addition |
| 161 | `0x5e596e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x5e596e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 163 | `0x5e596e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x5e5975` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x3f088889, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x5e597d` | **CBRANCH** | `` | `(ram, 0x5e5987, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x5e597f` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x3eaaaaab, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x5e5987` | **INT_ADD** | `(unique, 0x100004b5, 4)` | `(register, 0x4, 4), (const, 0xba, 4)` | Integer addition |
| 168 | `0x5e5987` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 169 | `0x5e5987` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x5e5987` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x5e5994` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x55e5c0, 8), (unique, 0x17000, 1)` | Direct function call |
| 172 | `0x5e5994` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5e5994` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5e5994` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5e5994` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5e5994` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5e5994` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x5e5999` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 179 | `0x5e599c` | **CBRANCH** | `` | `(ram, 0x5e5a10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x5e599e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 181 | `0x5e599f` | **CBRANCH** | `` | `(ram, 0x5e59da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x5e59a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 183 | `0x5e59a2` | **CBRANCH** | `` | `(ram, 0x5e59b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x5e59a4` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x5e59ac` | **BRANCH** | `` | `(ram, 0x5e5a45, 1)` | Unconditional jump to target address |
| | | | | | |
| 186 | `0x5e59b1` | **INT_ADD** | `(unique, 0x100004d9, 4)` | `(register, 0x4, 4), (const, 0x4d8, 4)` | Integer addition |
| 187 | `0x5e59b1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 188 | `0x5e59b1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x5e59b7` | **FLOAT_MULT** | `(unique, 0x10000145, 4)` | `(unique, 0xa900, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 190 | `0x5e59bd` | **INT_ADD** | `(unique, 0x100004dd, 4)` | `(register, 0x4, 4), (const, 0x4d8, 4)` | Integer addition |
| 191 | `0x5e59bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 192 | `0x5e59bd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5e59bd` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5e59bd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5e59bd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x5e59c3` | **INT_ADD** | `(unique, 0x100004e1, 4)` | `(register, 0x4, 4), (const, 0x4dc, 4)` | Integer addition |
| 197 | `0x5e59c3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 198 | `0x5e59c3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x5e59c9` | **FLOAT_MULT** | `(unique, 0x10000151, 4)` | `(unique, 0xa900, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 200 | `0x5e59cf` | **INT_ADD** | `(unique, 0x100004e5, 4)` | `(register, 0x4, 4), (const, 0x4dc, 4)` | Integer addition |
| 201 | `0x5e59cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 202 | `0x5e59cf` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5e59cf` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5e59cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5e59cf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x5e59d5` | **BRANCH** | `` | `(ram, 0x5e5e69, 1)` | Unconditional jump to target address |
| | | | | | |
| 207 | `0x5e59da` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 208 | `0x5e59da` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5e59da` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5e59da` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5e59da` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5e59da` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5e59da` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 214 | `0x5e59df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000015d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 215 | `0x5e59df` | **INT_AND** | `(unique, 0x1000015d, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 216 | `0x5e59e1` | **CBRANCH** | `` | `(ram, 0x5e5e69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x5e59e7` | **INT_ADD** | `(unique, 0x100004c9, 4)` | `(register, 0x4, 4), (const, 0x4d8, 4)` | Integer addition |
| 218 | `0x5e59e7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 219 | `0x5e59e7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x5e59ed` | **FLOAT_MULT** | `(unique, 0x10000165, 4)` | `(unique, 0xa900, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 221 | `0x5e59f3` | **INT_ADD** | `(unique, 0x100004cd, 4)` | `(register, 0x4, 4), (const, 0x4d8, 4)` | Integer addition |
| 222 | `0x5e59f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 223 | `0x5e59f3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5e59f3` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5e59f3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5e59f3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x5e59f9` | **INT_ADD** | `(unique, 0x100004d1, 4)` | `(register, 0x4, 4), (const, 0x4dc, 4)` | Integer addition |
| 228 | `0x5e59f9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 229 | `0x5e59f9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x5e59ff` | **FLOAT_MULT** | `(unique, 0x10000171, 4)` | `(unique, 0xa900, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 231 | `0x5e5a05` | **INT_ADD** | `(unique, 0x100004d5, 4)` | `(register, 0x4, 4), (const, 0x4dc, 4)` | Integer addition |
| 232 | `0x5e5a05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 233 | `0x5e5a05` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5e5a05` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5e5a05` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5e5a05` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x5e5a0b` | **BRANCH** | `` | `(ram, 0x5e5e69, 1)` | Unconditional jump to target address |
| | | | | | |
| 238 | `0x5e5a10` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 239 | `0x5e5a10` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5e5a10` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5e5a10` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5e5a10` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5e5a10` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5e5a10` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 245 | `0x5e5a15` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000017d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 246 | `0x5e5a15` | **INT_AND** | `(unique, 0x1000017d, 4)` | `(register, 0x0, 4), (const, 0x7f, 4)` | Bitwise AND |
| | | | | | |
| 247 | `0x5e5a17` | **CBRANCH** | `` | `(ram, 0x5e5a3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x5e5a19` | **INT_ADD** | `(unique, 0x100004b9, 4)` | `(register, 0x4, 4), (const, 0x4d8, 4)` | Integer addition |
| 249 | `0x5e5a19` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 250 | `0x5e5a19` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x5e5a1f` | **FLOAT_MULT** | `(unique, 0x10000185, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 252 | `0x5e5a25` | **INT_ADD** | `(unique, 0x100004bd, 4)` | `(register, 0x4, 4), (const, 0x4d8, 4)` | Integer addition |
| 253 | `0x5e5a25` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 254 | `0x5e5a25` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5e5a25` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5e5a25` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5e5a25` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x5e5a2b` | **INT_ADD** | `(unique, 0x100004c1, 4)` | `(register, 0x4, 4), (const, 0x4dc, 4)` | Integer addition |
| 259 | `0x5e5a2b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 260 | `0x5e5a2b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x5e5a31` | **FLOAT_MULT** | `(unique, 0x10000191, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 262 | `0x5e5a37` | **INT_ADD** | `(unique, 0x100004c5, 4)` | `(register, 0x4, 4), (const, 0x4dc, 4)` | Integer addition |
| 263 | `0x5e5a37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 264 | `0x5e5a37` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5e5a37` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5e5a37` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5e5a37` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x5e5a3d` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 269 | `0x5e5a3d` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x5e5a3d` | **MULTIEQUAL** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (ram, 0xc0bbec, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x5e5a3d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 272 | `0x5e5a45` | **INT_ADD** | `(unique, 0x100004e9, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Integer addition |
| 273 | `0x5e5a45` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x5e5a45` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x5e5a45` | **MULTIEQUAL** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (ram, 0xc0bbec, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x5e5a45` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x5e5a45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x5e5a45` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x5e5a45` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x5e5a45` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x5e5a45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x5e5a50` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 283 | `0x5e5a53` | **CBRANCH** | `` | `(ram, 0x5e5abe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 284 | `0x5e5a55` | **INT_ADD** | `(unique, 0x100004ed, 4)` | `(register, 0x1c, 4), (const, 0x28, 4)` | Integer addition |
| 285 | `0x5e5a55` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 286 | `0x5e5a55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x5e5a58` | **INT_ADD** | `(unique, 0x100004f1, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Integer addition |
| 288 | `0x5e5a58` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 289 | `0x5e5a58` | **FLOAT_SUB** | `(unique, 0x100001a9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 290 | `0x5e5a58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x5e5a5b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001a9, 4), (const, 0x0, 4)` | Floating-point less-than |
| 292 | `0x5e5a5b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100001a9, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 293 | `0x5e5a63` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 294 | `0x5e5a66` | **CBRANCH** | `` | `(ram, 0x5e5abe, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 295 | `0x5e5a68` | **INT_ADD** | `(unique, 0x10000509, 4)` | `(register, 0x4, 4), (const, 0x1b4, 4)` | Integer addition |
| 296 | `0x5e5a68` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 297 | `0x5e5a68` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000509, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x5e5a6e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 299 | `0x5e5a70` | **CBRANCH** | `` | `(ram, 0x5e5e69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x5e5a76` | **INT_ADD** | `(unique, 0x1000050d, 4)` | `(register, 0x1c, 4), (const, 0x2c, 4)` | Integer addition |
| 301 | `0x5e5a76` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 302 | `0x5e5a76` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 303 | `0x5e5a76` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000050d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x5e5a7b` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 305 | `0x5e5a83` | **CBRANCH** | `` | `(ram, 0x5e5a8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x5e5a85` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 307 | `0x5e5a8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 308 | `0x5e5a9f` | **FLOAT_MULT** | `(unique, 0x100001bb, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3e9a209b, 4)` | Floating-point multiplication |
| | | | | | |
| 309 | `0x5e5aa9` | **FLOAT_MULT** | `(unique, 0x100001c3, 4)` | `(unique, 0x100001bb, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 310 | `0x5e5ab4` | **CALL** | `` | `(ram, 0x4e2bb0, 8), (const, 0x38, 4), (unique, 0x100001c3...` | Direct function call |
| 311 | `0x5e5ab4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5e5ab4` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5e5ab4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5e5ab4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5e5ab4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5e5ab4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 317 | `0x5e5ab9` | **BRANCH** | `` | `(ram, 0x5e5e69, 1)` | Unconditional jump to target address |
| | | | | | |
| 318 | `0x5e5aca` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3e4ccccd, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point less-than |
| | | | | | |
| 319 | `0x5e5acd` | **CBRANCH** | `` | `(ram, 0x5e5e69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 320 | `0x5e5ad3` | **INT_ADD** | `(unique, 0x100004f5, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Integer addition |
| 321 | `0x5e5ad3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 322 | `0x5e5ad3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x5e5adc` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 324 | `0x5e5adf` | **CBRANCH** | `` | `(ram, 0x5e5e69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 325 | `0x5e5ae5` | **INT_ADD** | `(unique, 0x100004f9, 4)` | `(register, 0x1c, 4), (const, 0x28, 4)` | Integer addition |
| 326 | `0x5e5ae5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 327 | `0x5e5ae5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x5e5ae8` | **INT_ADD** | `(unique, 0x100004fd, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Integer addition |
| 329 | `0x5e5ae8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 330 | `0x5e5ae8` | **FLOAT_SUB** | `(unique, 0x10000213, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 331 | `0x5e5ae8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x5e5aeb` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000213, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point less-than |
| 333 | `0x5e5aeb` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000213, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point equality comparison |
| | | | | | |
| 334 | `0x5e5af1` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 335 | `0x5e5af4` | **CBRANCH** | `` | `(ram, 0x5e5e69, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 336 | `0x5e5afa` | **INT_ADD** | `(unique, 0x10000501, 4)` | `(register, 0x4, 4), (const, 0x1b4, 4)` | Integer addition |
| 337 | `0x5e5afa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 338 | `0x5e5afa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000501, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x5e5b00` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 340 | `0x5e5b02` | **CBRANCH** | `` | `(ram, 0x5e5e69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 341 | `0x5e5b08` | **INT_ADD** | `(unique, 0x10000505, 4)` | `(register, 0x1c, 4), (const, 0x2c, 4)` | Integer addition |
| 342 | `0x5e5b08` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 343 | `0x5e5b08` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 344 | `0x5e5b08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000505, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x5e5b0d` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 346 | `0x5e5b15` | **CBRANCH** | `` | `(ram, 0x5e5b1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 347 | `0x5e5b17` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 348 | `0x5e5b1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 349 | `0x5e5b31` | **FLOAT_MULT** | `(unique, 0x10000225, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3e9a209b, 4)` | Floating-point multiplication |
| | | | | | |
| 350 | `0x5e5b3b` | **FLOAT_MULT** | `(unique, 0x1000022d, 4)` | `(unique, 0x10000225, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 351 | `0x5e5b46` | **CALL** | `` | `(ram, 0x4e2bb0, 8), (const, 0x39, 4), (unique, 0x1000022d...` | Direct function call |
| 352 | `0x5e5b46` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5e5b46` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5e5b46` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x5e5b46` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5e5b46` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x5e5b46` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 358 | `0x5e5b4b` | **BRANCH** | `` | `(ram, 0x5e5e69, 1)` | Unconditional jump to target address |
| | | | | | |
| 359 | `0x5e5b50` | **INT_ADD** | `(unique, 0x10000511, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Integer addition |
| 360 | `0x5e5b50` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 361 | `0x5e5b50` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000df, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 362 | `0x5e5b50` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000df, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 363 | `0x5e5b50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000511, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x5e5b55` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 365 | `0x5e5b58` | **CBRANCH** | `` | `(ram, 0x5e5d8c, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x5e5b5e` | **INT_ADD** | `(unique, 0x10000515, 4)` | `(register, 0x1c, 4), (const, 0x28, 4)` | Integer addition |
| 367 | `0x5e5b5e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 368 | `0x5e5b5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000515, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x5e5b61` | **INT_ADD** | `(unique, 0x10000519, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Integer addition |
| 370 | `0x5e5b61` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 371 | `0x5e5b61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000519, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x5e5b64` | **FLOAT_SUB** | `(unique, 0x100000fb, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 373 | `0x5e5b66` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x100000df, 4), (unique, 0x100000fb, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 374 | `0x5e5b71` | **CBRANCH** | `` | `(ram, 0x5e5d8e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 375 | `0x5e5b79` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 376 | `0x5e5b79` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5e5b79` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5e5b79` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5e5b79` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5e5b79` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5e5b79` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 382 | `0x5e5b7e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 383 | `0x5e5b80` | **CBRANCH** | `` | `(ram, 0x5e5c8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0x5e5b86` | **INT_ADD** | `(unique, 0x10000535, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 385 | `0x5e5b86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 386 | `0x5e5b86` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000535, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x5e5b8c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 388 | `0x5e5b8e` | **CBRANCH** | `` | `(ram, 0x5e5c8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 389 | `0x5e5b99` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5a7950, 8)` | Direct function call |
| 390 | `0x5e5b99` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5e5b99` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5e5b99` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5e5b99` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5e5b99` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5e5b99` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 396 | `0x5e5b9e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 397 | `0x5e5ba4` | **INT_ADD** | `(unique, 0x10000539, 4)` | `(register, 0x4, 4), (const, 0x534, 4)` | Integer addition |
| 398 | `0x5e5ba4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 399 | `0x5e5ba4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000539, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x5e5bad` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x4, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 401 | `0x5e5bad` | **CBRANCH** | `` | `(ram, 0x5e5c8d, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 402 | `0x5e5bb6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 403 | `0x5e5bb6` | **CBRANCH** | `` | `(ram, 0x5e5bd7, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 404 | `0x5e5bb8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 405 | `0x5e5bbb` | **CBRANCH** | `` | `(ram, 0x5e5c8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 406 | `0x5e5bd7` | **INT_ADD** | `(unique, 0x1000053d, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 407 | `0x5e5bd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 408 | `0x5e5bd7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000053d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 409 | `0x5e5bdd` | **INT_ADD** | `(unique, 0x10000541, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 410 | `0x5e5bdd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 411 | `0x5e5bdd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000541, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x5e5be0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (ram, 0x858ca0, 4)` | Floating-point less-than |
| | | | | | |
| 413 | `0x5e5beb` | **CBRANCH** | `` | `(ram, 0x5e5cda, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 414 | `0x5e5bf3` | **CBRANCH** | `` | `(ram, 0x5e5cb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 415 | `0x5e5bf9` | **INT_ADD** | `(unique, 0x10000545, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 416 | `0x5e5bf9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 417 | `0x5e5bf9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x5e5c04` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x3f8ccccd, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 419 | `0x5e5c07` | **CBRANCH** | `` | `(ram, 0x5e5cb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 420 | `0x5e5c0d` | **INT_ADD** | `(unique, 0x10000551, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 421 | `0x5e5c0d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 422 | `0x5e5c0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000551, 4)` | Type cast without changing bit representation |
| | | | | | |
| 423 | `0x5e5c10` | **FLOAT_SUB** | `(unique, 0x1000028f, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 424 | `0x5e5c16` | **FLOAT_MULT** | `(unique, 0x10000293, 4)` | `(unique, 0x1000028f, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 425 | `0x5e5c1c` | **MULTIEQUAL** | `(unique, 0x10000297, 4)` | `(unique, 0x10000293, 4), (unique, 0x100002a7, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x5e5c1c` | **FLOAT_ADD** | `(unique, 0x1000029b, 4)` | `(unique, 0x10000297, 4), (const, 0x41f00000, 4)` | Floating-point addition |
| | | | | | |
| 427 | `0x5e5c2e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000029b, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 428 | `0x5e5c31` | **CBRANCH** | `` | `(ram, 0x5e5c8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 429 | `0x5e5c5c` | **CALL** | `` | `(ram, 0x5e05b0, 8)` | Direct function call |
| 430 | `0x5e5c5c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5e5c5c` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5e5c5c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5e5c5c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x5e5c5c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x5e5c5c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 436 | `0x5e5c61` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 437 | `0x5e5c65` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 438 | `0x5e5c68` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 439 | `0x5e5c70` | **CALL** | `` | `(ram, 0x4aba50, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 440 | `0x5e5c70` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5e5c70` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5e5c70` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5e5c70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x7600, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5e5c70` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5e5c70` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5e5c70` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5e5c70` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 448 | `0x5e5c77` | **CALL** | `` | `(ram, 0x4ab420, 8), (stack, 0xffffffffffffff98, 4), (stac...` | Direct function call |
| 449 | `0x5e5c77` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5e5c77` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5e5c77` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5e5c77` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5e5c77` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5e5c77` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 455 | `0x5e5c80` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 456 | `0x5e5c88` | **CALL** | `` | `(ram, 0x5dea00, 8)` | Direct function call |
| 457 | `0x5e5c88` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5e5c88` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5e5c88` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5e5c88` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5e5c88` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5e5c88` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 463 | `0x5e5c8d` | **INT_ADD** | `(unique, 0x10000555, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 464 | `0x5e5c8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 465 | `0x5e5c8d` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 466 | `0x5e5c8d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 467 | `0x5e5c8d` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x5e5c8d` | **MULTIEQUAL** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (ram, 0xc0bbec, 4), (ram, 0xc0bbec, 4...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x5e5c8d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x5e5c8d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x5e5c8d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x5e5c8d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x5e5c8d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000555, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x5e5c97` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 475 | `0x5e5c9f` | **CBRANCH** | `` | `(ram, 0x5e5cf8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 476 | `0x5e5ca1` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0xc1900000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 477 | `0x5e5ca9` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x3f4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 478 | `0x5e5cb1` | **BRANCH** | `` | `(ram, 0x5e5d57, 1)` | Unconditional jump to target address |
| | | | | | |
| 479 | `0x5e5cb6` | **INT_ADD** | `(unique, 0x10000549, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 480 | `0x5e5cb6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 481 | `0x5e5cb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000549, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x5e5cc1` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x3fc00000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 483 | `0x5e5cc4` | **CBRANCH** | `` | `(ram, 0x5e5c8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 484 | `0x5e5cc6` | **INT_ADD** | `(unique, 0x1000054d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 485 | `0x5e5cc6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 486 | `0x5e5cc6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 487 | `0x5e5cc9` | **FLOAT_SUB** | `(unique, 0x100002af, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 488 | `0x5e5ccf` | **FLOAT_MULT** | `(unique, 0x100002a7, 4)` | `(unique, 0x100002af, 4), (const, 0x41700000, 4)` | Floating-point multiplication |
| | | | | | |
| 489 | `0x5e5cd5` | **BRANCH** | `` | `(ram, 0x5e5c1c, 1)` | Unconditional jump to target address |
| | | | | | |
| 490 | `0x5e5cf8` | **INT_ADD** | `(unique, 0x10000559, 4)` | `(register, 0x4, 4), (const, 0x534, 4)` | Integer addition |
| 491 | `0x5e5cf8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 492 | `0x5e5cf8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000559, 4)` | Type cast without changing bit representation |
| | | | | | |
| 493 | `0x5e5cfe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 494 | `0x5e5d01` | **CBRANCH** | `` | `(ram, 0x5e5d22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 495 | `0x5e5d03` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 496 | `0x5e5d04` | **CBRANCH** | `` | `(ram, 0x5e5d18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 497 | `0x5e5d06` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0xc1400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 498 | `0x5e5d0e` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 499 | `0x5e5d16` | **BRANCH** | `` | `(ram, 0x5e5d32, 1)` | Unconditional jump to target address |
| | | | | | |
| 500 | `0x5e5d18` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x3f99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 501 | `0x5e5d20` | **BRANCH** | `` | `(ram, 0x5e5d32, 1)` | Unconditional jump to target address |
| | | | | | |
| 502 | `0x5e5d22` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0xc0c00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 503 | `0x5e5d2a` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x3f8ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 504 | `0x5e5d32` | **INT_ADD** | `(unique, 0x1000055d, 4)` | `(register, 0x4, 4), (const, 0x4d4, 4)` | Integer addition |
| 505 | `0x5e5d32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 506 | `0x5e5d32` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x45, 4)` | Integer equality comparison (==) |
| 507 | `0x5e5d32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x5e5d32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x5e5d32` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000055d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 510 | `0x5e5d39` | **CBRANCH** | `` | `(ram, 0x5e5d57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 511 | `0x5e5d3f` | **FLOAT_SUB** | `(unique, 0x1000030b, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x40c00000, 4)` | Floating-point subtraction |
| | | | | | |
| 512 | `0x5e5d4d` | **FLOAT_SUB** | `(unique, 0x10000317, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3dcccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 513 | `0x5e5d57` | **INT_ADD** | `(unique, 0x10000561, 4)` | `(register, 0x4, 4), (const, 0x1b4, 4)` | Integer addition |
| 514 | `0x5e5d57` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 515 | `0x5e5d57` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x5e5d57` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x5e5d57` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000561, 4)` | Type cast without changing bit representation |
| | | | | | |
| 518 | `0x5e5d5d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 519 | `0x5e5d5f` | **CBRANCH** | `` | `(ram, 0x5e5d80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 520 | `0x5e5d7b` | **CALL** | `` | `(ram, 0x4e2bb0, 8), (const, 0x36, 4), (stack, 0xfffffffff...` | Direct function call |
| 521 | `0x5e5d7b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x5e5d7b` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x5e5d7b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x5e5d7b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x5e5d7b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x5e5d7b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 527 | `0x5e5d80` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x5e5d80` | **MULTIEQUAL** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (ram, 0xc0bbec, 4)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x5e5d80` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x5e5d80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x5e5d80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x5e5d80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 533 | `0x5e5d85` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 534 | `0x5e5d87` | **BRANCH** | `` | `(ram, 0x5e5e62, 1)` | Unconditional jump to target address |
| | | | | | |
| 535 | `0x5e5d8e` | **INT_ADD** | `(unique, 0x1000051d, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Integer addition |
| 536 | `0x5e5d8e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 537 | `0x5e5d8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 538 | `0x5e5d91` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point less-than |
| | | | | | |
| 539 | `0x5e5d9a` | **CBRANCH** | `` | `(ram, 0x5e5e69, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 540 | `0x5e5da0` | **INT_ADD** | `(unique, 0x10000521, 4)` | `(register, 0x1c, 4), (const, 0x28, 4)` | Integer addition |
| 541 | `0x5e5da0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 542 | `0x5e5da0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000521, 4)` | Type cast without changing bit representation |
| | | | | | |
| 543 | `0x5e5da3` | **INT_ADD** | `(unique, 0x10000525, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Integer addition |
| 544 | `0x5e5da3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 545 | `0x5e5da3` | **FLOAT_SUB** | `(unique, 0x1000035b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 546 | `0x5e5da3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000525, 4)` | Type cast without changing bit representation |
| | | | | | |
| 547 | `0x5e5da6` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0x1000035b, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 548 | `0x5e5daf` | **CBRANCH** | `` | `(ram, 0x5e5e69, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 549 | `0x5e5db5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 550 | `0x5e5db7` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 551 | `0x5e5dbf` | **CBRANCH** | `` | `(ram, 0x5e5dd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 552 | `0x5e5dc1` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0xc1900000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 553 | `0x5e5dc9` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x3f4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 554 | `0x5e5dd1` | **BRANCH** | `` | `(ram, 0x5e5e32, 1)` | Unconditional jump to target address |
| | | | | | |
| 555 | `0x5e5dd3` | **INT_ADD** | `(unique, 0x10000529, 4)` | `(register, 0x4, 4), (const, 0x534, 4)` | Integer addition |
| 556 | `0x5e5dd3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 557 | `0x5e5dd3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000529, 4)` | Type cast without changing bit representation |
| | | | | | |
| 558 | `0x5e5dd9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 559 | `0x5e5ddc` | **CBRANCH** | `` | `(ram, 0x5e5dfd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 560 | `0x5e5dde` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 561 | `0x5e5ddf` | **CBRANCH** | `` | `(ram, 0x5e5df3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 562 | `0x5e5de1` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0xc1400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 563 | `0x5e5de9` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 564 | `0x5e5df1` | **BRANCH** | `` | `(ram, 0x5e5e0d, 1)` | Unconditional jump to target address |
| | | | | | |
| 565 | `0x5e5df3` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x3f99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 566 | `0x5e5dfb` | **BRANCH** | `` | `(ram, 0x5e5e0d, 1)` | Unconditional jump to target address |
| | | | | | |
| 567 | `0x5e5dfd` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0xc0c00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 568 | `0x5e5e05` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x3f8ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 569 | `0x5e5e0d` | **INT_ADD** | `(unique, 0x1000052d, 4)` | `(register, 0x4, 4), (const, 0x4d4, 4)` | Integer addition |
| 570 | `0x5e5e0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 571 | `0x5e5e0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x45, 4)` | Integer equality comparison (==) |
| 572 | `0x5e5e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x5e5e0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x5e5e0d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000052d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 575 | `0x5e5e14` | **CBRANCH** | `` | `(ram, 0x5e5e32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 576 | `0x5e5e1a` | **FLOAT_SUB** | `(unique, 0x10000377, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x40c00000, 4)` | Floating-point subtraction |
| | | | | | |
| 577 | `0x5e5e28` | **FLOAT_SUB** | `(unique, 0x10000383, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3dcccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 578 | `0x5e5e32` | **INT_ADD** | `(unique, 0x10000531, 4)` | `(register, 0x4, 4), (const, 0x1b4, 4)` | Integer addition |
| 579 | `0x5e5e32` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 580 | `0x5e5e32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x5e5e32` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x5e5e32` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000531, 4)` | Type cast without changing bit representation |
| | | | | | |
| 583 | `0x5e5e38` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 584 | `0x5e5e3a` | **CBRANCH** | `` | `(ram, 0x5e5e5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 585 | `0x5e5e56` | **CALL** | `` | `(ram, 0x4e2bb0, 8), (const, 0x37, 4), (stack, 0xfffffffff...` | Direct function call |
| 586 | `0x5e5e56` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x5e5e56` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x5e5e56` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x5e5e56` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x5e5e56` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x5e5e56` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 592 | `0x5e5e5b` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x5e5e5b` | **MULTIEQUAL** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (ram, 0xc0bbec, 4)` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x5e5e5b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x5e5e5b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x5e5e5b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x5e5e5b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 598 | `0x5e5e60` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 599 | `0x5e5e62` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x5e5e62` | **MULTIEQUAL** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (ram, 0xc0bbec, 4)` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x5e5e62` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x5e5e62` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x5e5e62` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x5e5e62` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x5e5e62` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 606 | `0x5e5e64` | **CALL** | `` | `(ram, 0x5e5380, 8), (stack, 0xffffffffffffff98, 4), (stac...` | Direct function call |
| 607 | `0x5e5e64` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x5e5e64` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x5e5e64` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x5e5e64` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x5e5e64` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x5e5e64` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x686, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 613 | `0x5e5e6a` | **CALL** | `` | `(ram, 0x4072b1, 8)` | Direct function call |
| 614 | `0x5e5e6a` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 615 | `0x5e5e6a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x5e5e6a` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 617 | `0x5e5e6a` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x5e5e6a` | **INDIRECT** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x5e5e6a` | **COPY** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4)` | Direct copy/assignment of a value |
| 620 | `0x5e5e6a` | **MULTIEQUAL** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4), (ram, 0xc0bbec, 4), (ram, 0xc0bbec, 4...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x5e5e6a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x5e5e6a` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 623 | `0x5e5e6a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x5e5e6a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x5e5e6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x5e5e6a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x5e5e6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x5e5e6a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x5e5e6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 630 | `0x5e5ec0` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 631 | `0x5e5eca` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 632 | `0x5e5eca` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 633 | `0x5e5eca` | **COPY** | `(ram, 0xc0bbec, 4)` | `(ram, 0xc0bbec, 4)` | Direct copy/assignment of a value |
| 634 | `0x5e5eca` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **FLOAT_ADD** | Floating-point addition |
| **BRANCH** | Unconditional jump to target address |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |