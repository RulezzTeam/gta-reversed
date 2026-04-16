# P-code Listing: `FUN_0076f59e`

> **Function:** `FUN_0076f59e` | **Entry:** `0x76f59e` | **Total ops:** 113

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0076eef1` | `0x76eef1` | — | [method.md](../FUN_0076eef1_0x76eef1/method.md) | No |
| `FUN_0076e748` | `0x76e748` | — | [method.md](../FUN_0076e748_0x76e748/method.md) | No |
| `FUN_0076ea4f` | `0x76ea4f` | — | [method.md](../FUN_0076ea4f_0x76ea4f/method.md) | No |
| `FUN_0076f47c` | `0x76f47c` | — | [method.md](../FUN_0076f47c_0x76f47c/method.md) | No |
| `FUN_0076f021` | `0x76f021` | — | [method.md](../FUN_0076f021_0x76f021/method.md) | No |
| `FUN_0076f0c6` | `0x76f0c6` | — | [method.md](../FUN_0076f0c6_0x76f0c6/method.md) | No |
| `FUN_0076f142` | `0x76f142` | — | [method.md](../FUN_0076f142_0x76f142/method.md) | No |
| `FUN_0076f4bb` | `0x76f4bb` | — | [method.md](../FUN_0076f4bb_0x76f4bb/method.md) | No |
| `FUN_0076f379` | `0x76f379` | — | [method.md](../FUN_0076f379_0x76f379/method.md) | No |
| `FUN_0076e8c4` | `0x76e8c4` | — | [method.md](../FUN_0076e8c4_0x76e8c4/method.md) | No |
| `FUN_0076e943` | `0x76e943` | — | [method.md](../FUN_0076e943_0x76e943/method.md) | No |
| `FUN_0076ea95` | `0x76ea95` | — | [method.md](../FUN_0076ea95_0x76ea95/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint * | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76f5a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 1 | `0x76f5a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x76f5a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x76f5a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x76f5b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 5 | `0x76f5b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x76f5b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x76f5b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x76f5b7` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x76f5b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 10 | `0x76f5b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x76f5bc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76eef1, 8)` | Direct function call |
| | | | | | |
| 12 | `0x76f5c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x76f5c3` | **CBRANCH** | `` | `(ram, 0x76f5d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x76f5c5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0xc, 4)` | Store value to memory address |
| | | | | | |
| 15 | `0x76f5cb` | **BRANCH** | `` | `(ram, 0x76f6f8, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x76f5d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x76f5d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x76f5d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 19 | `0x76f5d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x76f5d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x76f5d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x76f5d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 23 | `0x76f5d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x76f5dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x76f5de` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x76f5de` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 27 | `0x76f5de` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x76f5e1` | **CBRANCH** | `` | `(ram, 0x76f5ee, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x76f5e3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0xd, 4)` | Store value to memory address |
| | | | | | |
| 30 | `0x76f5e9` | **BRANCH** | `` | `(ram, 0x76f6f8, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x76f5ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x76f5f5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76e748, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| | | | | | |
| 33 | `0x76f5fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x76f600` | **CBRANCH** | `` | `(ram, 0x76f618, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x76f602` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x5, 4)` | Store value to memory address |
| | | | | | |
| 36 | `0x76f608` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 37 | `0x76f60b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 38 | `0x76f60e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76ea4f, 8), (register, 0x0, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 39 | `0x76f613` | **BRANCH** | `` | `(ram, 0x76f6f6, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x76f618` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x76f61c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 42 | `0x76f61e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76f47c, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| | | | | | |
| 43 | `0x76f625` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x76f627` | **CBRANCH** | `` | `(ram, 0x76f634, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x76f629` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x2, 4)` | Store value to memory address |
| | | | | | |
| 46 | `0x76f62f` | **BRANCH** | `` | `(ram, 0x76f6f8, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x76f634` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x76f638` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 49 | `0x76f63c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76f021, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| | | | | | |
| 50 | `0x76f643` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x76f645` | **CBRANCH** | `` | `(ram, 0x76f6e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x76f64b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x76f64f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 54 | `0x76f653` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76f0c6, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| | | | | | |
| 55 | `0x76f65a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x76f65c` | **CBRANCH** | `` | `(ram, 0x76f6e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x76f662` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x76f666` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 59 | `0x76f66a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76f142, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| | | | | | |
| 60 | `0x76f671` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x76f673` | **CBRANCH** | `` | `(ram, 0x76f6e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x76f675` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x76f679` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 64 | `0x76f67d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76f4bb, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| | | | | | |
| 65 | `0x76f684` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x76f686` | **CBRANCH** | `` | `(ram, 0x76f699, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x76f688` | **LOAD** | `(unique, 0x10000129, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 68 | `0x76f688` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000129, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x76f68c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 70 | `0x76f68c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x22, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 71 | `0x76f68f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 72 | `0x76f692` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| | | | | | |
| 73 | `0x76f695` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 74 | `0x76f697` | **BRANCH** | `` | `(ram, 0x76f6f8, 1)` | Unconditional jump to target address |
| | | | | | |
| 75 | `0x76f699` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x76f69d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 77 | `0x76f6a1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76f379, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| | | | | | |
| 78 | `0x76f6a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x76f6aa` | **CBRANCH** | `` | `(ram, 0x76f6b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x76f6ac` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 81 | `0x76f6af` | **BRANCH** | `` | `(ram, 0x76f6f8, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0x76f6b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x76f6b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 84 | `0x76f6b9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76e8c4, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| | | | | | |
| 85 | `0x76f6c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x76f6c2` | **CBRANCH** | `` | `(ram, 0x76f6cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x76f6c4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x9, 4)` | Store value to memory address |
| | | | | | |
| 88 | `0x76f6ca` | **BRANCH** | `` | `(ram, 0x76f6f8, 1)` | Unconditional jump to target address |
| | | | | | |
| 89 | `0x76f6cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x76f6d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 91 | `0x76f6d4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76e943, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| | | | | | |
| 92 | `0x76f6db` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x1, 4)` | Store value to memory address |
| | | | | | |
| 93 | `0x76f6e1` | **BRANCH** | `` | `(ram, 0x76f6f8, 1)` | Unconditional jump to target address |
| | | | | | |
| 94 | `0x76f6e3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x2, 4)` | Store value to memory address |
| 95 | `0x76f6e3` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 96 | `0x76f6e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 97 | `0x76f6ec` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 98 | `0x76f6f1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76ea95, 8), (register, 0x0, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 99 | `0x76f6f6` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer addition |
| 100 | `0x76f6f6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x76f6f6` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x76f6f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 103 | `0x76f6f8` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x76f6fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 105 | `0x76f6fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x76f6fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 107 | `0x76f6fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x76f700` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 109 | `0x76f700` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Integer addition |
| 110 | `0x76f700` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 111 | `0x76f704` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x76f707` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |