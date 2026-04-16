# P-code Listing: `FUN_008357a7`

> **Function:** `FUN_008357a7` | **Entry:** `0x8357a7` | **Total ops:** 339

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `cvtdate` | `0x8355ef` | — | [method.md](../cvtdate_0x8355ef/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined2 | undefined2 | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8357aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e3aec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x8357b0` | **CBRANCH** | `` | `(ram, 0x8357b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x8357b2` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x8357b5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 4 | `0x8357b5` | **COPY** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4)` | Direct copy/assignment of a value |
| 5 | `0x8357b5` | **COPY** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4)` | Direct copy/assignment of a value |
| 6 | `0x8357b5` | **COPY** | `(ram, 0x8e3b84, 4)` | `(ram, 0x8e3b84, 4)` | Direct copy/assignment of a value |
| 7 | `0x8357b5` | **COPY** | `(ram, 0x8e3b88, 4)` | `(ram, 0x8e3b88, 4)` | Direct copy/assignment of a value |
| 8 | `0x8357b5` | **COPY** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4)` | Direct copy/assignment of a value |
| 9 | `0x8357b5` | **COPY** | `(ram, 0x8e3b90, 4)` | `(ram, 0x8e3b90, 4)` | Direct copy/assignment of a value |
| 10 | `0x8357b5` | **COPY** | `(ram, 0x8e3b94, 4)` | `(ram, 0x8e3b94, 4)` | Direct copy/assignment of a value |
| 11 | `0x8357b5` | **COPY** | `(ram, 0xc9affc, 2)` | `(ram, 0xc9affc, 2)` | Direct copy/assignment of a value |
| 12 | `0x8357b5` | **COPY** | `(ram, 0xc9b000, 2)` | `(ram, 0xc9b000, 2)` | Direct copy/assignment of a value |
| 13 | `0x8357b5` | **COPY** | `(ram, 0xc9b002, 2)` | `(ram, 0xc9b002, 2)` | Direct copy/assignment of a value |
| 14 | `0x8357b5` | **COPY** | `(ram, 0xc9b006, 2)` | `(ram, 0xc9b006, 2)` | Direct copy/assignment of a value |
| 15 | `0x8357b5` | **COPY** | `(ram, 0xc9b008, 2)` | `(ram, 0xc9b008, 2)` | Direct copy/assignment of a value |
| 16 | `0x8357b5` | **COPY** | `(ram, 0xc9b00a, 2)` | `(ram, 0xc9b00a, 2)` | Direct copy/assignment of a value |
| 17 | `0x8357b5` | **COPY** | `(ram, 0xc9b050, 2)` | `(ram, 0xc9b050, 2)` | Direct copy/assignment of a value |
| 18 | `0x8357b5` | **COPY** | `(ram, 0xc9b054, 2)` | `(ram, 0xc9b054, 2)` | Direct copy/assignment of a value |
| 19 | `0x8357b5` | **COPY** | `(ram, 0xc9b056, 2)` | `(ram, 0xc9b056, 2)` | Direct copy/assignment of a value |
| 20 | `0x8357b5` | **COPY** | `(ram, 0xc9b05a, 2)` | `(ram, 0xc9b05a, 2)` | Direct copy/assignment of a value |
| 21 | `0x8357b5` | **COPY** | `(ram, 0xc9b05c, 2)` | `(ram, 0xc9b05c, 2)` | Direct copy/assignment of a value |
| 22 | `0x8357b5` | **COPY** | `(ram, 0xc9b05e, 2)` | `(ram, 0xc9b05e, 2)` | Direct copy/assignment of a value |
| 23 | `0x8357b5` | **COPY** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x8357b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x8357b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x8357bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (ram, 0x8e3b80, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x8357c3` | **CBRANCH** | `` | `(ram, 0x8357d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x8357c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (ram, 0x8e3b8c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x8357cb` | **CBRANCH** | `` | `(ram, 0x8358c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x8357d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9b064, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x8357d7` | **CBRANCH** | `` | `(ram, 0x835895, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x8357dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9b050, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x835803` | **CBRANCH** | `` | `(ram, 0x83581a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x83580c` | **COPY** | `(stack, 0xffffffffffffffe8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x835818` | **BRANCH** | `` | `(ram, 0x835826, 1)` | Unconditional jump to target address |
| 36 | `0x835818` | **COPY** | `(unique, 0x1000017a, 2)` | `(ram, 0xc9b054, 2)` | Direct copy/assignment of a value |
| 37 | `0x835818` | **COPY** | `(unique, 0x1000017c, 2)` | `(ram, 0xc9b056, 2)` | Direct copy/assignment of a value |
| 38 | `0x835818` | **COPY** | `(unique, 0x1000017e, 2)` | `(stack, 0xffffffffffffffe8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x835822` | **COPY** | `(stack, 0xffffffffffffffe4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x835823` | **COPY** | `(stack, 0xffffffffffffffe0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x835825` | **COPY** | `(unique, 0x10000180, 2)` | `(ram, 0xc9b056, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x835826` | **BOOL_NEGATE** | `(unique, 0x10000153, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 43 | `0x835826` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 2)` | `(unique, 0x1000017a, 2), (stack, 0xffffffffffffffe4, 2)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x835826` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 2)` | `(unique, 0x1000017c, 2), (stack, 0xffffffffffffffe0, 2)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x835826` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 2)` | `(unique, 0x1000017e, 2), (unique, 0x10000180, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x83582e` | **CALL** | `` | `(ram, 0x8355ef, 8), (const, 0x1, 4), (unique, 0x10000153,...` | Direct function call |
| 47 | `0x83582e` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x83582e` | **INDIRECT** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x83582e` | **INDIRECT** | `(ram, 0x8e3b84, 4)` | `(ram, 0x8e3b84, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x83582e` | **INDIRECT** | `(ram, 0x8e3b88, 4)` | `(ram, 0x8e3b88, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x83582e` | **INDIRECT** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x83582e` | **INDIRECT** | `(ram, 0x8e3b90, 4)` | `(ram, 0x8e3b90, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x83582e` | **INDIRECT** | `(ram, 0x8e3b94, 4)` | `(ram, 0x8e3b94, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x83582e` | **INDIRECT** | `(ram, 0xc9affc, 2)` | `(ram, 0xc9affc, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x83582e` | **INDIRECT** | `(ram, 0xc9b000, 2)` | `(ram, 0xc9b000, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x83582e` | **INDIRECT** | `(ram, 0xc9b002, 2)` | `(ram, 0xc9b002, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x83582e` | **INDIRECT** | `(ram, 0xc9b006, 2)` | `(ram, 0xc9b006, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x83582e` | **INDIRECT** | `(ram, 0xc9b008, 2)` | `(ram, 0xc9b008, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x83582e` | **INDIRECT** | `(ram, 0xc9b00a, 2)` | `(ram, 0xc9b00a, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x83582e` | **INDIRECT** | `(ram, 0xc9b050, 2)` | `(ram, 0xc9b050, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x83582e` | **INDIRECT** | `(ram, 0xc9b054, 2)` | `(ram, 0xc9b054, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x83582e` | **INDIRECT** | `(ram, 0xc9b056, 2)` | `(ram, 0xc9b056, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x83582e` | **INDIRECT** | `(ram, 0xc9b05a, 2)` | `(ram, 0xc9b05a, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x83582e` | **INDIRECT** | `(ram, 0xc9b05c, 2)` | `(ram, 0xc9b05c, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x83582e` | **INDIRECT** | `(ram, 0xc9b05e, 2)` | `(ram, 0xc9b05e, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x83582e` | **INDIRECT** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x835844` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9affc, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x83585c` | **CBRANCH** | `` | `(ram, 0x835885, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x835865` | **COPY** | `(stack, 0xffffffffffffffe8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x83586f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x83586f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x835872` | **COPY** | `(unique, 0x10000182, 2)` | `(ram, 0xc9b000, 2)` | Direct copy/assignment of a value |
| 73 | `0x835872` | **COPY** | `(unique, 0x10000184, 2)` | `(ram, 0xc9b002, 2)` | Direct copy/assignment of a value |
| 74 | `0x835872` | **COPY** | `(unique, 0x10000186, 2)` | `(stack, 0xffffffffffffffe8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x835873` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x835873` | **BOOL_NEGATE** | `(unique, 0x10000154, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 77 | `0x835873` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 2)` | `(unique, 0x10000182, 2), (stack, 0xffffffffffffffe4, 2)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x835873` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 2)` | `(unique, 0x10000184, 2), (stack, 0xffffffffffffffe0, 2)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x835873` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 2)` | `(unique, 0x10000186, 2), (unique, 0x10000188, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x83587b` | **CALL** | `` | `(ram, 0x8355ef, 8), (const, 0x0, 4), (unique, 0x10000154,...` | Direct function call |
| 81 | `0x83587b` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x83587b` | **INDIRECT** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x83587b` | **INDIRECT** | `(ram, 0x8e3b84, 4)` | `(ram, 0x8e3b84, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x83587b` | **INDIRECT** | `(ram, 0x8e3b88, 4)` | `(ram, 0x8e3b88, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x83587b` | **INDIRECT** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x83587b` | **INDIRECT** | `(ram, 0x8e3b90, 4)` | `(ram, 0x8e3b90, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x83587b` | **INDIRECT** | `(ram, 0x8e3b94, 4)` | `(ram, 0x8e3b94, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x83587b` | **INDIRECT** | `(ram, 0xc9affc, 2)` | `(ram, 0xc9affc, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x83587b` | **INDIRECT** | `(ram, 0xc9b000, 2)` | `(ram, 0xc9b000, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x83587b` | **INDIRECT** | `(ram, 0xc9b002, 2)` | `(ram, 0xc9b002, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x83587b` | **INDIRECT** | `(ram, 0xc9b006, 2)` | `(ram, 0xc9b006, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x83587b` | **INDIRECT** | `(ram, 0xc9b008, 2)` | `(ram, 0xc9b008, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x83587b` | **INDIRECT** | `(ram, 0xc9b00a, 2)` | `(ram, 0xc9b00a, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x83587b` | **INDIRECT** | `(ram, 0xc9b050, 2)` | `(ram, 0xc9b050, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x83587b` | **INDIRECT** | `(ram, 0xc9b054, 2)` | `(ram, 0xc9b054, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x83587b` | **INDIRECT** | `(ram, 0xc9b056, 2)` | `(ram, 0xc9b056, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x83587b` | **INDIRECT** | `(ram, 0xc9b05a, 2)` | `(ram, 0xc9b05a, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x83587b` | **INDIRECT** | `(ram, 0xc9b05c, 2)` | `(ram, 0xc9b05c, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x83587b` | **INDIRECT** | `(ram, 0xc9b05e, 2)` | `(ram, 0xc9b05e, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x83587b` | **INDIRECT** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x835883` | **BRANCH** | `` | `(ram, 0x8358c3, 1)` | Unconditional jump to target address |
| | | | | | |
| 102 | `0x83588d` | **COPY** | `(stack, 0xffffffffffffffe4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x83588e` | **COPY** | `(stack, 0xffffffffffffffe0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x83588f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x83588f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x835893` | **BRANCH** | `` | `(ram, 0x835873, 1)` | Unconditional jump to target address |
| 107 | `0x835893` | **COPY** | `(unique, 0x10000188, 2)` | `(ram, 0xc9b002, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x8358a4` | **CALL** | `` | `(ram, 0x8355ef, 8), (const, 0x1, 4), (const, 0x1, 4), (un...` | Direct function call |
| 109 | `0x8358a4` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x8358a4` | **INDIRECT** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x8358a4` | **INDIRECT** | `(ram, 0x8e3b84, 4)` | `(ram, 0x8e3b84, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x8358a4` | **INDIRECT** | `(ram, 0x8e3b88, 4)` | `(ram, 0x8e3b88, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x8358a4` | **INDIRECT** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x8358a4` | **INDIRECT** | `(ram, 0x8e3b90, 4)` | `(ram, 0x8e3b90, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x8358a4` | **INDIRECT** | `(ram, 0x8e3b94, 4)` | `(ram, 0x8e3b94, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x8358a4` | **INDIRECT** | `(ram, 0xc9affc, 2)` | `(ram, 0xc9affc, 2), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x8358a4` | **INDIRECT** | `(ram, 0xc9b000, 2)` | `(ram, 0xc9b000, 2), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x8358a4` | **INDIRECT** | `(ram, 0xc9b002, 2)` | `(ram, 0xc9b002, 2), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x8358a4` | **INDIRECT** | `(ram, 0xc9b006, 2)` | `(ram, 0xc9b006, 2), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x8358a4` | **INDIRECT** | `(ram, 0xc9b008, 2)` | `(ram, 0xc9b008, 2), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x8358a4` | **INDIRECT** | `(ram, 0xc9b00a, 2)` | `(ram, 0xc9b00a, 2), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x8358a4` | **INDIRECT** | `(ram, 0xc9b050, 2)` | `(ram, 0xc9b050, 2), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x8358a4` | **INDIRECT** | `(ram, 0xc9b054, 2)` | `(ram, 0xc9b054, 2), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x8358a4` | **INDIRECT** | `(ram, 0xc9b056, 2)` | `(ram, 0xc9b056, 2), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x8358a4` | **INDIRECT** | `(ram, 0xc9b05a, 2)` | `(ram, 0xc9b05a, 2), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x8358a4` | **INDIRECT** | `(ram, 0xc9b05c, 2)` | `(ram, 0xc9b05c, 2), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x8358a4` | **INDIRECT** | `(ram, 0xc9b05e, 2)` | `(ram, 0xc9b05e, 2), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x8358a4` | **INDIRECT** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x8358b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x8358b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x8358bb` | **CALL** | `` | `(ram, 0x8355ef, 8), (const, 0x0, 4), (const, 0x1, 4), (un...` | Direct function call |
| 132 | `0x8358bb` | **INDIRECT** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x8358bb` | **INDIRECT** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x8358bb` | **INDIRECT** | `(ram, 0x8e3b84, 4)` | `(ram, 0x8e3b84, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x8358bb` | **INDIRECT** | `(ram, 0x8e3b88, 4)` | `(ram, 0x8e3b88, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x8358bb` | **INDIRECT** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x8358bb` | **INDIRECT** | `(ram, 0x8e3b90, 4)` | `(ram, 0x8e3b90, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x8358bb` | **INDIRECT** | `(ram, 0x8e3b94, 4)` | `(ram, 0x8e3b94, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x8358bb` | **INDIRECT** | `(ram, 0xc9affc, 2)` | `(ram, 0xc9affc, 2), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x8358bb` | **INDIRECT** | `(ram, 0xc9b000, 2)` | `(ram, 0xc9b000, 2), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x8358bb` | **INDIRECT** | `(ram, 0xc9b002, 2)` | `(ram, 0xc9b002, 2), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x8358bb` | **INDIRECT** | `(ram, 0xc9b006, 2)` | `(ram, 0xc9b006, 2), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x8358bb` | **INDIRECT** | `(ram, 0xc9b008, 2)` | `(ram, 0xc9b008, 2), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x8358bb` | **INDIRECT** | `(ram, 0xc9b00a, 2)` | `(ram, 0xc9b00a, 2), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x8358bb` | **INDIRECT** | `(ram, 0xc9b050, 2)` | `(ram, 0xc9b050, 2), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x8358bb` | **INDIRECT** | `(ram, 0xc9b054, 2)` | `(ram, 0xc9b054, 2), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x8358bb` | **INDIRECT** | `(ram, 0xc9b056, 2)` | `(ram, 0xc9b056, 2), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x8358bb` | **INDIRECT** | `(ram, 0xc9b05a, 2)` | `(ram, 0xc9b05a, 2), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x8358bb` | **INDIRECT** | `(ram, 0xc9b05c, 2)` | `(ram, 0xc9b05c, 2), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x8358bb` | **INDIRECT** | `(ram, 0xc9b05e, 2)` | `(ram, 0xc9b05e, 2), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x8358bb` | **INDIRECT** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x8358c3` | **MULTIEQUAL** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4), (ram, 0x8e3aec, 4), (ram, 0x8e3aec, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x8358c3` | **MULTIEQUAL** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4), (ram, 0x8e3b80, 4), (ram, 0x8e3b80, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x8358c3` | **MULTIEQUAL** | `(ram, 0x8e3b84, 4)` | `(ram, 0x8e3b84, 4), (ram, 0x8e3b84, 4), (ram, 0x8e3b84, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x8358c3` | **MULTIEQUAL** | `(ram, 0x8e3b88, 4)` | `(ram, 0x8e3b88, 4), (ram, 0x8e3b88, 4), (ram, 0x8e3b88, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x8358c3` | **MULTIEQUAL** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4), (ram, 0x8e3b8c, 4), (ram, 0x8e3b8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x8358c3` | **MULTIEQUAL** | `(ram, 0x8e3b90, 4)` | `(ram, 0x8e3b90, 4), (ram, 0x8e3b90, 4), (ram, 0x8e3b90, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x8358c3` | **MULTIEQUAL** | `(ram, 0x8e3b94, 4)` | `(ram, 0x8e3b94, 4), (ram, 0x8e3b94, 4), (ram, 0x8e3b94, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x8358c3` | **MULTIEQUAL** | `(ram, 0xc9affc, 2)` | `(ram, 0xc9affc, 2), (ram, 0xc9affc, 2), (ram, 0xc9affc, 2)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x8358c3` | **MULTIEQUAL** | `(ram, 0xc9b000, 2)` | `(ram, 0xc9b000, 2), (ram, 0xc9b000, 2), (ram, 0xc9b000, 2)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x8358c3` | **MULTIEQUAL** | `(ram, 0xc9b002, 2)` | `(ram, 0xc9b002, 2), (ram, 0xc9b002, 2), (ram, 0xc9b002, 2)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x8358c3` | **MULTIEQUAL** | `(ram, 0xc9b006, 2)` | `(ram, 0xc9b006, 2), (ram, 0xc9b006, 2), (ram, 0xc9b006, 2)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x8358c3` | **MULTIEQUAL** | `(ram, 0xc9b008, 2)` | `(ram, 0xc9b008, 2), (ram, 0xc9b008, 2), (ram, 0xc9b008, 2)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x8358c3` | **MULTIEQUAL** | `(ram, 0xc9b00a, 2)` | `(ram, 0xc9b00a, 2), (ram, 0xc9b00a, 2), (ram, 0xc9b00a, 2)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x8358c3` | **MULTIEQUAL** | `(ram, 0xc9b050, 2)` | `(ram, 0xc9b050, 2), (ram, 0xc9b050, 2), (ram, 0xc9b050, 2)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x8358c3` | **MULTIEQUAL** | `(ram, 0xc9b054, 2)` | `(ram, 0xc9b054, 2), (ram, 0xc9b054, 2), (ram, 0xc9b054, 2)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x8358c3` | **MULTIEQUAL** | `(ram, 0xc9b056, 2)` | `(ram, 0xc9b056, 2), (ram, 0xc9b056, 2), (ram, 0xc9b056, 2)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x8358c3` | **MULTIEQUAL** | `(ram, 0xc9b05a, 2)` | `(ram, 0xc9b05a, 2), (ram, 0xc9b05a, 2), (ram, 0xc9b05a, 2)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x8358c3` | **MULTIEQUAL** | `(ram, 0xc9b05c, 2)` | `(ram, 0xc9b05c, 2), (ram, 0xc9b05c, 2), (ram, 0xc9b05c, 2)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x8358c3` | **MULTIEQUAL** | `(ram, 0xc9b05e, 2)` | `(ram, 0xc9b05e, 2), (ram, 0xc9b05e, 2), (ram, 0xc9b05e, 2)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x8358c3` | **MULTIEQUAL** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4), (ram, 0xc9b064, 4), (ram, 0xc9b064, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 172 | `0x8358d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x8358d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 174 | `0x8358d3` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(ram, 0x8e3b84, 4), (ram, 0x8e3b90, 4)` | Signed integer less-than (<) |
| 175 | `0x8358d3` | **CBRANCH** | `` | `(ram, 0x8358ee, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x8358d7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (ram, 0x8e3b84, 4)` | Signed integer less-than (<) |
| 177 | `0x8358d7` | **CBRANCH** | `` | `(ram, 0x8358ea, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x8358db` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(ram, 0x8e3b90, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 179 | `0x8358db` | **CBRANCH** | `` | `(ram, 0x8358ea, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x8358df` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0x8e3b84, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 181 | `0x8358df` | **CBRANCH** | `` | `(ram, 0x8358fe, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x8358e3` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (ram, 0x8e3b90, 4)` | Signed integer less-than (<) |
| 183 | `0x8358e3` | **CBRANCH** | `` | `(ram, 0x8358fe, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x8358e7` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x18900, 1), (unique, 0x18700, 1)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x8358e7` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 186 | `0x8358e7` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 187 | `0x8358e7` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 188 | `0x8358e7` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 189 | `0x8358e7` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x8358e9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 191 | `0x8358e9` | **COPY** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4)` | Direct copy/assignment of a value |
| 192 | `0x8358e9` | **COPY** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4)` | Direct copy/assignment of a value |
| 193 | `0x8358e9` | **COPY** | `(ram, 0x8e3b84, 4)` | `(ram, 0x8e3b84, 4)` | Direct copy/assignment of a value |
| 194 | `0x8358e9` | **COPY** | `(ram, 0x8e3b88, 4)` | `(ram, 0x8e3b88, 4)` | Direct copy/assignment of a value |
| 195 | `0x8358e9` | **COPY** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4)` | Direct copy/assignment of a value |
| 196 | `0x8358e9` | **COPY** | `(ram, 0x8e3b90, 4)` | `(ram, 0x8e3b90, 4)` | Direct copy/assignment of a value |
| 197 | `0x8358e9` | **COPY** | `(ram, 0x8e3b94, 4)` | `(ram, 0x8e3b94, 4)` | Direct copy/assignment of a value |
| 198 | `0x8358e9` | **COPY** | `(ram, 0xc9affc, 2)` | `(ram, 0xc9affc, 2)` | Direct copy/assignment of a value |
| 199 | `0x8358e9` | **COPY** | `(ram, 0xc9b000, 2)` | `(ram, 0xc9b000, 2)` | Direct copy/assignment of a value |
| 200 | `0x8358e9` | **COPY** | `(ram, 0xc9b002, 2)` | `(ram, 0xc9b002, 2)` | Direct copy/assignment of a value |
| 201 | `0x8358e9` | **COPY** | `(ram, 0xc9b006, 2)` | `(ram, 0xc9b006, 2)` | Direct copy/assignment of a value |
| 202 | `0x8358e9` | **COPY** | `(ram, 0xc9b008, 2)` | `(ram, 0xc9b008, 2)` | Direct copy/assignment of a value |
| 203 | `0x8358e9` | **COPY** | `(ram, 0xc9b00a, 2)` | `(ram, 0xc9b00a, 2)` | Direct copy/assignment of a value |
| 204 | `0x8358e9` | **COPY** | `(ram, 0xc9b050, 2)` | `(ram, 0xc9b050, 2)` | Direct copy/assignment of a value |
| 205 | `0x8358e9` | **COPY** | `(ram, 0xc9b054, 2)` | `(ram, 0xc9b054, 2)` | Direct copy/assignment of a value |
| 206 | `0x8358e9` | **COPY** | `(ram, 0xc9b056, 2)` | `(ram, 0xc9b056, 2)` | Direct copy/assignment of a value |
| 207 | `0x8358e9` | **COPY** | `(ram, 0xc9b05a, 2)` | `(ram, 0xc9b05a, 2)` | Direct copy/assignment of a value |
| 208 | `0x8358e9` | **COPY** | `(ram, 0xc9b05c, 2)` | `(ram, 0xc9b05c, 2)` | Direct copy/assignment of a value |
| 209 | `0x8358e9` | **COPY** | `(ram, 0xc9b05e, 2)` | `(ram, 0xc9b05e, 2)` | Direct copy/assignment of a value |
| 210 | `0x8358e9` | **COPY** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4)` | Direct copy/assignment of a value |
| 211 | `0x8358e9` | **COPY** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4)` | Direct copy/assignment of a value |
| 212 | `0x8358e9` | **COPY** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4)` | Direct copy/assignment of a value |
| 213 | `0x8358e9` | **COPY** | `(ram, 0x8e3b84, 4)` | `(ram, 0x8e3b84, 4)` | Direct copy/assignment of a value |
| 214 | `0x8358e9` | **COPY** | `(ram, 0x8e3b88, 4)` | `(ram, 0x8e3b88, 4)` | Direct copy/assignment of a value |
| 215 | `0x8358e9` | **COPY** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4)` | Direct copy/assignment of a value |
| 216 | `0x8358e9` | **COPY** | `(ram, 0x8e3b90, 4)` | `(ram, 0x8e3b90, 4)` | Direct copy/assignment of a value |
| 217 | `0x8358e9` | **COPY** | `(ram, 0x8e3b94, 4)` | `(ram, 0x8e3b94, 4)` | Direct copy/assignment of a value |
| 218 | `0x8358e9` | **COPY** | `(ram, 0xc9affc, 2)` | `(ram, 0xc9affc, 2)` | Direct copy/assignment of a value |
| 219 | `0x8358e9` | **COPY** | `(ram, 0xc9b000, 2)` | `(ram, 0xc9b000, 2)` | Direct copy/assignment of a value |
| 220 | `0x8358e9` | **COPY** | `(ram, 0xc9b002, 2)` | `(ram, 0xc9b002, 2)` | Direct copy/assignment of a value |
| 221 | `0x8358e9` | **COPY** | `(ram, 0xc9b006, 2)` | `(ram, 0xc9b006, 2)` | Direct copy/assignment of a value |
| 222 | `0x8358e9` | **COPY** | `(ram, 0xc9b008, 2)` | `(ram, 0xc9b008, 2)` | Direct copy/assignment of a value |
| 223 | `0x8358e9` | **COPY** | `(ram, 0xc9b00a, 2)` | `(ram, 0xc9b00a, 2)` | Direct copy/assignment of a value |
| 224 | `0x8358e9` | **COPY** | `(ram, 0xc9b050, 2)` | `(ram, 0xc9b050, 2)` | Direct copy/assignment of a value |
| 225 | `0x8358e9` | **COPY** | `(ram, 0xc9b054, 2)` | `(ram, 0xc9b054, 2)` | Direct copy/assignment of a value |
| 226 | `0x8358e9` | **COPY** | `(ram, 0xc9b056, 2)` | `(ram, 0xc9b056, 2)` | Direct copy/assignment of a value |
| 227 | `0x8358e9` | **COPY** | `(ram, 0xc9b05a, 2)` | `(ram, 0xc9b05a, 2)` | Direct copy/assignment of a value |
| 228 | `0x8358e9` | **COPY** | `(ram, 0xc9b05c, 2)` | `(ram, 0xc9b05c, 2)` | Direct copy/assignment of a value |
| 229 | `0x8358e9` | **COPY** | `(ram, 0xc9b05e, 2)` | `(ram, 0xc9b05e, 2)` | Direct copy/assignment of a value |
| 230 | `0x8358e9` | **COPY** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4)` | Direct copy/assignment of a value |
| 231 | `0x8358e9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 232 | `0x8358e9` | **COPY** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4)` | Direct copy/assignment of a value |
| 233 | `0x8358e9` | **COPY** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4)` | Direct copy/assignment of a value |
| 234 | `0x8358e9` | **COPY** | `(ram, 0x8e3b84, 4)` | `(ram, 0x8e3b84, 4)` | Direct copy/assignment of a value |
| 235 | `0x8358e9` | **COPY** | `(ram, 0x8e3b88, 4)` | `(ram, 0x8e3b88, 4)` | Direct copy/assignment of a value |
| 236 | `0x8358e9` | **COPY** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4)` | Direct copy/assignment of a value |
| 237 | `0x8358e9` | **COPY** | `(ram, 0x8e3b90, 4)` | `(ram, 0x8e3b90, 4)` | Direct copy/assignment of a value |
| 238 | `0x8358e9` | **COPY** | `(ram, 0x8e3b94, 4)` | `(ram, 0x8e3b94, 4)` | Direct copy/assignment of a value |
| 239 | `0x8358e9` | **COPY** | `(ram, 0xc9affc, 2)` | `(ram, 0xc9affc, 2)` | Direct copy/assignment of a value |
| 240 | `0x8358e9` | **COPY** | `(ram, 0xc9b000, 2)` | `(ram, 0xc9b000, 2)` | Direct copy/assignment of a value |
| 241 | `0x8358e9` | **COPY** | `(ram, 0xc9b002, 2)` | `(ram, 0xc9b002, 2)` | Direct copy/assignment of a value |
| 242 | `0x8358e9` | **COPY** | `(ram, 0xc9b006, 2)` | `(ram, 0xc9b006, 2)` | Direct copy/assignment of a value |
| 243 | `0x8358e9` | **COPY** | `(ram, 0xc9b008, 2)` | `(ram, 0xc9b008, 2)` | Direct copy/assignment of a value |
| 244 | `0x8358e9` | **COPY** | `(ram, 0xc9b00a, 2)` | `(ram, 0xc9b00a, 2)` | Direct copy/assignment of a value |
| 245 | `0x8358e9` | **COPY** | `(ram, 0xc9b050, 2)` | `(ram, 0xc9b050, 2)` | Direct copy/assignment of a value |
| 246 | `0x8358e9` | **COPY** | `(ram, 0xc9b054, 2)` | `(ram, 0xc9b054, 2)` | Direct copy/assignment of a value |
| 247 | `0x8358e9` | **COPY** | `(ram, 0xc9b056, 2)` | `(ram, 0xc9b056, 2)` | Direct copy/assignment of a value |
| 248 | `0x8358e9` | **COPY** | `(ram, 0xc9b05a, 2)` | `(ram, 0xc9b05a, 2)` | Direct copy/assignment of a value |
| 249 | `0x8358e9` | **COPY** | `(ram, 0xc9b05c, 2)` | `(ram, 0xc9b05c, 2)` | Direct copy/assignment of a value |
| 250 | `0x8358e9` | **COPY** | `(ram, 0xc9b05e, 2)` | `(ram, 0xc9b05e, 2)` | Direct copy/assignment of a value |
| 251 | `0x8358e9` | **COPY** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4)` | Direct copy/assignment of a value |
| 252 | `0x8358e9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 253 | `0x8358e9` | **COPY** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4)` | Direct copy/assignment of a value |
| 254 | `0x8358e9` | **COPY** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4)` | Direct copy/assignment of a value |
| 255 | `0x8358e9` | **COPY** | `(ram, 0x8e3b84, 4)` | `(ram, 0x8e3b84, 4)` | Direct copy/assignment of a value |
| 256 | `0x8358e9` | **COPY** | `(ram, 0x8e3b88, 4)` | `(ram, 0x8e3b88, 4)` | Direct copy/assignment of a value |
| 257 | `0x8358e9` | **COPY** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4)` | Direct copy/assignment of a value |
| 258 | `0x8358e9` | **COPY** | `(ram, 0x8e3b90, 4)` | `(ram, 0x8e3b90, 4)` | Direct copy/assignment of a value |
| 259 | `0x8358e9` | **COPY** | `(ram, 0x8e3b94, 4)` | `(ram, 0x8e3b94, 4)` | Direct copy/assignment of a value |
| 260 | `0x8358e9` | **COPY** | `(ram, 0xc9affc, 2)` | `(ram, 0xc9affc, 2)` | Direct copy/assignment of a value |
| 261 | `0x8358e9` | **COPY** | `(ram, 0xc9b000, 2)` | `(ram, 0xc9b000, 2)` | Direct copy/assignment of a value |
| 262 | `0x8358e9` | **COPY** | `(ram, 0xc9b002, 2)` | `(ram, 0xc9b002, 2)` | Direct copy/assignment of a value |
| 263 | `0x8358e9` | **COPY** | `(ram, 0xc9b006, 2)` | `(ram, 0xc9b006, 2)` | Direct copy/assignment of a value |
| 264 | `0x8358e9` | **COPY** | `(ram, 0xc9b008, 2)` | `(ram, 0xc9b008, 2)` | Direct copy/assignment of a value |
| 265 | `0x8358e9` | **COPY** | `(ram, 0xc9b00a, 2)` | `(ram, 0xc9b00a, 2)` | Direct copy/assignment of a value |
| 266 | `0x8358e9` | **COPY** | `(ram, 0xc9b050, 2)` | `(ram, 0xc9b050, 2)` | Direct copy/assignment of a value |
| 267 | `0x8358e9` | **COPY** | `(ram, 0xc9b054, 2)` | `(ram, 0xc9b054, 2)` | Direct copy/assignment of a value |
| 268 | `0x8358e9` | **COPY** | `(ram, 0xc9b056, 2)` | `(ram, 0xc9b056, 2)` | Direct copy/assignment of a value |
| 269 | `0x8358e9` | **COPY** | `(ram, 0xc9b05a, 2)` | `(ram, 0xc9b05a, 2)` | Direct copy/assignment of a value |
| 270 | `0x8358e9` | **COPY** | `(ram, 0xc9b05c, 2)` | `(ram, 0xc9b05c, 2)` | Direct copy/assignment of a value |
| 271 | `0x8358e9` | **COPY** | `(ram, 0xc9b05e, 2)` | `(ram, 0xc9b05e, 2)` | Direct copy/assignment of a value |
| 272 | `0x8358e9` | **COPY** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4)` | Direct copy/assignment of a value |
| 273 | `0x8358e9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 274 | `0x8358e9` | **COPY** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4)` | Direct copy/assignment of a value |
| 275 | `0x8358e9` | **COPY** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4)` | Direct copy/assignment of a value |
| 276 | `0x8358e9` | **COPY** | `(ram, 0x8e3b84, 4)` | `(ram, 0x8e3b84, 4)` | Direct copy/assignment of a value |
| 277 | `0x8358e9` | **COPY** | `(ram, 0x8e3b88, 4)` | `(ram, 0x8e3b88, 4)` | Direct copy/assignment of a value |
| 278 | `0x8358e9` | **COPY** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4)` | Direct copy/assignment of a value |
| 279 | `0x8358e9` | **COPY** | `(ram, 0x8e3b90, 4)` | `(ram, 0x8e3b90, 4)` | Direct copy/assignment of a value |
| 280 | `0x8358e9` | **COPY** | `(ram, 0x8e3b94, 4)` | `(ram, 0x8e3b94, 4)` | Direct copy/assignment of a value |
| 281 | `0x8358e9` | **COPY** | `(ram, 0xc9affc, 2)` | `(ram, 0xc9affc, 2)` | Direct copy/assignment of a value |
| 282 | `0x8358e9` | **COPY** | `(ram, 0xc9b000, 2)` | `(ram, 0xc9b000, 2)` | Direct copy/assignment of a value |
| 283 | `0x8358e9` | **COPY** | `(ram, 0xc9b002, 2)` | `(ram, 0xc9b002, 2)` | Direct copy/assignment of a value |
| 284 | `0x8358e9` | **COPY** | `(ram, 0xc9b006, 2)` | `(ram, 0xc9b006, 2)` | Direct copy/assignment of a value |
| 285 | `0x8358e9` | **COPY** | `(ram, 0xc9b008, 2)` | `(ram, 0xc9b008, 2)` | Direct copy/assignment of a value |
| 286 | `0x8358e9` | **COPY** | `(ram, 0xc9b00a, 2)` | `(ram, 0xc9b00a, 2)` | Direct copy/assignment of a value |
| 287 | `0x8358e9` | **COPY** | `(ram, 0xc9b050, 2)` | `(ram, 0xc9b050, 2)` | Direct copy/assignment of a value |
| 288 | `0x8358e9` | **COPY** | `(ram, 0xc9b054, 2)` | `(ram, 0xc9b054, 2)` | Direct copy/assignment of a value |
| 289 | `0x8358e9` | **COPY** | `(ram, 0xc9b056, 2)` | `(ram, 0xc9b056, 2)` | Direct copy/assignment of a value |
| 290 | `0x8358e9` | **COPY** | `(ram, 0xc9b05a, 2)` | `(ram, 0xc9b05a, 2)` | Direct copy/assignment of a value |
| 291 | `0x8358e9` | **COPY** | `(ram, 0xc9b05c, 2)` | `(ram, 0xc9b05c, 2)` | Direct copy/assignment of a value |
| 292 | `0x8358e9` | **COPY** | `(ram, 0xc9b05e, 2)` | `(ram, 0xc9b05e, 2)` | Direct copy/assignment of a value |
| 293 | `0x8358e9` | **COPY** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4)` | Direct copy/assignment of a value |
| 294 | `0x8358e9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 295 | `0x8358e9` | **COPY** | `(ram, 0x8e3aec, 4)` | `(ram, 0x8e3aec, 4)` | Direct copy/assignment of a value |
| 296 | `0x8358e9` | **COPY** | `(ram, 0x8e3b80, 4)` | `(ram, 0x8e3b80, 4)` | Direct copy/assignment of a value |
| 297 | `0x8358e9` | **COPY** | `(ram, 0x8e3b84, 4)` | `(ram, 0x8e3b84, 4)` | Direct copy/assignment of a value |
| 298 | `0x8358e9` | **COPY** | `(ram, 0x8e3b88, 4)` | `(ram, 0x8e3b88, 4)` | Direct copy/assignment of a value |
| 299 | `0x8358e9` | **COPY** | `(ram, 0x8e3b8c, 4)` | `(ram, 0x8e3b8c, 4)` | Direct copy/assignment of a value |
| 300 | `0x8358e9` | **COPY** | `(ram, 0x8e3b90, 4)` | `(ram, 0x8e3b90, 4)` | Direct copy/assignment of a value |
| 301 | `0x8358e9` | **COPY** | `(ram, 0x8e3b94, 4)` | `(ram, 0x8e3b94, 4)` | Direct copy/assignment of a value |
| 302 | `0x8358e9` | **COPY** | `(ram, 0xc9affc, 2)` | `(ram, 0xc9affc, 2)` | Direct copy/assignment of a value |
| 303 | `0x8358e9` | **COPY** | `(ram, 0xc9b000, 2)` | `(ram, 0xc9b000, 2)` | Direct copy/assignment of a value |
| 304 | `0x8358e9` | **COPY** | `(ram, 0xc9b002, 2)` | `(ram, 0xc9b002, 2)` | Direct copy/assignment of a value |
| 305 | `0x8358e9` | **COPY** | `(ram, 0xc9b006, 2)` | `(ram, 0xc9b006, 2)` | Direct copy/assignment of a value |
| 306 | `0x8358e9` | **COPY** | `(ram, 0xc9b008, 2)` | `(ram, 0xc9b008, 2)` | Direct copy/assignment of a value |
| 307 | `0x8358e9` | **COPY** | `(ram, 0xc9b00a, 2)` | `(ram, 0xc9b00a, 2)` | Direct copy/assignment of a value |
| 308 | `0x8358e9` | **COPY** | `(ram, 0xc9b050, 2)` | `(ram, 0xc9b050, 2)` | Direct copy/assignment of a value |
| 309 | `0x8358e9` | **COPY** | `(ram, 0xc9b054, 2)` | `(ram, 0xc9b054, 2)` | Direct copy/assignment of a value |
| 310 | `0x8358e9` | **COPY** | `(ram, 0xc9b056, 2)` | `(ram, 0xc9b056, 2)` | Direct copy/assignment of a value |
| 311 | `0x8358e9` | **COPY** | `(ram, 0xc9b05a, 2)` | `(ram, 0xc9b05a, 2)` | Direct copy/assignment of a value |
| 312 | `0x8358e9` | **COPY** | `(ram, 0xc9b05c, 2)` | `(ram, 0xc9b05c, 2)` | Direct copy/assignment of a value |
| 313 | `0x8358e9` | **COPY** | `(ram, 0xc9b05e, 2)` | `(ram, 0xc9b05e, 2)` | Direct copy/assignment of a value |
| 314 | `0x8358e9` | **COPY** | `(ram, 0xc9b064, 4)` | `(ram, 0xc9b064, 4)` | Direct copy/assignment of a value |
| 315 | `0x8358e9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 316 | `0x8358f0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (ram, 0x8e3b90, 4)` | Signed integer less-than (<) |
| 317 | `0x8358f0` | **CBRANCH** | `` | `(ram, 0x8358e5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 318 | `0x8358f4` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(ram, 0x8e3b84, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 319 | `0x8358f4` | **CBRANCH** | `` | `(ram, 0x8358e5, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 320 | `0x8358f8` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0x8e3b90, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 321 | `0x8358f8` | **CBRANCH** | `` | `(ram, 0x8358fe, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 322 | `0x8358fc` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (ram, 0x8e3b84, 4)` | Signed integer less-than (<) |
| 323 | `0x8358fc` | **CBRANCH** | `` | `(ram, 0x8358ea, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 324 | `0x8358fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 325 | `0x8358fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 326 | `0x835901` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 327 | `0x835904` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 328 | `0x835904` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 329 | `0x835904` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 330 | `0x835907` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 331 | `0x83590a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 332 | `0x83590a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 333 | `0x83590c` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3e8, 4)` | Integer multiplication |
| | | | | | |
| 334 | `0x835912` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (ram, 0x8e3b84, 4)` | Integer equality comparison (==) |
| | | | | | |
| 335 | `0x835914` | **CBRANCH** | `` | `(ram, 0x835925, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 336 | `0x83591e` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(ram, 0x8e3b88, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| | | | | | |
| 337 | `0x83592d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (ram, 0x8e3b94, 4)` | Signed integer less-than (<) |
| | | | | | |
| 338 | `0x835930` | **BRANCH** | `` | `(ram, 0x835921, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |