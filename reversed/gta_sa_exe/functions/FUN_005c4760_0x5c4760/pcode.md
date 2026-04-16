# P-code Listing: `FUN_005c4760`

> **Function:** `FUN_005c4760` | **Entry:** `0x5c4760` | **Total ops:** 136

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
| `FUN_005c4640` | `0x5c4640` | — | [method.md](../FUN_005c4640_0x5c4640/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined4 * | undefined4 | — |
| int | int | — |
| short * | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c476e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 1 | `0x5c476e` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 2 | `0x5c4771` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x100000d0, 4)` | Integer subtraction |
| 3 | `0x5c4771` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 4 | `0x5c4771` | **CAST** | `(unique, 0x100000d0, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x5c4777` | **CBRANCH** | `` | `(ram, 0x5c477c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5c4777` | **COPY** | `(unique, 0x100000c8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x5c4779` | **INT_2COMP** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 8 | `0x5c477b` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 9 | `0x5c477c` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x5c477c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000c8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x5c477c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x5c477e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x5c4780` | **CBRANCH** | `` | `(ram, 0x5c47a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x5c4782` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 15 | `0x5c4782` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x5c4782` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x5c4784` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 18 | `0x5c4785` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x5c4787` | **CBRANCH** | `` | `(ram, 0x5c4782, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x5c478c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xb, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 21 | `0x5c478c` | **CBRANCH** | `` | `(ram, 0x5c47a5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x5c478e` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 23 | `0x5c478e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x5c478e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x5c4791` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x5c4793` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 27 | `0x5c4793` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x6, 4)` | Store value to memory address |
| 28 | `0x5c4793` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x5c479a` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 30 | `0x5c479a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x5c479a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x5c479d` | **LOAD** | `(unique, 0x100000e0, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 33 | `0x5c479d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5c47a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 35 | `0x5c47a0` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 36 | `0x5c47a5` | **INT_MULT** | `(unique, 0x7700, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 37 | `0x5c47a5` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(stack, 0xc, 4), (unique, 0x7700, 4)` | Integer addition |
| 38 | `0x5c47a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 39 | `0x5c47a5` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x5c47a5` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x5c47b2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5c4640, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 42 | `0x5c47ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x5c47bc` | **CBRANCH** | `` | `(ram, 0x5c48d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x5c47c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x5c47c4` | **CBRANCH** | `` | `(ram, 0x5c47d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x5c47c9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5c4640, 8), (register, 0x1c, 4)` | Direct function call |
| | | | | | |
| 47 | `0x5c47d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x5c47d3` | **CBRANCH** | `` | `(ram, 0x5c48d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x5c47de` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x5c47e0` | **PTRSUB** | `(stack, 0x8, 4)` | `(const, 0x0, 4), (const, 0x86b81c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x5c47e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 52 | `0x5c47e4` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x5c47e4` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x5c47ea` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 55 | `0x5c47ea` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 56 | `0x5c47ea` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x5c47ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x5c47f0` | **CBRANCH** | `` | `(ram, 0x5c47f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x5c47f2` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 60 | `0x5c47f3` | **BRANCH** | `` | `(ram, 0x5c48a5, 1)` | Unconditional jump to target address |
| | | | | | |
| 61 | `0x5c47fb` | **INT_SLESS** | `(unique, 0x100000bf, 1)` | `(const, 0xf, 4), (unique, 0x100000c0, 4)` | Signed integer less-than (<) |
| 62 | `0x5c47fb` | **CBRANCH** | `` | `(ram, 0x5c482a, 1), (unique, 0x100000bf, 1)` | Conditional branch based on boolean condition |
| 63 | `0x5c47fb` | **MULTIEQUAL** | `(unique, 0x100000c0, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x5c480b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 65 | `0x5c480b` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x10, 4), (const, 0xf0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x5c4812` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5c4640, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 67 | `0x5c481a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x5c481c` | **CBRANCH** | `` | `(ram, 0x5c48d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x5c4822` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x100000c0, 4), (const, 0xfffffff0, 4)` | Integer addition |
| | | | | | |
| 70 | `0x5c482a` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 71 | `0x5c4830` | **CBRANCH** | `` | `(ram, 0x5c483d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 72 | `0x5c4830` | **COPY** | `(unique, 0x100000cc, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x5c4836` | **INT_2COMP** | `(register, 0x1c, 4)` | `(register, 0x1c, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 74 | `0x5c4838` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 75 | `0x5c483d` | **INT_SRIGHT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 76 | `0x5c483d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000cc, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x5c483d` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x5c483f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x5c4841` | **COPY** | `(register, 0x14, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x5c4846` | **CBRANCH** | `` | `(ram, 0x5c486b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x5c4848` | **INT_SRIGHT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 82 | `0x5c4848` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x5c4848` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x5c484a` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 85 | `0x5c484b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 86 | `0x5c484d` | **CBRANCH** | `` | `(ram, 0x5c4848, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x5c4852` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xa, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 88 | `0x5c4852` | **CBRANCH** | `` | `(ram, 0x5c486b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x5c4854` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 90 | `0x5c4854` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x5c4854` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x5c4857` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 93 | `0x5c4859` | **INT_ADD** | `(unique, 0x100000ec, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 94 | `0x5c4859` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x6, 4)` | Store value to memory address |
| 95 | `0x5c4859` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x5c4860` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 97 | `0x5c4860` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x5c4860` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x5c4863` | **LOAD** | `(unique, 0x100000f4, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 100 | `0x5c4863` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x5c4866` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 102 | `0x5c4866` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 103 | `0x5c486b` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x5c486f` | **INT_MULT** | `(register, 0xc, 4)` | `(unique, 0x100000c0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 105 | `0x5c4872` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 106 | `0x5c4874` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 107 | `0x5c4874` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x10, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x5c4880` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5c4640, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 109 | `0x5c4888` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 110 | `0x5c488a` | **CBRANCH** | `` | `(ram, 0x5c48d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x5c4893` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5c4640, 8), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 112 | `0x5c489b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x5c489d` | **CBRANCH** | `` | `(ram, 0x5c48d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x5c48a3` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x5c48a5` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x5c48a5` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x5c48b1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100000f8, 4), (const, 0x86b918, 4)` | Signed integer less-than (<) |
| 118 | `0x5c48b1` | **CBRANCH** | `` | `(ram, 0x5c47e4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 119 | `0x5c48b1` | **CAST** | `(unique, 0x100000f8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x5c48b9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0xc, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 121 | `0x5c48b9` | **CBRANCH** | `` | `(ram, 0x5c48dc, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x5c48c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 123 | `0x5c48c9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5c4640, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 124 | `0x5c48d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 125 | `0x5c48d3` | **CBRANCH** | `` | `(ram, 0x5c48dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x5c48d8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 127 | `0x5c48d8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 128 | `0x5c48d8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 129 | `0x5c48d8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x5c48db` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 131 | `0x5c48db` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 132 | `0x5c48db` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 133 | `0x5c48db` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 134 | `0x5c48df` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x5c48e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **STORE** | Store value to memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |