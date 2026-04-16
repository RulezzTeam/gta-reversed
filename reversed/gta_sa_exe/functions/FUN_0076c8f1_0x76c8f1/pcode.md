# P-code Listing: `FUN_0076c8f1`

> **Function:** `FUN_0076c8f1` | **Entry:** `0x76c8f1` | **Total ops:** 280

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_0076f59e` | `0x76f59e` | — | [method.md](../FUN_0076f59e_0x76f59e/method.md) | No |
| `FUN_0076eb84` | `0x76eb84` | — | [method.md](../FUN_0076eb84_0x76eb84/method.md) | No |
| `FUN_0078219e` | `0x78219e` | — | [method.md](../FUN_0078219e_0x78219e/method.md) | No |
| `FUN_0076edae` | `0x76edae` | — | [method.md](../FUN_0076edae_0x76edae/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0076c76b` | `0x76c76b` | — | [method.md](../FUN_0076c76b_0x76c76b/method.md) | No |
| `FUN_0076b4fd` | `0x76b4fd` | — | [method.md](../FUN_0076b4fd_0x76b4fd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int * | int | — |
| void * | void | — |
| byte | byte | — |
| char * | char | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76c8fa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x10, 4)` | Direct function call |
| | | | | | |
| 1 | `0x76c902` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x76c904` | **CBRANCH** | `` | `(ram, 0x76c91b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x76c90a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 4 | `0x76c90c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x76c90c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x76c90f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x76c90f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x76c912` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x76c912` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x76c919` | **BRANCH** | `` | `(ram, 0x76c91f, 1)` | Unconditional jump to target address |
| 11 | `0x76c919` | **COPY** | `(unique, 0x100001cf, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x76c91b` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x76c91f` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x100001cf, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x76c923` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x76c925` | **CBRANCH** | `` | `(ram, 0x76cb20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x76c92b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x76c92f` | **CBRANCH** | `` | `(ram, 0x76ca93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x76c935` | **INT_ADD** | `(unique, 0x100001d7, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 19 | `0x76c935` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x76c935` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x76c938` | **LOAD** | `(unique, 0x100001db, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 22 | `0x76c938` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x76c93a` | **LOAD** | `(unique, 0x100001df, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x76c93a` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 25 | `0x76c93a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x76c93a` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100001df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x76c93d` | **CBRANCH** | `` | `(ram, 0x76ca93, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x76c943` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 29 | `0x76c943` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x28, 1)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x76c946` | **CBRANCH** | `` | `(ram, 0x76ca93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x76c94c` | **INT_ADD** | `(unique, 0x100001e3, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 32 | `0x76c94c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x76c950` | **INT_ADD** | `(unique, 0x100001e7, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 34 | `0x76c950` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x76c950` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x76c956` | **PTRADD** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x76c961` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76f59e, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| | | | | | |
| 38 | `0x76c968` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 39 | `0x76c96a` | **CBRANCH** | `` | `(ram, 0x76cb46, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 40 | `0x76c96a` | **COPY** | `(unique, 0x100001d3, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x76c976` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x100001d3, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x76c97a` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 43 | `0x76c97a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 44 | `0x76c97a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x76c980` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76f59e, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| | | | | | |
| 46 | `0x76c987` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 47 | `0x76c989` | **CBRANCH** | `` | `(ram, 0x76cb46, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x76c98f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x76c98f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x76c992` | **CBRANCH** | `` | `(ram, 0x76ca61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x76c998` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 52 | `0x76c99a` | **BRANCH** | `` | `(ram, 0x76c9d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x76c99c` | **INT_ADD** | `(unique, 0x100001ef, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 54 | `0x76c99c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x76c99c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x76c99f` | **INT_ADD** | `(unique, 0x100001f3, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 57 | `0x76c99f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x76c99f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x76c9a2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 60 | `0x76c9a2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x76c9a2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x76c9a6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 63 | `0x76c9a6` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 64 | `0x76c9a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x76c9a8` | **CBRANCH** | `` | `(ram, 0x76c9c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x76c9aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x76c9ac` | **CBRANCH** | `` | `(ram, 0x76c9c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x76c9ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x76c9ae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 70 | `0x76c9b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 71 | `0x76c9b3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x76c9b3` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 73 | `0x76c9b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 74 | `0x76c9b6` | **CBRANCH** | `` | `(ram, 0x76c9c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x76c9b9` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x76c9bb` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x76c9bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 78 | `0x76c9be` | **CBRANCH** | `` | `(ram, 0x76c9a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x76c9c0` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x76c9c2` | **BRANCH** | `` | `(ram, 0x76c9c9, 1)` | Unconditional jump to target address |
| | | | | | |
| 81 | `0x76c9c4` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 82 | `0x76c9c4` | **INT_NOTEQUAL** | `(unique, 0x49100, 1)` | `(unique, 0x48c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 83 | `0x76c9c4` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x76c9c6` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(unique, 0x49100, 1)` | Zero-extend integer to a larger bit-width |
| 85 | `0x76c9c6` | **INT_SUB** | `(unique, 0x49000, 4)` | `(const, 0x1, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| 86 | `0x76c9c6` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x49000, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 87 | `0x76c9c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 88 | `0x76c9c9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x76c9cb` | **CBRANCH** | `` | `(ram, 0x76c9d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x76c9cd` | **INT_ADD** | `(unique, 0x100001fb, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 91 | `0x76c9cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x76c9cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x76c9d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 94 | `0x76c9d0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 95 | `0x76c9d2` | **CBRANCH** | `` | `(ram, 0x76c99c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x76c9d6` | **INT_ADD** | `(unique, 0x100001f7, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 97 | `0x76c9d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x76c9d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x76c9d9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 100 | `0x76c9e8` | **CALL** | `` | `(ram, 0x76eb84, 8), (unique, 0x6600, 4), (unique, 0x6600,...` | Direct function call |
| 101 | `0x76c9e8` | **COPY** | `(unique, 0x1000016c, 4)` | `(const, 0x877970, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x76c9f2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x30, 4)` | Direct function call |
| | | | | | |
| 103 | `0x76c9f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x76c9fa` | **CBRANCH** | `` | `(ram, 0x76ca06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x76c9ff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78219e, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 106 | `0x76ca04` | **BRANCH** | `` | `(ram, 0x76ca08, 1)` | Unconditional jump to target address |
| | | | | | |
| 107 | `0x76ca06` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x76ca08` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 109 | `0x76ca08` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x76ca0e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 111 | `0x76ca10` | **CBRANCH** | `` | `(ram, 0x76cb20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x76ca1a` | **INT_ADD** | `(unique, 0x100001ff, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 113 | `0x76ca1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 114 | `0x76ca1a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x76ca20` | **INT_ADD** | `(unique, 0x10000203, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 116 | `0x76ca20` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x76ca27` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76f59e, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| | | | | | |
| 118 | `0x76ca2e` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 119 | `0x76ca30` | **CBRANCH** | `` | `(ram, 0x76cb46, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x76ca36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x76ca36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 122 | `0x76ca39` | **CBRANCH** | `` | `(ram, 0x76ca61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x76ca3d` | **INT_ADD** | `(unique, 0x10000207, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 124 | `0x76ca3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x76ca40` | **COPY** | `(register, 0x18, 4)` | `(const, 0x8689c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x76ca45` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x76ca46` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 128 | `0x76ca46` | **COPY** | `(unique, 0x100001a7, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 129 | `0x76ca46` | **COPY** | `(unique, 0x100001bf, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x76ca48` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 131 | `0x76ca48` | **CBRANCH** | `` | `(ram, 0x76ca4a, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 132 | `0x76ca48` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 133 | `0x76ca48` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 134 | `0x76ca48` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 135 | `0x76ca48` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 136 | `0x76ca48` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 137 | `0x76ca48` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 138 | `0x76ca48` | **CBRANCH** | `` | `(ram, 0x76ca48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 139 | `0x76ca48` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x76ca48` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001a7, 4), (unique, 0x100001ab, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x76ca48` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001bf, 4), (unique, 0x100001c3, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x76ca48` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x76ca48` | **COPY** | `(unique, 0x100001ab, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 144 | `0x76ca48` | **COPY** | `(unique, 0x100001c3, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x76ca4a` | **CBRANCH** | `` | `(ram, 0x76c972, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 146 | `0x76ca4a` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 147 | `0x76ca52` | **INT_ADD** | `(unique, 0x1000020b, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 148 | `0x76ca52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x76ca55` | **COPY** | `(register, 0x18, 4)` | `(const, 0x877924, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x76ca5a` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x76ca5b` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 152 | `0x76ca5b` | **COPY** | `(unique, 0x1000019f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 153 | `0x76ca5b` | **COPY** | `(unique, 0x100001b7, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x76ca5d` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 155 | `0x76ca5d` | **CBRANCH** | `` | `(ram, 0x76ca5f, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 156 | `0x76ca5d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 157 | `0x76ca5d` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 158 | `0x76ca5d` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 159 | `0x76ca5d` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 160 | `0x76ca5d` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 161 | `0x76ca5d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 162 | `0x76ca5d` | **CBRANCH** | `` | `(ram, 0x76ca5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 163 | `0x76ca5d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x76ca5d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000019f, 4), (unique, 0x100001a3, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x76ca5d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001b7, 4), (unique, 0x100001bb, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x76ca5d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x76ca5d` | **COPY** | `(unique, 0x100001a3, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 168 | `0x76ca5d` | **COPY** | `(unique, 0x100001bb, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x76ca5f` | **CBRANCH** | `` | `(ram, 0x76ca93, 1), (unique, 0x10000167, 1)` | Conditional branch based on boolean condition |
| 170 | `0x76ca5f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x76ca5f` | **BOOL_NEGATE** | `(unique, 0x10000167, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 172 | `0x76ca61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 173 | `0x76ca63` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 174 | `0x76ca66` | **CBRANCH** | `` | `(ram, 0x76ca6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x76ca68` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| | | | | | |
| 176 | `0x76ca6b` | **CBRANCH** | `` | `(ram, 0x76ca74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x76ca6d` | **INT_ADD** | `(unique, 0x1000020f, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 178 | `0x76ca6d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 179 | `0x76ca6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x76ca7d` | **CALL** | `` | `(ram, 0x76edae, 8), (const, 0x5dc, 4), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 181 | `0x76ca82` | **INT_ADD** | `(unique, 0x10000213, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 182 | `0x76ca82` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 183 | `0x76ca82` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000213, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x76ca89` | **COPY** | `(register, 0x18, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x76ca8e` | **BRANCH** | `` | `(ram, 0x76cb46, 1)` | Unconditional jump to target address |
| | | | | | |
| 186 | `0x76ca97` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 187 | `0x76ca9a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 188 | `0x76ca9e` | **INT_ADD** | `(unique, 0x10000217, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 189 | `0x76ca9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x76ca9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000217, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x76caa1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 192 | `0x76caa3` | **INT_ADD** | `(unique, 0x1000021b, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 193 | `0x76caa3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x76caa6` | **CBRANCH** | `` | `(ram, 0x76cad5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x76caaa` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x76caab` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x76caae` | **COPY** | `(unique, 0x100001af, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 198 | `0x76caae` | **COPY** | `(unique, 0x100001c7, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x76cab0` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 200 | `0x76cab0` | **CBRANCH** | `` | `(ram, 0x76cab2, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 201 | `0x76cab0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 202 | `0x76cab0` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 203 | `0x76cab0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 204 | `0x76cab0` | **BRANCH** | `` | `(ram, 0x76cab0, 1)` | Unconditional jump to target address |
| 205 | `0x76cab0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x76cab0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001af, 4), (unique, 0x100001b3, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x76cab0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001c7, 4), (unique, 0x100001cb, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x76cab0` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 209 | `0x76cab0` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 210 | `0x76cab0` | **COPY** | `(unique, 0x100001b3, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 211 | `0x76cab0` | **COPY** | `(unique, 0x100001cb, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x76cab2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x76cab2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 214 | `0x76cab5` | **INT_ADD** | `(unique, 0x10000223, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 215 | `0x76cab5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 216 | `0x76cab5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000223, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x76cab8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 218 | `0x76cab8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 219 | `0x76cabc` | **LOAD** | `(unique, 0x10000227, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 220 | `0x76cabc` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000227, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x76cac2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 222 | `0x76cac2` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 223 | `0x76cac4` | **INT_ADD** | `(unique, 0x1000022b, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 224 | `0x76cac4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x76cac4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x76cac7` | **INT_ADD** | `(unique, 0x1000022f, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 227 | `0x76cac7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x76cac7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x76caca` | **INT_ADD** | `(unique, 0x10000233, 4)` | `(register, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 230 | `0x76caca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 231 | `0x76caca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000233, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x76cacd` | **INT_ADD** | `(unique, 0x10000237, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 233 | `0x76cacd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 234 | `0x76cacd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000237, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x76cad0` | **INT_ADD** | `(unique, 0x1000023b, 4)` | `(register, 0x4, 4), (const, 0x74, 4)` | Integer addition |
| 236 | `0x76cad0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 237 | `0x76cad0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x76cad3` | **BRANCH** | `` | `(ram, 0x76caea, 1)` | Unconditional jump to target address |
| | | | | | |
| 239 | `0x76cad9` | **INT_ADD** | `(unique, 0x1000021f, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 240 | `0x76cad9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 241 | `0x76cad9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x76cadf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76f59e, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| | | | | | |
| 243 | `0x76cae6` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 244 | `0x76cae8` | **CBRANCH** | `` | `(ram, 0x76cb46, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x76caea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 246 | `0x76caec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 247 | `0x76caef` | **CBRANCH** | `` | `(ram, 0x76cb27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x76caf1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| | | | | | |
| 249 | `0x76caf4` | **CBRANCH** | `` | `(ram, 0x76cb27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x76caf8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x30, 4)` | Direct function call |
| | | | | | |
| 251 | `0x76cafd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 252 | `0x76cb00` | **CBRANCH** | `` | `(ram, 0x76cb0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x76cb05` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78219e, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 254 | `0x76cb0a` | **BRANCH** | `` | `(ram, 0x76cb0e, 1)` | Unconditional jump to target address |
| | | | | | |
| 255 | `0x76cb0c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 256 | `0x76cb0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 257 | `0x76cb0e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 258 | `0x76cb14` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 259 | `0x76cb16` | **CBRANCH** | `` | `(ram, 0x76cb20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x76cb18` | **INT_ADD** | `(unique, 0x10000243, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 261 | `0x76cb18` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000243, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x76cb1b` | **BRANCH** | `` | `(ram, 0x76ca9a, 1)` | Unconditional jump to target address |
| | | | | | |
| 263 | `0x76cb20` | **COPY** | `(register, 0x18, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x76cb25` | **BRANCH** | `` | `(ram, 0x76cb46, 1)` | Unconditional jump to target address |
| | | | | | |
| 265 | `0x76cb2d` | **INT_ADD** | `(unique, 0x1000023f, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 266 | `0x76cb2d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 267 | `0x76cb2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x76cb34` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76c76b, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 269 | `0x76cb3b` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 270 | `0x76cb3d` | **CBRANCH** | `` | `(ram, 0x76cb46, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x76cb3f` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x76cb44` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 273 | `0x76cb46` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x76cb46` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 275 | `0x76cb4a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 276 | `0x76cb4c` | **CBRANCH** | `` | `(ram, 0x76cb55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 277 | `0x76cb50` | **CALL** | `` | `(ram, 0x76b4fd, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 278 | `0x76cb56` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x76cb5c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |