# P-code Listing: `FUN_005fba60`

> **Function:** `FUN_005fba60` | **Entry:** `0x5fba60` | **Total ops:** 121

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e0170` | `0x5e0170` | — | [method.md](../FUN_005e0170_0x5e0170/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_005f80d0` | `0x5f80d0` | — | [method.md](../FUN_005f80d0_0x5f80d0/method.md) | No |
| `FUN_005f6ae0` | `0x5f6ae0` | — | [method.md](../FUN_005f6ae0_0x5f6ae0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fba64` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5fba66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 2 | `0x5fba66` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x5fba66` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 4 | `0x5fba66` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x4, 4), (unique, 0x1000014c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x5fba6a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x5fba6c` | **CBRANCH** | `` | `(ram, 0x5fba90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5fba6e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5e0170, 8)` | Direct function call |
| | | | | | |
| 8 | `0x5fba73` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x5fba75` | **CBRANCH** | `` | `(ram, 0x5fba90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x5fba77` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x5fba7a` | **CBRANCH** | `` | `(ram, 0x5fba88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x5fba7f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| | | | | | |
| 13 | `0x5fba84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x5fba86` | **CBRANCH** | `` | `(ram, 0x5fba90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x5fba8b` | **CALL** | `` | `(ram, 0x5f80d0, 8), (register, 0x1c, 4)` | Direct function call |
| | | | | | |
| 16 | `0x5fba90` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 17 | `0x5fba94` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 18 | `0x5fba94` | **CBRANCH** | `` | `(ram, 0x5fba66, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x5fba96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x5fba96` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x5fba99` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x5fba9b` | **CBRANCH** | `` | `(ram, 0x5fbad8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x5fba9d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x5fba9f` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5fba9f` | **COPY** | `(unique, 0x1000018a, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x5fbaa2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 27 | `0x5fbaa2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 28 | `0x5fbaa2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x5fbaa2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000018a, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x5fbaa5` | **CBRANCH** | `` | `(ram, 0x5fbab2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x5fbaa7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 32 | `0x5fbaae` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 33 | `0x5fbaae` | **CBRANCH** | `` | `(ram, 0x5fbaa2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x5fbab2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x5fbab5` | **CBRANCH** | `` | `(ram, 0x5fbacd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x5fbab7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 37 | `0x5fbab7` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 38 | `0x5fbab7` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x4, 4), (unique, 0x10000160, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x5fbabe` | **CALL** | `` | `(ram, 0x5f80d0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 40 | `0x5fbac8` | **CALL** | `` | `(ram, 0x5f6ae0, 8), (unique, 0x17200, 4), (const, 0x7, 4)` | Direct function call |
| | | | | | |
| 41 | `0x5fbacd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x5fbacd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x5fbad0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x5fbad2` | **CBRANCH** | `` | `(ram, 0x5fbb68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x5fbada` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x5fbadc` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x10000137, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x5fbadc` | **COPY** | `(unique, 0x1000018e, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x5fbae0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 49 | `0x5fbae0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x5fbae0` | **MULTIEQUAL** | `(unique, 0x10000137, 4)` | `(unique, 0x1000018e, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x5fbae3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x5fbae5` | **CBRANCH** | `` | `(ram, 0x5fbb59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x5fbae7` | **INT_ADD** | `(unique, 0x10000192, 4)` | `(unique, 0x17200, 4), (const, 0x474, 4)` | Integer addition |
| 54 | `0x5fbae7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 55 | `0x5fbae7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x5fbaed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000066, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 57 | `0x5fbaed` | **INT_AND** | `(unique, 0x10000066, 4)` | `(unique, 0x17200, 4), (const, 0x4000, 4)` | Bitwise AND |
| | | | | | |
| 58 | `0x5fbaf0` | **CBRANCH** | `` | `(ram, 0x5fbb59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x5fbaf2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x5fbaf2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x5fbaf5` | **INT_ADD** | `(unique, 0x10000196, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 62 | `0x5fbaf5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x5fbaf5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x5fbaf8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x5fbafa` | **INT_ADD** | `(unique, 0x1000019a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 66 | `0x5fbafa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x5fbafd` | **CBRANCH** | `` | `(ram, 0x5fbb02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x5fbaff` | **INT_ADD** | `(unique, 0x1000019e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 69 | `0x5fbaff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x5fbb02` | **INT_ADD** | `(unique, 0x100001a2, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 71 | `0x5fbb02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x5fbb02` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x5fbb02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x5fbb05` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x5fbb07` | **CBRANCH** | `` | `(ram, 0x5fbb0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x5fbb09` | **INT_ADD** | `(unique, 0x100001aa, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 77 | `0x5fbb09` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x5fbb0c` | **BRANCH** | `` | `(ram, 0x5fbb11, 1)` | Unconditional jump to target address |
| | | | | | |
| 79 | `0x5fbb0e` | **INT_ADD** | `(unique, 0x100001a6, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 80 | `0x5fbb0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x5fbb11` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 82 | `0x5fbb11` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x5fbb13` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 84 | `0x5fbb13` | **FLOAT_SUB** | `(unique, 0x1000006e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 85 | `0x5fbb15` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x5fbb15` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x5fbb18` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x5fbb18` | **FLOAT_SUB** | `(unique, 0x10000112, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 89 | `0x5fbb18` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x5fbb1b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x5fbb1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x5fbb1e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x5fbb1e` | **FLOAT_SUB** | `(unique, 0x100000ea, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 94 | `0x5fbb1e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x5fbb21` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x5fbb21` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x5fbb26` | **FLOAT_MULT** | `(unique, 0x100000da, 4)` | `(unique, 0x100000ea, 4), (unique, 0x100000ea, 4)` | Floating-point multiplication |
| | | | | | |
| 98 | `0x5fbb2a` | **FLOAT_MULT** | `(unique, 0x100000fa, 4)` | `(unique, 0x10000112, 4), (unique, 0x10000112, 4)` | Floating-point multiplication |
| | | | | | |
| 99 | `0x5fbb2c` | **FLOAT_ADD** | `(unique, 0x100000d2, 4)` | `(unique, 0x100000fa, 4), (unique, 0x100000da, 4)` | Floating-point addition |
| | | | | | |
| 100 | `0x5fbb30` | **FLOAT_MULT** | `(unique, 0x10000092, 4)` | `(unique, 0x1000006e, 4), (unique, 0x1000006e, 4)` | Floating-point multiplication |
| | | | | | |
| 101 | `0x5fbb32` | **FLOAT_ADD** | `(unique, 0x10000096, 4)` | `(unique, 0x10000092, 4), (unique, 0x100000d2, 4)` | Floating-point addition |
| | | | | | |
| 102 | `0x5fbb36` | **FLOAT_MULT** | `(unique, 0x100000a2, 4)` | `(unique, 0x100001ae, 4), (unique, 0x100001b2, 4)` | Floating-point multiplication |
| 103 | `0x5fbb36` | **CAST** | `(unique, 0x100001ae, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 104 | `0x5fbb36` | **CAST** | `(unique, 0x100001b2, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x5fbb38` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000a2, 4), (unique, 0x10000096, 4)` | Floating-point less-than |
| | | | | | |
| 106 | `0x5fbb47` | **CBRANCH** | `` | `(ram, 0x5fbb59, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x5fbb49` | **INT_ADD** | `(unique, 0x100001b6, 4)` | `(unique, 0x17200, 4), (const, 0x2f, 4)` | Integer addition |
| 108 | `0x5fbb49` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x5fbb49` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x5fbb4c` | **INT_ADD** | `(unique, 0x100001ba, 4)` | `(unique, 0x17200, 4), (const, 0x2f, 4)` | Integer addition |
| 111 | `0x5fbb4c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x5fbb4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| 113 | `0x5fbb4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x5fbb4f` | **CBRANCH** | `` | `(ram, 0x5fbb59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x5fbb54` | **CALL** | `` | `(ram, 0x5f80d0, 8), (register, 0xc, 4)` | Direct function call |
| | | | | | |
| 116 | `0x5fbb59` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 117 | `0x5fbb60` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 118 | `0x5fbb60` | **CBRANCH** | `` | `(ram, 0x5fbae0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x5fbb6a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 120 | `0x5fbb6a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |