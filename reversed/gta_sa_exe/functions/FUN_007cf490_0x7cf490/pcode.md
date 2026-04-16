# P-code Listing: `FUN_007cf490`

> **Function:** `FUN_007cf490` | **Entry:** `0x7cf490` | **Total ops:** 116

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00809540` | `0x809540` | — | [method.md](../FUN_00809540_0x809540/method.md) | No |
| `FUN_00809530` | `0x809530` | — | [method.md](../FUN_00809530_0x809530/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007ed270` | `0x7ed270` | — | [method.md](../FUN_007ed270_0x7ed270/method.md) | No |
| `FUN_007ecb30` | `0x7ecb30` | — | [method.md](../FUN_007ecb30_0x7ecb30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cf490` | **COPY** | `(unique, 0x10000131, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7cf498` | **COPY** | `(register, 0xc, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7cf49d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x7cf49d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x7cf4a1` | **CALL** | `(unique, 0x10000139, 4)` | `(ram, 0x809540, 8), (unique, 0x17200, 4)` | Direct function call |
| 5 | `0x7cf4a1` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7cf4a1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7cf4a1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7cf4a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x7cf4a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000131, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x7cf4ac` | **CALL** | `(unique, 0x1000013d, 4)` | `(ram, 0x809530, 8), (unique, 0x17200, 4)` | Direct function call |
| 11 | `0x7cf4ac` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7cf4ac` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7cf4ac` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7cf4b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x7cf4b8` | **CBRANCH** | `` | `(ram, 0x7cf4db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x7cf4ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 17 | `0x7cf4ba` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x7cf4ba` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x7cf4ba` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x7cf4ba` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x7cf4bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000131, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x7cf4bf` | **INT_ADD** | `(unique, 0x10000141, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 23 | `0x7cf4bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x7cf4bf` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 25 | `0x7cf4bf` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7cf4bf` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7cf4bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x7cf4c2` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x7cf4c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x7cf4ca` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0xc, 4), (const, 0xc, 4)` | Integer addition |
| 31 | `0x7cf4ca` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 32 | `0x7cf4ce` | **CBRANCH** | `` | `(ram, 0x7cf4ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x7cf4d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x7400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x7cf4d2` | **CBRANCH** | `` | `(ram, 0x7cf4db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x7cf4d7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x7cf4da` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 37 | `0x7cf4db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000131, 4)` | Load value from memory address |
| 38 | `0x7cf4db` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x7cf4db` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x7cf4db` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x7cf4db` | **COPY** | `(unique, 0x10000135, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x7cf4eb` | **INT_ADD** | `(unique, 0x10000145, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 43 | `0x7cf4eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x7cf4eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x7cf4f1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed270, 8), (stack, 0x8, 4), (unique, 0x17200, 4)...` | Direct function call |
| 46 | `0x7cf4f1` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7cf4f1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x7cf4f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x7cf4fb` | **CBRANCH** | `` | `(ram, 0x7cf502, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x7cf501` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 51 | `0x7cf501` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x7cf511` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed270, 8), (unique, 0x10000135, 4), (const, 0x1,...` | Direct function call |
| 53 | `0x7cf511` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7cf511` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x7cf519` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x7cf51b` | **CBRANCH** | `` | `(ram, 0x7cf522, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x7cf521` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 58 | `0x7cf521` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x7cf522` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x7cf522` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000131, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x7cf525` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x7cf52e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x809540, 8), (unique, 0x17200, 4)` | Direct function call |
| 63 | `0x7cf52e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7cf52e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x7cf535` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x7cf535` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000131, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x7cf539` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x809530, 8), (unique, 0x17200, 4)` | Direct function call |
| 68 | `0x7cf539` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7cf539` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x7cf541` | **INT_NOTEQUAL** | `(unique, 0x10000126, 1)` | `(unique, 0x10000127, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 71 | `0x7cf543` | **CBRANCH** | `` | `(ram, 0x7cf555, 1), (unique, 0x10000126, 1)` | Conditional branch based on boolean condition |
| 72 | `0x7cf543` | **MULTIEQUAL** | `(unique, 0x10000127, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x7cf543` | **MULTIEQUAL** | `(unique, 0x1000012b, 4)` | `(stack, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x7cf549` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000127, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 75 | `0x7cf54c` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(unique, 0x10000149, 4), (const, 0x1, 4)` | Integer addition |
| 76 | `0x7cf54c` | **CAST** | `(unique, 0x10000149, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| 77 | `0x7cf54c` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x7cf555` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x7cf55d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ecb30, 8), (unique, 0x10000135, 4), (unique, 0x7...` | Direct function call |
| 80 | `0x7cf55d` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x1000012b, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7cf55d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x7cf565` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x7cf567` | **CBRANCH** | `` | `(ram, 0x7cf570, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x7cf56c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x7cf56f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 86 | `0x7cf570` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x7cf570` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000131, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x7cf574` | **CALL** | `(unique, 0x10000151, 4)` | `(ram, 0x809540, 8), (unique, 0x17200, 4)` | Direct function call |
| 89 | `0x7cf574` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7cf574` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7cf574` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x7cf57b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x7cf57b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000131, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x7cf57f` | **CALL** | `(unique, 0x10000155, 4)` | `(ram, 0x809530, 8), (unique, 0x17200, 4)` | Direct function call |
| 95 | `0x7cf57f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7cf57f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7cf57f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x7cf589` | **INT_EQUAL** | `(unique, 0x100000ea, 1)` | `(unique, 0x100000eb, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x7cf58b` | **CBRANCH** | `` | `(ram, 0x7cf5a4, 1), (unique, 0x100000ea, 1)` | Conditional branch based on boolean condition |
| 100 | `0x7cf58b` | **MULTIEQUAL** | `(unique, 0x100000eb, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x7cf58b` | **MULTIEQUAL** | `(unique, 0x100000ef, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x7cf58b` | **MULTIEQUAL** | `(unique, 0x100000f3, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x7cf58d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000eb, 4)` | Load value from memory address |
| | | | | | |
| 104 | `0x7cf58f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000131, 4)` | Load value from memory address |
| | | | | | |
| 105 | `0x7cf593` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 106 | `0x7cf593` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x7cf593` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x10...` | Indirect (virtual/computed) function call |
| 108 | `0x7cf593` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x100000ef, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7cf593` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x100000f3, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7cf593` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x7cf599` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x7cf59b` | **CBRANCH** | `` | `(ram, 0x7cf569, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x7cf59d` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100000eb, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x7cf5a4` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000131, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x7cf5aa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |