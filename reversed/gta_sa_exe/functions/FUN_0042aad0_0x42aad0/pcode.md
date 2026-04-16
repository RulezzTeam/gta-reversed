# P-code Listing: `FUN_0042aad0`

> **Function:** `FUN_0042aad0` | **Entry:** `0x42aad0` | **Total ops:** 210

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
| `FUN_00429a70` | `0x429a70` | — | [method.md](../FUN_00429a70_0x429a70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |
| float10 | float10 | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42aad9` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(stack, 0x4, 4), (const, 0x41c, 4)` | Integer addition |
| 1 | `0x42aad9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x42aad9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x42aadf` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 4 | `0x42aadf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x42aadf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x42aae2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x42aae6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 8 | `0x42aae9` | **CBRANCH** | `` | `(ram, 0x42aaee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x42aaeb` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 10 | `0x42aaee` | **INT_ADD** | `(unique, 0x10000133, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 11 | `0x42aaee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x42aaee` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x42aaee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000133, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x42aaf1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x42aaf3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 16 | `0x42aaf6` | **CBRANCH** | `` | `(ram, 0x42aafb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x42aaf8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 18 | `0x42aafb` | **INT_ADD** | `(unique, 0x10000137, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 19 | `0x42aafb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x42aafb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x42aafb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000137, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x42aafe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x42ab00` | **CBRANCH** | `` | `(ram, 0x42ab07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x42ab02` | **INT_ADD** | `(unique, 0x1000013f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 25 | `0x42ab02` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000013f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x42ab05` | **BRANCH** | `` | `(ram, 0x42ab0a, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x42ab07` | **INT_ADD** | `(unique, 0x1000013b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 28 | `0x42ab07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x42ab0a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 30 | `0x42ab0a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x42ab0c` | **INT_ADD** | `(unique, 0x10000143, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 32 | `0x42ab0c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x42ab0f` | **CBRANCH** | `` | `(ram, 0x42ab14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x42ab11` | **INT_ADD** | `(unique, 0x10000147, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 35 | `0x42ab11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000147, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x42ab14` | **INT_ADD** | `(unique, 0x1000014b, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 37 | `0x42ab14` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x42ab14` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x42ab14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x42ab1a` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 41 | `0x42ab1a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x42ab1a` | **FLOAT_SUB** | `(unique, 0x10000022, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 43 | `0x42ab1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x42ab21` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x42ab23` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 46 | `0x42ab23` | **FLOAT_SUB** | `(unique, 0x10000032, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 47 | `0x42ab28` | **CALL** | `(unique, 0x10000153, 10)` | `(ram, 0x53cc70, 8), (unique, 0x10000032, 4), (unique, 0x1...` | Direct function call |
| 48 | `0x42ab28` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000153, 10)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x42ab2d` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(stack, 0x4, 4), (const, 0x41c, 4)` | Integer addition |
| 50 | `0x42ab2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x42ab2d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x42ab33` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 53 | `0x42ab37` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 54 | `0x42ab37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x42ab37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x42ab3d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x42ab3f` | **CBRANCH** | `` | `(ram, 0x42ab46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x42ab41` | **INT_ADD** | `(unique, 0x10000169, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 59 | `0x42ab41` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x42ab44` | **BRANCH** | `` | `(ram, 0x42ab49, 1)` | Unconditional jump to target address |
| | | | | | |
| 61 | `0x42ab46` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 62 | `0x42ab46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x42ab49` | **INT_ADD** | `(unique, 0x1000016d, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 64 | `0x42ab49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x42ab49` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x42ab49` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x42ab4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x42ab52` | **CBRANCH** | `` | `(ram, 0x42ab5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x42ab54` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 70 | `0x42ab54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x42ab5b` | **BRANCH** | `` | `(ram, 0x42ab64, 1)` | Unconditional jump to target address |
| | | | | | |
| 72 | `0x42ab5d` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 73 | `0x42ab5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x42ab64` | **INT_ADD** | `(unique, 0x10000179, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 75 | `0x42ab64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x42ab64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x42ab64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000179, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x42ab67` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x42ab69` | **CBRANCH** | `` | `(ram, 0x42ab74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x42ab6b` | **INT_ADD** | `(unique, 0x10000181, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 81 | `0x42ab6b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000181, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x42ab72` | **BRANCH** | `` | `(ram, 0x42ab7b, 1)` | Unconditional jump to target address |
| | | | | | |
| 83 | `0x42ab74` | **INT_ADD** | `(unique, 0x1000017d, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 84 | `0x42ab74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x42ab7b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 86 | `0x42ab7b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x42ab7d` | **CBRANCH** | `` | `(ram, 0x42ab84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x42ab7f` | **INT_ADD** | `(unique, 0x10000189, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 89 | `0x42ab7f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x42ab82` | **BRANCH** | `` | `(ram, 0x42ab87, 1)` | Unconditional jump to target address |
| | | | | | |
| 91 | `0x42ab84` | **INT_ADD** | `(unique, 0x10000185, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 92 | `0x42ab84` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x42ab87` | **INT_ADD** | `(unique, 0x1000018d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 94 | `0x42ab87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x42ab87` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x42ab87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x42ab8a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 98 | `0x42ab8c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 99 | `0x42ab8f` | **CBRANCH** | `` | `(ram, 0x42ab94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x42ab91` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 101 | `0x42ab94` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 102 | `0x42ab94` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x42ab96` | **CBRANCH** | `` | `(ram, 0x42ab9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x42ab98` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 105 | `0x42ab9b` | **BRANCH** | `` | `(ram, 0x42aba4, 1)` | Unconditional jump to target address |
| | | | | | |
| 106 | `0x42aba1` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 107 | `0x42aba4` | **INT_ADD** | `(unique, 0x10000191, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 108 | `0x42aba4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x42aba4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x42aba4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x42aba7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x42aba9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 113 | `0x42abac` | **CBRANCH** | `` | `(ram, 0x42abb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x42abae` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 115 | `0x42abb1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 116 | `0x42abb1` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 117 | `0x42abb3` | **CBRANCH** | `` | `(ram, 0x42abbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x42abb5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 119 | `0x42abbc` | **BRANCH** | `` | `(ram, 0x42abc5, 1)` | Unconditional jump to target address |
| | | | | | |
| 120 | `0x42abc2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 121 | `0x42abc5` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 122 | `0x42abc5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x42abc5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x42abc5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x42abcc` | **INT_ADD** | `(unique, 0x10000199, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 126 | `0x42abcc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x42abcc` | **FLOAT_SUB** | `(unique, 0x10000042, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 128 | `0x42abcc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x42abd3` | **INT_ADD** | `(unique, 0x1000019d, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 130 | `0x42abd3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x42abd3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x42abd6` | **INT_ADD** | `(unique, 0x100001a1, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 133 | `0x42abd6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x42abd6` | **FLOAT_SUB** | `(unique, 0x1000008e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 135 | `0x42abd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x42abd9` | **FLOAT_MULT** | `(unique, 0x1000004a, 4)` | `(unique, 0x1000008e, 4), (unique, 0x10000042, 4)` | Floating-point multiplication |
| | | | | | |
| 137 | `0x42abdb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff0, 4)` | Load value from memory address |
| | | | | | |
| 138 | `0x42abe1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 139 | `0x42abe1` | **FLOAT_SUB** | `(unique, 0x10000076, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 140 | `0x42abe4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 141 | `0x42abe6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff8, 4)` | Load value from memory address |
| 142 | `0x42abe6` | **FLOAT_SUB** | `(unique, 0x10000082, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 143 | `0x42abe8` | **INT_ADD** | `(unique, 0x100001a5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 144 | `0x42abe8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x42abe8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x42abeb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 147 | `0x42abed` | **FLOAT_MULT** | `(unique, 0x1000006e, 4)` | `(unique, 0x10000082, 4), (unique, 0x10000076, 4)` | Floating-point multiplication |
| | | | | | |
| 148 | `0x42abef` | **FLOAT_ADD** | `(unique, 0x1000005e, 4)` | `(unique, 0x1000006e, 4), (unique, 0x1000004a, 4)` | Floating-point addition |
| | | | | | |
| 149 | `0x42abf1` | **FLOAT_SQRT** | `(unique, 0x10000066, 4)` | `(unique, 0x1000005e, 4)` | Floating-point square root |
| | | | | | |
| 150 | `0x42abf7` | **CBRANCH** | `` | `(ram, 0x42abfe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x42abf9` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 152 | `0x42abfc` | **BRANCH** | `` | `(ram, 0x42ac01, 1)` | Unconditional jump to target address |
| | | | | | |
| 153 | `0x42abfe` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 154 | `0x42ac01` | **INT_ADD** | `(unique, 0x100001a9, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 155 | `0x42ac01` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x42ac01` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x42ac01` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x42ac0c` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x40c00000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 159 | `0x42ac0f` | **CBRANCH** | `` | `(ram, 0x42ac19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x42ac13` | **COPY** | `(unique, 0x100000ba, 4)` | `(const, 0x40c00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x42ac19` | **INT_ADD** | `(unique, 0x100001ad, 4)` | `(stack, 0x4, 4), (const, 0x9a8, 4)` | Integer addition |
| 162 | `0x42ac19` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 163 | `0x42ac19` | **MULTIEQUAL** | `(unique, 0x100000a2, 4)` | `(unique, 0xa900, 4), (unique, 0x100000ba, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x42ac19` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x42ac2b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x42480000, 4), (unique, 0x10000066, 4)` | Floating-point less-than |
| | | | | | |
| 166 | `0x42ac2e` | **CBRANCH** | `` | `(ram, 0x42ac4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x42ac38` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000a2, 4), (const, 0x41c80000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 168 | `0x42ac3b` | **CBRANCH** | `` | `(ram, 0x42ac45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x42ac3f` | **COPY** | `(unique, 0x100000b2, 4)` | `(const, 0x41c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x42ac45` | **INT_ADD** | `(unique, 0x100001b1, 4)` | `(stack, 0x4, 4), (const, 0x9a8, 4)` | Integer addition |
| 171 | `0x42ac45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 172 | `0x42ac45` | **MULTIEQUAL** | `(unique, 0x100000ae, 4)` | `(unique, 0x100000a2, 4), (unique, 0x100000b2, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x42ac45` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x42ac4b` | **BRANCH** | `` | `(ram, 0x42ac4f, 1)` | Unconditional jump to target address |
| | | | | | |
| 175 | `0x42ac4f` | **INT_ADD** | `(unique, 0x100001b5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 176 | `0x42ac4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x42ac4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x42ac52` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 179 | `0x42ac54` | **CBRANCH** | `` | `(ram, 0x42ac5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x42ac56` | **INT_ADD** | `(unique, 0x100001bd, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 181 | `0x42ac56` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x42ac59` | **BRANCH** | `` | `(ram, 0x42ac5e, 1)` | Unconditional jump to target address |
| | | | | | |
| 183 | `0x42ac5b` | **INT_ADD** | `(unique, 0x100001b9, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 184 | `0x42ac5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x42ac5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 186 | `0x42ac5e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 187 | `0x42ac60` | **INT_ADD** | `(unique, 0x100001c1, 4)` | `(stack, 0x4, 4), (const, 0x3ec, 4)` | Integer addition |
| 188 | `0x42ac60` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x42ac66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 190 | `0x42ac68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x42ac68` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x42ac6b` | **INT_ADD** | `(unique, 0x100001c5, 4)` | `(stack, 0x4, 4), (const, 0x3f0, 4)` | Integer addition |
| 193 | `0x42ac6b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 194 | `0x42ac6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x42ac6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x42ac6e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x42ac75` | **INT_ADD** | `(unique, 0x100001c9, 4)` | `(stack, 0x4, 4), (const, 0x3f4, 4)` | Integer addition |
| 198 | `0x42ac75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 199 | `0x42ac75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x42ac81` | **CALL** | `` | `(ram, 0x429a70, 8), (stack, 0x4, 4), (unique, 0xa900, 4),...` | Direct function call |
| | | | | | |
| 201 | `0x42ac86` | **INT_ADD** | `(unique, 0x100001cd, 4)` | `(stack, 0x4, 4), (const, 0x4c0, 4)` | Integer addition |
| 202 | `0x42ac86` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 203 | `0x42ac86` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x42ac8c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x43660000, 4)` | Floating-point less-than |
| | | | | | |
| 205 | `0x42ac9a` | **CBRANCH** | `` | `(ram, 0x42aca3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x42ac9c` | **INT_ADD** | `(unique, 0x100001d1, 4)` | `(stack, 0x4, 4), (const, 0x3ba, 4)` | Integer addition |
| 207 | `0x42ac9c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2a, 1)` | Store value to memory address |
| 208 | `0x42ac9c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x42acaa` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALL** | Direct function call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **FLOAT_LESS** | Floating-point less-than |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |