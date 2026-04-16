# P-code Listing: `FUN_00794287`

> **Function:** `FUN_00794287` | **Entry:** `0x794287` | **Total ops:** 139

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0079280e` | `0x79280e` | — | [method.md](../FUN_0079280e_0x79280e/method.md) | No |
| `FUN_00793eb2` | `0x793eb2` | — | [method.md](../FUN_00793eb2_0x793eb2/method.md) | No |
| `FUN_00792cd0` | `0x792cd0` | — | [method.md](../FUN_00792cd0_0x792cd0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007925f1` | `0x7925f1` | — | [method.md](../FUN_007925f1_0x7925f1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint | uint | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x794287` | **COPY** | `(unique, 0x100000e6, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x794294` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x794298` | **CBRANCH** | `` | `(ram, 0x7942be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x79429d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x79429f` | **CBRANCH** | `` | `(ram, 0x7942be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x7942a1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 6 | `0x7942a3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 7 | `0x7942a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x7942aa` | **CBRANCH** | `` | `(ram, 0x7942ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x7942ac` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 10 | `0x7942b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x7942b3` | **CBRANCH** | `` | `(ram, 0x7942ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7942b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x7942b8` | **CBRANCH** | `` | `(ram, 0x794382, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x7942c3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 15 | `0x7942c3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 16 | `0x7942c3` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x7942c3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x7942c3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 19 | `0x7942c3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x7942c7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 21 | `0x7942c7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 22 | `0x7942c7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 23 | `0x7942c7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 24 | `0x7942c7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 25 | `0x7942c7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 26 | `0x7942cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x7942cf` | **CBRANCH** | `` | `(ram, 0x7942be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x7942d5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79280e, 8), (stack, 0x4, 4)` | Direct function call |
| 29 | `0x7942d5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7942d5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7942d5` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7942d5` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x7942e0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79280e, 8), (unique, 0x100000e6, 4)` | Direct function call |
| 34 | `0x7942e0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7942e0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7942e0` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7942e0` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x7942e5` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 39 | `0x7942e7` | **CBRANCH** | `` | `(ram, 0x7942f9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x7942f0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x793eb2, 8), (stack, 0x4, 4), (unique, 0x100000e6,...` | Direct function call |
| 41 | `0x7942f0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7942f0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7942f0` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7942f0` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x7942f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x7942f7` | **CBRANCH** | `` | `(ram, 0x79431d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 47 | `0x7942f7` | **COPY** | `(unique, 0x100000f2, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x7942f9` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x7942f9` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x7942f9` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x7942f9` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x794300` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x793eb2, 8), (unique, 0x100000e6, 4), (stack, 0x4,...` | Direct function call |
| 53 | `0x794300` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x794300` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x794300` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x794300` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x794305` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x794307` | **CBRANCH** | `` | `(ram, 0x79430d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 59 | `0x794307` | **COPY** | `(unique, 0x100000fa, 4)` | `(unique, 0x100000e6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x794314` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x793eb2, 8), (stack, 0x4, 4), (unique, 0x100000e6,...` | Direct function call |
| 61 | `0x794314` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x794314` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x794314` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x794314` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x794319` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x79431b` | **CBRANCH** | `` | `(ram, 0x7942be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 67 | `0x79431b` | **COPY** | `(unique, 0x100000f6, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x79431f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000f2, 4), (unique, 0x100000f6, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x79431f` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x79431f` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x79431f` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x79431f` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x794322` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 74 | `0x794328` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x792cd0, 8), (stack, 0x4, 4), (unique, 0x100000e6,...` | Direct function call |
| 75 | `0x794328` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x794328` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x794328` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x794328` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x794328` | **COPY** | `(unique, 0x100000ea, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x79432d` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 81 | `0x79432f` | **CBRANCH** | `` | `(ram, 0x7942c3, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x794334` | **LOAD** | `(unique, 0x10000102, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x794334` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| 84 | `0x794334` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 85 | `0x794334` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x794337` | **CBRANCH** | `` | `(ram, 0x794349, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x794339` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 88 | `0x79433d` | **INT_ADD** | `(unique, 0x10000106, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 89 | `0x79433d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x79433d` | **CALLIND** | `(unique, 0x1000010a, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 91 | `0x79433d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x79433d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x79433d` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x79433d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x79433d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| 96 | `0x79433d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x794340` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 98 | `0x794342` | **CBRANCH** | `` | `(ram, 0x794365, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x794344` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 100 | `0x794344` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 101 | `0x794344` | **CAST** | `(unique, 0x1000010e, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x794349` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x794349` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x794349` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x794349` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x794349` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x794349` | **COPY** | `(unique, 0x100000ee, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x79434c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 109 | `0x79434e` | **CBRANCH** | `` | `(ram, 0x794378, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x794350` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 111 | `0x794354` | **INT_ADD** | `(unique, 0x10000112, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 112 | `0x794354` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x794354` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 114 | `0x794354` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x794354` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x794354` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x794354` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x794354` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x794357` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 120 | `0x794359` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ee, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 121 | `0x79435d` | **CBRANCH** | `` | `(ram, 0x79436f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x79435f` | **LOAD** | `(unique, 0x10000116, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 123 | `0x79435f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x794363` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 125 | `0x794363` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 126 | `0x794363` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x794363` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x794363` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x794363` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x794373` | **CALL** | `` | `(ram, 0x7925f1, 8), (register, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 131 | `0x794373` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x794373` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x794373` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x794373` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x794378` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x794378` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x79437b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0x18, 4)` | Store value to memory address |
| | | | | | |
| 138 | `0x794380` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (register, 0x18, 4)` | Store value to memory address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |