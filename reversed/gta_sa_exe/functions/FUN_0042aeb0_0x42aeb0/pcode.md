# P-code Listing: `FUN_0042aeb0`

> **Function:** `FUN_0042aeb0` | **Entry:** `0x42aeb0` | **Total ops:** 404

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |
| `FUN_0042a750` | `0x42a750` | — | [method.md](../FUN_0042a750_0x42a750/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| undefined4 * | undefined4 | — |
| float10 | float10 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42aeb0` | **COPY** | `(unique, 0x100002f9, 4)` | `(unique, 0x100002fd, 4)` | Direct copy/assignment of a value |
| 1 | `0x42aeb0` | **CAST** | `(unique, 0x100002fd, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x42aeb9` | **INT_ADD** | `(unique, 0x10000305, 4)` | `(unique, 0x10000301, 4), (const, 0x41c, 4)` | Integer addition |
| 3 | `0x42aeb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x42aeb9` | **CAST** | `(unique, 0x10000301, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 5 | `0x42aeb9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000305, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x42aebf` | **INT_ADD** | `(unique, 0x10000309, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 7 | `0x42aebf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x42aebf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000309, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x42aec2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x42aec4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 11 | `0x42aec7` | **CBRANCH** | `` | `(ram, 0x42aecc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x42aec9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 13 | `0x42aecc` | **INT_ADD** | `(unique, 0x10000311, 4)` | `(unique, 0x1000030d, 4), (const, 0x14, 4)` | Integer addition |
| 14 | `0x42aecc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x42aecc` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x42aecc` | **CAST** | `(unique, 0x1000030d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 17 | `0x42aecc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000311, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x42aecf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x42aed3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 20 | `0x42aed6` | **CBRANCH** | `` | `(ram, 0x42aedb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x42aed8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000315, 4), (const, 0x4, 4)` | Integer addition |
| 22 | `0x42aed8` | **CAST** | `(unique, 0x10000315, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x42aedb` | **INT_ADD** | `(unique, 0x10000319, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 24 | `0x42aedb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x42aedb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x42aedb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000319, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x42aede` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x42aee0` | **CBRANCH** | `` | `(ram, 0x42aee7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x42aee2` | **INT_ADD** | `(unique, 0x10000321, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 30 | `0x42aee2` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000321, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x42aee5` | **BRANCH** | `` | `(ram, 0x42aeea, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x42aee7` | **INT_ADD** | `(unique, 0x1000031d, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 33 | `0x42aee7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x42aeea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 35 | `0x42aeea` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x42aeec` | **INT_ADD** | `(unique, 0x10000325, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 37 | `0x42aeec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000325, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x42aeef` | **CBRANCH** | `` | `(ram, 0x42aef4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x42aef1` | **INT_ADD** | `(unique, 0x1000032d, 4)` | `(unique, 0x10000329, 4), (const, 0x4, 4)` | Integer addition |
| 40 | `0x42aef1` | **CAST** | `(unique, 0x10000329, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 41 | `0x42aef1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x42aef4` | **INT_ADD** | `(unique, 0x10000331, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 43 | `0x42aef4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x42aef4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x42aef4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000331, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x42aefa` | **INT_ADD** | `(unique, 0x10000335, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 47 | `0x42aefa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x42aefa` | **FLOAT_SUB** | `(unique, 0x1000002c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 49 | `0x42aefa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000335, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x42af01` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 51 | `0x42af03` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 52 | `0x42af03` | **FLOAT_SUB** | `(unique, 0x1000003c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 53 | `0x42af08` | **CALL** | `(unique, 0x10000339, 10)` | `(ram, 0x53cc70, 8), (unique, 0x1000003c, 4), (unique, 0x1...` | Direct function call |
| 54 | `0x42af08` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000339, 10)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x42af0d` | **INT_ADD** | `(unique, 0x10000347, 4)` | `(unique, 0x10000343, 4), (const, 0x41c, 4)` | Integer addition |
| 56 | `0x42af0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 57 | `0x42af0d` | **CAST** | `(unique, 0x10000343, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 58 | `0x42af0d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000347, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x42af13` | **INT_ADD** | `(unique, 0x1000034b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 60 | `0x42af13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x42af13` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x42af19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x42af1b` | **CBRANCH** | `` | `(ram, 0x42af22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x42af1d` | **INT_ADD** | `(unique, 0x10000353, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 65 | `0x42af1d` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000353, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x42af20` | **BRANCH** | `` | `(ram, 0x42af25, 1)` | Unconditional jump to target address |
| | | | | | |
| 67 | `0x42af22` | **INT_ADD** | `(unique, 0x1000034f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 68 | `0x42af22` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x42af25` | **INT_ADD** | `(unique, 0x1000035b, 4)` | `(unique, 0x10000357, 4), (const, 0x14, 4)` | Integer addition |
| 70 | `0x42af25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x42af25` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x42af25` | **CAST** | `(unique, 0x10000357, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 73 | `0x42af25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x42af28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x42af2e` | **CBRANCH** | `` | `(ram, 0x42af39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x42af30` | **INT_ADD** | `(unique, 0x10000367, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 77 | `0x42af30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000367, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x42af37` | **BRANCH** | `` | `(ram, 0x42af40, 1)` | Unconditional jump to target address |
| | | | | | |
| 79 | `0x42af39` | **INT_ADD** | `(unique, 0x10000363, 4)` | `(unique, 0x1000035f, 4), (const, 0x4, 4)` | Integer addition |
| 80 | `0x42af39` | **CAST** | `(unique, 0x1000035f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 81 | `0x42af39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000363, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x42af40` | **INT_ADD** | `(unique, 0x1000036b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 83 | `0x42af40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x42af40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x42af40` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x42af43` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x42af45` | **CBRANCH** | `` | `(ram, 0x42af50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x42af47` | **INT_ADD** | `(unique, 0x10000373, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 89 | `0x42af47` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000373, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x42af4e` | **BRANCH** | `` | `(ram, 0x42af57, 1)` | Unconditional jump to target address |
| | | | | | |
| 91 | `0x42af50` | **INT_ADD** | `(unique, 0x1000036f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 92 | `0x42af50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x42af57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 94 | `0x42af57` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 95 | `0x42af59` | **INT_ADD** | `(unique, 0x10000377, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 96 | `0x42af59` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000377, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x42af5c` | **CBRANCH** | `` | `(ram, 0x42af61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x42af5e` | **INT_ADD** | `(unique, 0x1000037b, 4)` | `(unique, 0x100002f9, 4), (const, 0x4, 4)` | Integer addition |
| 99 | `0x42af5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x42af61` | **INT_ADD** | `(unique, 0x1000037f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 101 | `0x42af61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x42af61` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x42af61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x42af64` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 105 | `0x42af66` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 106 | `0x42af69` | **CBRANCH** | `` | `(ram, 0x42af6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x42af6b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 108 | `0x42af6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 109 | `0x42af6e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x42af70` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 111 | `0x42af73` | **CBRANCH** | `` | `(ram, 0x42af78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x42af75` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002f9, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 113 | `0x42af78` | **INT_ADD** | `(unique, 0x10000383, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 114 | `0x42af78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x42af78` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x42af78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000383, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x42af7b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 118 | `0x42af7d` | **CBRANCH** | `` | `(ram, 0x42af84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x42af7f` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 120 | `0x42af82` | **BRANCH** | `` | `(ram, 0x42af87, 1)` | Unconditional jump to target address |
| | | | | | |
| 121 | `0x42af84` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 122 | `0x42af87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 123 | `0x42af87` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x42af89` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 125 | `0x42af8c` | **CBRANCH** | `` | `(ram, 0x42af91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x42af8e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002f9, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 127 | `0x42af91` | **INT_ADD** | `(unique, 0x10000387, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 128 | `0x42af91` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x42af91` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x42af91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000387, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x42af98` | **INT_ADD** | `(unique, 0x1000038b, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 132 | `0x42af98` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x42af98` | **FLOAT_SUB** | `(unique, 0x1000004c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 134 | `0x42af98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x42af9f` | **INT_ADD** | `(unique, 0x1000038f, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 136 | `0x42af9f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x42af9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x42afa3` | **INT_ADD** | `(unique, 0x10000393, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 139 | `0x42afa3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x42afa3` | **FLOAT_SUB** | `(unique, 0x100000b0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 141 | `0x42afa3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000393, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x42afaa` | **FLOAT_MULT** | `(unique, 0x10000054, 4)` | `(unique, 0x100000b0, 4), (unique, 0x1000004c, 4)` | Floating-point multiplication |
| | | | | | |
| 143 | `0x42afac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 144 | `0x42afae` | **INT_ADD** | `(unique, 0x10000397, 4)` | `(unique, 0x100002f9, 4), (const, 0x3d8, 4)` | Integer addition |
| 145 | `0x42afae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 146 | `0x42afae` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 147 | `0x42afae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000397, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x42afb5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 149 | `0x42afb5` | **FLOAT_SUB** | `(unique, 0x10000098, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 150 | `0x42afbc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 151 | `0x42afbe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffffc, 4)` | Load value from memory address |
| 152 | `0x42afbe` | **FLOAT_SUB** | `(unique, 0x100000a4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 153 | `0x42afc1` | **FLOAT_MULT** | `(unique, 0x10000090, 4)` | `(unique, 0x100000a4, 4), (unique, 0x10000098, 4)` | Floating-point multiplication |
| | | | | | |
| 154 | `0x42afc3` | **FLOAT_ADD** | `(unique, 0x10000068, 4)` | `(unique, 0x10000090, 4), (unique, 0x10000054, 4)` | Floating-point addition |
| | | | | | |
| 155 | `0x42afc5` | **FLOAT_SQRT** | `(unique, 0x10000070, 4)` | `(unique, 0x10000068, 4)` | Floating-point square root |
| | | | | | |
| 156 | `0x42afcb` | **INT2FLOAT** | `(unique, 0x10000088, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 157 | `0x42afcf` | **FLOAT_ADD** | `(unique, 0x10000084, 4)` | `(unique, 0x10000088, 4), (unique, 0x10000088, 4)` | Floating-point addition |
| | | | | | |
| 158 | `0x42afd7` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000070, 4), (unique, 0x10000084, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 159 | `0x42afda` | **CBRANCH** | `` | `(ram, 0x42afed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x42afdf` | **CALL** | `` | `(ram, 0x42a750, 8), (unique, 0x100002f9, 4)` | Direct function call |
| | | | | | |
| 161 | `0x42afec` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 162 | `0x42afed` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 163 | `0x42afed` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 164 | `0x42aff3` | **INT_ADD** | `(unique, 0x1000039b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 165 | `0x42aff3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x42aff3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x42aff6` | **INT_ADD** | `(unique, 0x1000039f, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 168 | `0x42aff6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x42aff6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x42affa` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 171 | `0x42afff` | **CALL** | `(unique, 0x100003a3, 10)` | `(ram, 0x53cc70, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 172 | `0x42afff` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003a3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x42b004` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 174 | `0x42b004` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 175 | `0x42b00b` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 176 | `0x42b013` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 177 | `0x42b016` | **CBRANCH** | `` | `(ram, 0x42b033, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x42b020` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 179 | `0x42b020` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 180 | `0x42b020` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 181 | `0x42b026` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 182 | `0x42b02e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 183 | `0x42b031` | **CBRANCH** | `` | `(ram, 0x42b020, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x42b033` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 185 | `0x42b033` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| 186 | `0x42b033` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 187 | `0x42b03e` | **CBRANCH** | `` | `(ram, 0x42b053, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x42b040` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 189 | `0x42b040` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 190 | `0x42b040` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 191 | `0x42b046` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 192 | `0x42b046` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 193 | `0x42b051` | **CBRANCH** | `` | `(ram, 0x42b040, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x42b053` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0xbf800000, 4)` | P-code operation |
| 195 | `0x42b053` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 196 | `0x42b053` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 197 | `0x42b059` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 198 | `0x42b059` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 199 | `0x42b05f` | **INT_ADD** | `(unique, 0x100003ad, 4)` | `(unique, 0x100002f9, 4), (const, 0x98c, 4)` | Integer addition |
| 200 | `0x42b05f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 201 | `0x42b05f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 202 | `0x42b05f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x42b06a` | **CBRANCH** | `` | `(ram, 0x42b089, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x42b06e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0xbf800000, 4)` | P-code operation |
| | | | | | |
| 205 | `0x42b07a` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 206 | `0x42b07d` | **CBRANCH** | `` | `(ram, 0x42b089, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x42b081` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0xbf800000, 4)` | P-code operation |
| | | | | | |
| 208 | `0x42b087` | **BRANCH** | `` | `(ram, 0x42b09e, 1)` | Unconditional jump to target address |
| | | | | | |
| 209 | `0x42b089` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 210 | `0x42b089` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 211 | `0x42b094` | **CBRANCH** | `` | `(ram, 0x42b09e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x42b098` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 213 | `0x42b09e` | **INT_ADD** | `(unique, 0x100003b1, 4)` | `(unique, 0x100002f9, 4), (const, 0x41c, 4)` | Integer addition |
| 214 | `0x42b09e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 215 | `0x42b09e` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x42b09e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x42b0a4` | **INT_ADD** | `(unique, 0x100003b5, 4)` | `(unique, 0x100002f9, 4), (const, 0x98c, 4)` | Integer addition |
| 218 | `0x42b0a4` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 219 | `0x42b0a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 220 | `0x42b0a4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x42b0aa` | **INT_ADD** | `(unique, 0x100003b9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 222 | `0x42b0aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x42b0aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x42b0ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 225 | `0x42b0af` | **CBRANCH** | `` | `(ram, 0x42b0b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x42b0b1` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 227 | `0x42b0b4` | **BRANCH** | `` | `(ram, 0x42b0b9, 1)` | Unconditional jump to target address |
| | | | | | |
| 228 | `0x42b0b6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 229 | `0x42b0b9` | **INT_ADD** | `(unique, 0x100003bd, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 230 | `0x42b0b9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 231 | `0x42b0b9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x42b0b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x42b0bc` | **FLOAT_ADD** | `(unique, 0x100000e8, 4)` | `(unique, 0xa900, 4), (const, 0x41700000, 4)` | Floating-point addition |
| | | | | | |
| 234 | `0x42b0c2` | **INT_ADD** | `(unique, 0x100003c1, 4)` | `(unique, 0x100002f9, 4), (const, 0x9a8, 4)` | Integer addition |
| 235 | `0x42b0c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 236 | `0x42b0c2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x42b0c8` | **INT_ADD** | `(unique, 0x100003c5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 238 | `0x42b0c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x42b0c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x42b0cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 241 | `0x42b0cd` | **CBRANCH** | `` | `(ram, 0x42b0d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x42b0cf` | **INT_ADD** | `(unique, 0x100003cd, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 243 | `0x42b0cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x42b0d2` | **BRANCH** | `` | `(ram, 0x42b0d7, 1)` | Unconditional jump to target address |
| | | | | | |
| 245 | `0x42b0d4` | **INT_ADD** | `(unique, 0x100003c9, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 246 | `0x42b0d4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x42b0d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 248 | `0x42b0d7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 249 | `0x42b0d9` | **INT_ADD** | `(unique, 0x100003d1, 4)` | `(unique, 0x100002f9, 4), (const, 0x9a8, 4)` | Integer addition |
| 250 | `0x42b0d9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 251 | `0x42b0d9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x42b0df` | **INT_ADD** | `(unique, 0x100003d5, 4)` | `(unique, 0x100002f9, 4), (const, 0x3ec, 4)` | Integer addition |
| 253 | `0x42b0df` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x42b0e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 255 | `0x42b0e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 256 | `0x42b0e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 257 | `0x42b0ea` | **INT_ADD** | `(unique, 0x100003d9, 4)` | `(unique, 0x100002f9, 4), (const, 0x3f0, 4)` | Integer addition |
| 258 | `0x42b0ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 259 | `0x42b0ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x42b0ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x42b0ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 262 | `0x42b0f0` | **INT_ADD** | `(unique, 0x100003dd, 4)` | `(unique, 0x100002f9, 4), (const, 0x9ac, 4)` | Integer addition |
| 263 | `0x42b0f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 264 | `0x42b0f0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x42b0f6` | **INT_ADD** | `(unique, 0x100003e1, 4)` | `(unique, 0x100002f9, 4), (const, 0x3f4, 4)` | Integer addition |
| 266 | `0x42b0f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 267 | `0x42b0f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x42b0f9` | **INT_ADD** | `(unique, 0x100003e5, 4)` | `(unique, 0x100002f9, 4), (const, 0x14, 4)` | Integer addition |
| 269 | `0x42b0f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x42b0f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x42b0fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 272 | `0x42b0fe` | **CBRANCH** | `` | `(ram, 0x42b105, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 273 | `0x42b100` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 274 | `0x42b103` | **BRANCH** | `` | `(ram, 0x42b108, 1)` | Unconditional jump to target address |
| | | | | | |
| 275 | `0x42b105` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002f9, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 276 | `0x42b108` | **INT_ADD** | `(unique, 0x100003e9, 4)` | `(unique, 0x100002f9, 4), (const, 0x4c, 4)` | Integer addition |
| 277 | `0x42b108` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 278 | `0x42b108` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x42b108` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x42b10b` | **FLOAT_MULT** | `(unique, 0x10000128, 4)` | `(unique, 0xa900, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| | | | | | |
| 281 | `0x42b111` | **INT_ADD** | `(unique, 0x100003ed, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 282 | `0x42b111` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x42b111` | **FLOAT_ADD** | `(unique, 0x10000120, 4)` | `(unique, 0x10000128, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 284 | `0x42b111` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x42b114` | **INT_ADD** | `(unique, 0x100003f1, 4)` | `(unique, 0x100002f9, 4), (const, 0x998, 4)` | Integer addition |
| 286 | `0x42b114` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3e99999...` | Store value to memory address |
| 287 | `0x42b114` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x42b11e` | **FLOAT_SUB** | `(unique, 0x100000f8, 4)` | `(unique, 0xa900, 4), (unique, 0x10000120, 4)` | Floating-point subtraction |
| | | | | | |
| 289 | `0x42b128` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000f8, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 290 | `0x42b12b` | **CBRANCH** | `` | `(ram, 0x42b135, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x42b12d` | **FLOAT_MULT** | `(unique, 0x10000108, 4)` | `(unique, 0x100000f8, 4), (unique, 0x10000138, 4)` | Floating-point multiplication |
| 292 | `0x42b12d` | **COPY** | `(unique, 0x10000114, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 293 | `0x42b133` | **BRANCH** | `` | `(ram, 0x42b13b, 1)` | Unconditional jump to target address |
| | | | | | |
| 294 | `0x42b135` | **COPY** | `(unique, 0x10000118, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x42b13b` | **FLOAT_ADD** | `(unique, 0x1000010c, 4)` | `(unique, 0x10000108, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| 296 | `0x42b13b` | **MULTIEQUAL** | `(unique, 0x10000138, 4)` | `(unique, 0x10000114, 4), (unique, 0x10000118, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 297 | `0x42b141` | **INT_ADD** | `(unique, 0x100003f5, 4)` | `(unique, 0x100002f9, 4), (const, 0x998, 4)` | Integer addition |
| 298 | `0x42b141` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 299 | `0x42b141` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x42b147` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 301 | `0x42b14c` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 302 | `0x42b153` | **INT2FLOAT** | `(unique, 0x10000190, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 303 | `0x42b157` | **FLOAT_SUB** | `(unique, 0x10000144, 4)` | `(unique, 0x10000190, 4), (const, 0x40e00000, 4)` | Floating-point subtraction |
| | | | | | |
| 304 | `0x42b15d` | **FLOAT_MULT** | `(unique, 0x10000148, 4)` | `(unique, 0x10000144, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 305 | `0x42b163` | **INT_ADD** | `(unique, 0x100003f9, 4)` | `(unique, 0x100002f9, 4), (const, 0x998, 4)` | Integer addition |
| 306 | `0x42b163` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 307 | `0x42b163` | **FLOAT_ADD** | `(unique, 0x1000014c, 4)` | `(unique, 0x10000148, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 308 | `0x42b163` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x42b169` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x1000014c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 310 | `0x42b16f` | **INT_ADD** | `(unique, 0x100003fd, 4)` | `(unique, 0x100002f9, 4), (const, 0x998, 4)` | Integer addition |
| 311 | `0x42b16f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 312 | `0x42b16f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x42b17a` | **CBRANCH** | `` | `(ram, 0x42b199, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 314 | `0x42b18a` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x1000014c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 315 | `0x42b18d` | **CBRANCH** | `` | `(ram, 0x42b199, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x42b191` | **COPY** | `(unique, 0x1000017c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 317 | `0x42b197` | **BRANCH** | `` | `(ram, 0x42b1ae, 1)` | Unconditional jump to target address |
| | | | | | |
| 318 | `0x42b199` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x1000014c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 319 | `0x42b1a4` | **CBRANCH** | `` | `(ram, 0x42b1ae, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 320 | `0x42b1a8` | **COPY** | `(unique, 0x10000178, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 321 | `0x42b1ae` | **INT_ADD** | `(unique, 0x10000401, 4)` | `(unique, 0x100002f9, 4), (const, 0x3d8, 4)` | Integer addition |
| 322 | `0x42b1ae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 323 | `0x42b1ae` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 324 | `0x42b1ae` | **MULTIEQUAL** | `(unique, 0x10000174, 4)` | `(unique, 0x1000017c, 4), (unique, 0x1000014c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x42b1ae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000401, 4)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x42b1b5` | **INT_ADD** | `(unique, 0x10000405, 4)` | `(unique, 0x100002f9, 4), (const, 0x998, 4)` | Integer addition |
| 327 | `0x42b1b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 328 | `0x42b1b5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000405, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x42b1bf` | **INT2FLOAT** | `(unique, 0x100001e8, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 330 | `0x42b1c9` | **FLOAT_MULT** | `(unique, 0x1000019c, 4)` | `(unique, 0x100001e8, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 331 | `0x42b1d1` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000019c, 4), (unique, 0x10000070, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 332 | `0x42b1d4` | **CBRANCH** | `` | `(ram, 0x42b1e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x42b1d6` | **INT_ADD** | `(unique, 0x10000421, 4)` | `(unique, 0x100002f9, 4), (const, 0x994, 4)` | Integer addition |
| 334 | `0x42b1d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f00000...` | Store value to memory address |
| 335 | `0x42b1d6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000421, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x42b1e0` | **BRANCH** | `` | `(ram, 0x42b219, 1)` | Unconditional jump to target address |
| | | | | | |
| 337 | `0x42b1ea` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000070, 4), (unique, 0x100001e8, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 338 | `0x42b1ed` | **CBRANCH** | `` | `(ram, 0x42b1fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 339 | `0x42b1ef` | **INT_ADD** | `(unique, 0x1000041d, 4)` | `(unique, 0x100002f9, 4), (const, 0x994, 4)` | Integer addition |
| 340 | `0x42b1ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbf00000...` | Store value to memory address |
| 341 | `0x42b1ef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000041d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x42b1f9` | **BRANCH** | `` | `(ram, 0x42b219, 1)` | Unconditional jump to target address |
| | | | | | |
| 343 | `0x42b1fb` | **INT_ADD** | `(unique, 0x10000409, 4)` | `(unique, 0x100002f9, 4), (const, 0x14, 4)` | Integer addition |
| 344 | `0x42b1fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 345 | `0x42b1fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000409, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x42b1fe` | **INT_ADD** | `(unique, 0x1000040d, 4)` | `(unique, 0x100002f9, 4), (const, 0x4c, 4)` | Integer addition |
| 347 | `0x42b1fe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 348 | `0x42b1fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x42b201` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 350 | `0x42b201` | **FLOAT_MULT** | `(unique, 0x100001f8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 351 | `0x42b201` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 352 | `0x42b204` | **INT_ADD** | `(unique, 0x10000411, 4)` | `(unique, 0x100002f9, 4), (const, 0x48, 4)` | Integer addition |
| 353 | `0x42b204` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 354 | `0x42b204` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000411, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x42b207` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 356 | `0x42b207` | **FLOAT_MULT** | `(unique, 0x10000220, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 357 | `0x42b207` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 358 | `0x42b20a` | **FLOAT_ADD** | `(unique, 0x10000200, 4)` | `(unique, 0x10000220, 4), (unique, 0x100001f8, 4)` | Floating-point addition |
| | | | | | |
| 359 | `0x42b20c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 360 | `0x42b20e` | **INT_ADD** | `(unique, 0x10000415, 4)` | `(unique, 0x100002f9, 4), (const, 0x44, 4)` | Integer addition |
| 361 | `0x42b20e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 362 | `0x42b20e` | **FLOAT_MULT** | `(unique, 0x10000214, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 363 | `0x42b20e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000415, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x42b211` | **FLOAT_ADD** | `(unique, 0x1000020c, 4)` | `(unique, 0x10000214, 4), (unique, 0x10000200, 4)` | Floating-point addition |
| | | | | | |
| 365 | `0x42b213` | **INT_ADD** | `(unique, 0x10000419, 4)` | `(unique, 0x100002f9, 4), (const, 0x994, 4)` | Integer addition |
| 366 | `0x42b213` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 367 | `0x42b213` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000419, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x42b21f` | **INT_ADD** | `(unique, 0x10000425, 4)` | `(unique, 0x100002f9, 4), (const, 0x990, 4)` | Integer addition |
| 369 | `0x42b21f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 370 | `0x42b21f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000425, 4)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x42b229` | **FLOAT_MULT** | `(unique, 0x100001b8, 4)` | `(unique, 0x100001e8, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 372 | `0x42b22f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000070, 4), (unique, 0x100001b8, 4)` | Floating-point less-than |
| | | | | | |
| 373 | `0x42b238` | **CBRANCH** | `` | `(ram, 0x42b25b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 374 | `0x42b23a` | **INT_ADD** | `(unique, 0x10000429, 4)` | `(unique, 0x100002f9, 4), (const, 0x14, 4)` | Integer addition |
| 375 | `0x42b23a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 376 | `0x42b23a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000429, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x42b23d` | **INT_ADD** | `(unique, 0x1000042d, 4)` | `(unique, 0x100002f9, 4), (const, 0x4c, 4)` | Integer addition |
| 378 | `0x42b23d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 379 | `0x42b23d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x42b240` | **INT_ADD** | `(unique, 0x10000431, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 381 | `0x42b240` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 382 | `0x42b240` | **FLOAT_MULT** | `(unique, 0x10000234, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 383 | `0x42b240` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000431, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x42b243` | **INT_ADD** | `(unique, 0x10000435, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 385 | `0x42b243` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000435, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x42b246` | **INT_ADD** | `(unique, 0x10000439, 4)` | `(unique, 0x100002f9, 4), (const, 0x48, 4)` | Integer addition |
| 387 | `0x42b246` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 388 | `0x42b246` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000439, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x42b249` | **INT_ADD** | `(unique, 0x1000043d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 390 | `0x42b249` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 391 | `0x42b249` | **FLOAT_MULT** | `(unique, 0x1000025c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 392 | `0x42b249` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x42b24c` | **FLOAT_ADD** | `(unique, 0x1000023c, 4)` | `(unique, 0x1000025c, 4), (unique, 0x10000234, 4)` | Floating-point addition |
| | | | | | |
| 394 | `0x42b24e` | **INT_ADD** | `(unique, 0x10000441, 4)` | `(unique, 0x100002f9, 4), (const, 0x44, 4)` | Integer addition |
| 395 | `0x42b24e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 396 | `0x42b24e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000441, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x42b251` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 398 | `0x42b251` | **FLOAT_MULT** | `(unique, 0x10000250, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 399 | `0x42b253` | **FLOAT_ADD** | `(unique, 0x10000248, 4)` | `(unique, 0x10000250, 4), (unique, 0x1000023c, 4)` | Floating-point addition |
| | | | | | |
| 400 | `0x42b255` | **INT_ADD** | `(unique, 0x10000445, 4)` | `(unique, 0x100002f9, 4), (const, 0x990, 4)` | Integer addition |
| 401 | `0x42b255` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 402 | `0x42b255` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000445, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x42b260` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALL** | Direct function call |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **INT2FLOAT** | P-code operation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **RETURN** | Return from current function |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |