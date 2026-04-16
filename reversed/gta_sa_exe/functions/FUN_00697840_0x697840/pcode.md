# P-code Listing: `FUN_00697840`

> **Function:** `FUN_00697840` | **Entry:** `0x697840` | **Total ops:** 95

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
| `FUN_00696f90` | `0x696f90` | — | [method.md](../FUN_00696f90_0x696f90/method.md) | No |
| `FUN_00618970` | `0x618970` | — | [method.md](../FUN_00618970_0x618970/method.md) | No |
| `FUN_0053cbe0` | `0x53cbe0` | — | [method.md](../FUN_0053cbe0_0x53cbe0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x697843` | **INT_ADD** | `(unique, 0x100000eb, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x697843` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x697843` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x697846` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x69784b` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 5 | `0x69784b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x69784b` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 7 | `0x69784b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x69784e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x386, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x697853` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x387, 4)` | Signed integer less-than (<) |
| 10 | `0x697853` | **CBRANCH** | `` | `(ram, 0x6978f8, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x697859` | **CBRANCH** | `` | `(ram, 0x6978b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x69785b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x697860` | **CBRANCH** | `` | `(ram, 0x6978a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x697862` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x190, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x697867` | **CBRANCH** | `` | `(ram, 0x69788a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x697869` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x384, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x69786e` | **CBRANCH** | `` | `(ram, 0x697985, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x697880` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x696f90, 8), (const, 0x516, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 19 | `0x697887` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 20 | `0x697896` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x696f90, 8), (const, 0x384, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 21 | `0x69789d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 22 | `0x6978ac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x696f90, 8), (const, 0x387, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 23 | `0x6978b3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 24 | `0x6978b6` | **INT_ADD** | `(unique, 0x10000129, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 25 | `0x6978b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x6978b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000129, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x6978b9` | **INT_ADD** | `(unique, 0x1000012d, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 28 | `0x6978b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x6978b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x6978e1` | **CALL** | `` | `(ram, 0x618970, 8), (unique, 0x100000e7, 4), (stack, 0x4,...` | Direct function call |
| 31 | `0x6978e1` | **COPY** | `(unique, 0x100000e7, 4)` | `(const, 0x870d68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x6978ee` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x696f90, 8), (const, 0x4ba, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 33 | `0x6978f5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 34 | `0x6978f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x6978fd` | **CBRANCH** | `` | `(ram, 0x69791c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x6978ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4ba, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x697904` | **CBRANCH** | `` | `(ram, 0x697985, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x697912` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x696f90, 8), (const, 0x190, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 39 | `0x697919` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 40 | `0x697921` | **INT_ADD** | `(unique, 0x100000f3, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 41 | `0x697921` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x697921` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x697924` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x697927` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 45 | `0x69792a` | **CBRANCH** | `` | `(ram, 0x697941, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x69792c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 47 | `0x69792f` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 48 | `0x69792f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x697932` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 50 | `0x697932` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x697932` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x697932` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x697932` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x697935` | **INT_ADD** | `(unique, 0x10000103, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 55 | `0x697935` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x697935` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000103, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x697938` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x69793a` | **CBRANCH** | `` | `(ram, 0x697946, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x69793c` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 60 | `0x69793f` | **BRANCH** | `` | `(ram, 0x697949, 1)` | Unconditional jump to target address |
| | | | | | |
| 61 | `0x697941` | **INT_ADD** | `(unique, 0x100000f7, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 62 | `0x697941` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x697944` | **BRANCH** | `` | `(ram, 0x697932, 1)` | Unconditional jump to target address |
| | | | | | |
| 64 | `0x697946` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 65 | `0x697949` | **INT_ADD** | `(unique, 0x10000107, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 66 | `0x697949` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x697949` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x697949` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x69794c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x69794e` | **CBRANCH** | `` | `(ram, 0x697955, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x697950` | **INT_ADD** | `(unique, 0x1000010f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 72 | `0x697950` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x697953` | **BRANCH** | `` | `(ram, 0x697958, 1)` | Unconditional jump to target address |
| | | | | | |
| 74 | `0x697955` | **INT_ADD** | `(unique, 0x1000010b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 75 | `0x697955` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000010b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x697958` | **INT_ADD** | `(unique, 0x10000113, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer addition |
| 77 | `0x697958` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x697958` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x697958` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x69795b` | **INT_ADD** | `(unique, 0x10000117, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 81 | `0x69795b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x69795b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x69795f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 84 | `0x697962` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 85 | `0x697966` | **CALL** | `(unique, 0x1000011b, 10)` | `(ram, 0x53cbe0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 86 | `0x697966` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000011b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x69796b` | **INT_ADD** | `(unique, 0x10000125, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 88 | `0x69796b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 89 | `0x69796b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 90 | `0x69796b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x697979` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x696f90, 8), (const, 0x386, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 92 | `0x697982` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 93 | `0x697985` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x697989` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |