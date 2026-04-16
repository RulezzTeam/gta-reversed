_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007c9680`

> **Function:** `FUN_007c9680` | **Entry:** `0x7c9680` | **Total ops:** 1837

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007fad20` | `0x7fad20` | — | [method.md](../FUN_007fad20_0x7fad20/method.md) | No |
| `FUN_007588d0` | `0x7588d0` | — | [method.md](../FUN_007588d0_0x7588d0/method.md) | No |
| `FUN_007f56a0` | `0x7f56a0` | — | [method.md](../FUN_007f56a0_0x7f56a0/method.md) | No |
| `FUN_007f5ae0` | `0x7f5ae0` | — | [method.md](../FUN_007f5ae0_0x7f5ae0/method.md) | No |
| `FUN_007c89c0` | `0x7c89c0` | — | [method.md](../FUN_007c89c0_0x7c89c0/method.md) | No |
| `FUN_0074e970` | `0x74e970` | — | [method.md](../FUN_0074e970_0x74e970/method.md) | No |
| `FUN_00755aa0` | `0x755aa0` | — | [method.md](../FUN_00755aa0_0x755aa0/method.md) | No |
| `FUN_007522e0` | `0x7522e0` | — | [method.md](../FUN_007522e0_0x7522e0/method.md) | No |
| `FUN_007faa30` | `0x7faa30` | — | [method.md](../FUN_007faa30_0x7faa30/method.md) | No |
| `FUN_007f5500` | `0x7f5500` | — | [method.md](../FUN_007f5500_0x7f5500/method.md) | No |
| `FUN_007f5a00` | `0x7f5a00` | — | [method.md](../FUN_007f5a00_0x7f5a00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| undefined4 * | undefined4 | — |
| int * | int | — |
| uint | uint | — |
| undefined1[132] | undefined1[132 | — |
| undefined2[2] | undefined2[2 | — |
| undefined2 | undefined2 | — |
| byte[4] | byte[4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c968a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fad20, 8)` | Direct function call |
| 1 | `0x7c968a` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x7c968a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x7c968a` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x7c968a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7c968a` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7c968a` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7c968a` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x7c96a0` | **INT_ADD** | `(unique, 0x100005e6, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 9 | `0x7c96a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x7c96a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7c96ab` | **INT_ADD** | `(unique, 0x100005ea, 4)` | `(ram, 0xc978a8, 4), (unique, 0x17200, 4)` | Integer addition |
| 12 | `0x7c96ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 13 | `0x7c96ab` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7c96ae` | **INT_ADD** | `(unique, 0x100005ee, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 15 | `0x7c96ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x7c96ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7c96b9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7588d0, 8), (unique, 0x17200, 4)` | Direct function call |
| 18 | `0x7c96b9` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7c96b9` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7c96b9` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7c96b9` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7c96b9` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7c96b9` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7c96b9` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7c96b9` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7c96b9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100005e2, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7c96b9` | **COPY** | `(unique, 0x100005e2, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x7c96c5` | **INT_ADD** | `(unique, 0x100005f2, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 29 | `0x7c96c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x7c96c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x7c96d3` | **INT_ADD** | `(unique, 0x100005f6, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 32 | `0x7c96d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x7c96d6` | **COPY** | `(register, 0x14, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x7c96dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x7c96dd` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x7c96dd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x7c96dd` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x7c96dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x7c96dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x7c96dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x7c96dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x7c96dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x7c96dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x7c96dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x7c96dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x7c96dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x7c96dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x7c96e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x7c96e2` | **CBRANCH** | `` | `(ram, 0x7c971d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x7c96e4` | **INT_ADD** | `(unique, 0x100005fe, 4)` | `(unique, 0x100005fa, 4), (const, 0x6, 4)` | Integer addition |
| 51 | `0x7c96e4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x7c96e4` | **CAST** | `(unique, 0x100005fa, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 53 | `0x7c96e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x7c96e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x7c96e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x7c96e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x7c96ec` | **CBRANCH** | `` | `(ram, 0x7c9704, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x7c96ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 59 | `0x7c96f2` | **INT_ADD** | `(unique, 0x1000060a, 4)` | `(stack, 0x8, 4), (const, 0x3c, 4)` | Integer addition |
| 60 | `0x7c96f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x7c96f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000060a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x7c96f5` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 63 | `0x7c96fa` | **CALL** | `` | `(ram, 0x7f56a0, 8), (unique, 0x17200, 4), (register, 0x4,...` | Direct function call |
| 64 | `0x7c96fa` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7c96fa` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7c96fa` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7c96fa` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7c96fa` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7c96fa` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7c96fa` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7c96fa` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7c96fa` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7c96fa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x7c9702` | **BRANCH** | `` | `(ram, 0x7c9718, 1)` | Unconditional jump to target address |
| | | | | | |
| 75 | `0x7c9704` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x7c9706` | **CBRANCH** | `` | `(ram, 0x7c971a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x7c9708` | **INT_ADD** | `(unique, 0x10000606, 4)` | `(unique, 0x10000602, 4), (const, 0x7, 4)` | Integer addition |
| 78 | `0x7c9708` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x7c9708` | **CAST** | `(unique, 0x10000602, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 80 | `0x7c9708` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000606, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x7c970b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x7c970d` | **CBRANCH** | `` | `(ram, 0x7c971a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x7c9710` | **CALL** | `` | `(ram, 0x7f5ae0, 8), (unique, 0x17200, 4)` | Direct function call |
| 84 | `0x7c9710` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0xb70, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7c9710` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb70, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7c9710` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb70, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7c9710` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0xb70, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7c9710` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0xb70, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7c9710` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0xb70, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7c9710` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0xb70, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7c9710` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0xb70, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7c9710` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0xb70, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7c9710` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x7c971a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 95 | `0x7c971a` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7c971a` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4), (ram, 0xc978a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x7c971a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x7c971a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x7c971a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x7c971a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x7c971a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x7c971a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x7c971a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x7c971a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x7c971a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x7c971a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x7c971d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 108 | `0x7c971d` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7c971d` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x7c971d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x7c971d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x7c971d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x7c971d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x7c971d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x7c971d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x7c971d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x7c971d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x7c971d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x7c971d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x7c9720` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| 121 | `0x7c9720` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x7c9722` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000060e, 4), (const, 0x0, 2)` | Store value to memory address |
| 123 | `0x7c9722` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7c9722` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 125 | `0x7c9722` | **CAST** | `(unique, 0x1000060e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x7c9726` | **INT_ADD** | `(unique, 0x10000616, 4)` | `(unique, 0x10000612, 4), (const, 0x6, 4)` | Integer addition |
| 127 | `0x7c9726` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 128 | `0x7c9726` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7c9726` | **CAST** | `(unique, 0x10000612, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 130 | `0x7c9726` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000616, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x7c972a` | **INT_ADD** | `(unique, 0x1000061e, 4)` | `(unique, 0x1000061a, 4), (const, 0x7, 4)` | Integer addition |
| 132 | `0x7c972a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 133 | `0x7c972a` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7c972a` | **CAST** | `(unique, 0x1000061a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 135 | `0x7c972a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000061e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x7c972e` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x7c9731` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 138 | `0x7c9731` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 139 | `0x7c9732` | **CBRANCH** | `` | `(ram, 0x7c96dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x7c9738` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 141 | `0x7c973b` | **INT_AND** | `(unique, 0xad800, 4)` | `(register, 0x0, 4), (const, 0xfff, 4)` | Bitwise AND |
| 142 | `0x7c973b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 143 | `0x7c9740` | **CBRANCH** | `` | `(ram, 0x7c977f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x7c9746` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff68, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 145 | `0x7c9748` | **CBRANCH** | `` | `(ram, 0x7c9771, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x7c974a` | **INT_ADD** | `(unique, 0x10000622, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x20, 4)` | Integer addition |
| 147 | `0x7c974a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x7c974a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000622, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x7c974d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 150 | `0x7c974f` | **CBRANCH** | `` | `(ram, 0x7c9771, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x7c9758` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 152 | `0x7c975a` | **CBRANCH** | `` | `(ram, 0x7c9771, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x7c9765` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c89c0, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 154 | `0x7c9765` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7c9765` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7c9765` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7c9765` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7c9765` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7c9765` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7c9765` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x7c9765` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7c9765` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7c9765` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0x7c976d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 165 | `0x7c976f` | **CBRANCH** | `` | `(ram, 0x7c977f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x7c9771` | **COPY** | `(register, 0x8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 167 | `0x7c9771` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4), (ram, 0xc978a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x7c9771` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x7c9771` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x7c9771` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x7c9771` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x7c9771` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x7c9771` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x7c9771` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x7c9771` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x7c9771` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 177 | `0x7c9776` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x7c977a` | **INT_ADD** | `(unique, 0x1000062e, 4)` | `(stack, 0x8, 4), (const, 0x1e, 4)` | Integer addition |
| 179 | `0x7c977a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 180 | `0x7c977a` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x7c977a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000062e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x7c977d` | **BRANCH** | `` | `(ram, 0x7c979c, 1)` | Unconditional jump to target address |
| | | | | | |
| 183 | `0x7c977f` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x7c977f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x7c977f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x7c977f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x7c977f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x7c977f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x7c977f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x7c977f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x7c977f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x7c977f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 193 | `0x7c9780` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x7c9788` | **INT_ADD** | `(unique, 0x10000626, 4)` | `(stack, 0x8, 4), (const, 0x1e, 4)` | Integer addition |
| 195 | `0x7c9788` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 196 | `0x7c9788` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x7c9788` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000626, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x7c978c` | **INT_ADD** | `(unique, 0x1000062a, 4)` | `(stack, 0x8, 4), (const, 0x2e, 4)` | Integer addition |
| 199 | `0x7c978c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 200 | `0x7c978c` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0xb41, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x7c978c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000062a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x7c9790` | **CALL** | `` | `(ram, 0x74e970, 8), (unique, 0x17200, 4)` | Direct function call |
| 203 | `0x7c9790` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0xb44, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x7c9790` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb44, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x7c9790` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb44, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x7c9790` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0xb44, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7c9790` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0xb44, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x7c9790` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0xb44, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x7c9790` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0xb44, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x7c9790` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0xb44, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x7c9790` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0xb44, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x7c9790` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 213 | `0x7c9795` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x7c979c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x7c979c` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x7c979c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x7c979c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x7c979c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x7c979c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x7c979c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x7c979c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x7c979c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x7c979c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x7c979c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x7c979c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 226 | `0x7c97a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff68, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 227 | `0x7c97a2` | **CBRANCH** | `` | `(ram, 0x7c9af6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x7c97a8` | **INT_ADD** | `(unique, 0x10000632, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x20, 4)` | Integer addition |
| 229 | `0x7c97a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x7c97a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000632, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x7c97ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 232 | `0x7c97ad` | **CBRANCH** | `` | `(ram, 0x7c9af6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x7c97b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000015f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 234 | `0x7c97b3` | **INT_AND** | `(unique, 0x1000015f, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 235 | `0x7c97b8` | **CBRANCH** | `` | `(ram, 0x7c97be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x7c97ba` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x7c97bc` | **BRANCH** | `` | `(ram, 0x7c97c1, 1)` | Unconditional jump to target address |
| | | | | | |
| 238 | `0x7c97be` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 239 | `0x7c97c1` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 240 | `0x7c97c1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 241 | `0x7c97ca` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 242 | `0x7c97cd` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | Integer addition |
| | | | | | |
| 243 | `0x7c97cf` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x7c97d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000018a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 245 | `0x7c97d4` | **INT_AND** | `(unique, 0x1000018a, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 246 | `0x7c97d7` | **INT_ADD** | `(unique, 0x100006b2, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 247 | `0x7c97d7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 248 | `0x7c97d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x7c97db` | **COPY** | `(stack, 0xffffffffffffff70, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 250 | `0x7c97ea` | **COPY** | `(stack, 0xffffffffffffff71, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 251 | `0x7c97ef` | **COPY** | `(stack, 0xffffffffffffff72, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x7c97f4` | **COPY** | `(stack, 0xffffffffffffff73, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 253 | `0x7c97f9` | **INT_ADD** | `(unique, 0x100006b6, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 254 | `0x7c97f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc, 4)` | Store value to memory address |
| 255 | `0x7c97f9` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7c97f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x7c97fc` | **INT_ADD** | `(unique, 0x100006ba, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 258 | `0x7c97fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 2)` | Store value to memory address |
| 259 | `0x7c97fc` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7c97fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x7c9807` | **CBRANCH** | `` | `(ram, 0x7c9868, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x7c9809` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000164, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 263 | `0x7c9809` | **INT_AND** | `(unique, 0x10000164, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 264 | `0x7c980e` | **CBRANCH** | `` | `(ram, 0x7c9814, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x7c9810` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 266 | `0x7c9812` | **BRANCH** | `` | `(ram, 0x7c9817, 1)` | Unconditional jump to target address |
| | | | | | |
| 267 | `0x7c9814` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 268 | `0x7c9817` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 269 | `0x7c9817` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 270 | `0x7c981c` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 271 | `0x7c981f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | Integer addition |
| | | | | | |
| 272 | `0x7c9821` | **INT_ADD** | `(unique, 0x100006be, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 273 | `0x7c9821` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x7c9821` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x7c982e` | **INT_ADD** | `(unique, 0x100006c2, 4)` | `(register, 0x0, 4), (const, 0xec, 4)` | Integer addition |
| 276 | `0x7c982e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 277 | `0x7c982e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 278 | `0x7c982e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 279 | `0x7c982e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x7c9835` | **CBRANCH** | `` | `(ram, 0x7c9843, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 281 | `0x7c9837` | **COPY** | `(stack, 0xffffffffffffff78, 1)` | `(const, 0xe, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 282 | `0x7c983c` | **INT_ADD** | `(unique, 0x100006ca, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 283 | `0x7c983c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x7c983c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x7c983f` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 286 | `0x7c9841` | **BRANCH** | `` | `(ram, 0x7c984d, 1)` | Unconditional jump to target address |
| | | | | | |
| 287 | `0x7c9843` | **COPY** | `(stack, 0xffffffffffffff78, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x7c9848` | **INT_ADD** | `(unique, 0x100006c6, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 289 | `0x7c9848` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 290 | `0x7c9848` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x7c984b` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 292 | `0x7c984d` | **INT_ADD** | `(unique, 0x100006ce, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 293 | `0x7c984d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 294 | `0x7c984d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x7c984d` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x7c984d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x7c984d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x7c9850` | **COPY** | `(stack, 0xffffffffffffff79, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 299 | `0x7c9855` | **COPY** | `(stack, 0xffffffffffffff7a, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 300 | `0x7c985a` | **COPY** | `(stack, 0xffffffffffffff7b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 301 | `0x7c985f` | **INT_ADD** | `(unique, 0x100006d2, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 302 | `0x7c985f` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x7c985f` | **INT_OR** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x4, 2)` | Bitwise OR |
| 304 | `0x7c985f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 305 | `0x7c985f` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x7c985f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x7c9863` | **COPY** | `(register, 0x18, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 308 | `0x7c9868` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x7c9868` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x7c9868` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x7c9868` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x7c9868` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x7c9868` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x7c9868` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x7c9868` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 316 | `0x7c986c` | **INT_AND** | `(unique, 0xad800, 4)` | `(register, 0x0, 4), (const, 0x10000, 4)` | Bitwise AND |
| 317 | `0x7c986c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 318 | `0x7c9871` | **CBRANCH** | `` | `(ram, 0x7c98d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 319 | `0x7c9871` | **COPY** | `(unique, 0x100005da, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 320 | `0x7c9873` | **INT_AND** | `(unique, 0xad800, 4)` | `(register, 0x0, 4), (const, 0xff2, 4)` | Bitwise AND |
| 321 | `0x7c9873` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 322 | `0x7c9878` | **CBRANCH** | `` | `(ram, 0x7c987e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 323 | `0x7c987a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 324 | `0x7c987c` | **BRANCH** | `` | `(ram, 0x7c9881, 1)` | Unconditional jump to target address |
| | | | | | |
| 325 | `0x7c987e` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 326 | `0x7c9881` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 2)` | Store value to memory address |
| 327 | `0x7c9881` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 328 | `0x7c9881` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x7c9881` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x7c9881` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x7c9881` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x7c9881` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x7c9881` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x7c9881` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x7c9881` | **PTRSUB** | `(unique, 0x100001ae, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| 336 | `0x7c9881` | **INT_MULT** | `(unique, 0x10000572, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 337 | `0x7c9881` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001ae, 4), (unique, 0x10000572, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 338 | `0x7c9886` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 339 | `0x7c9889` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 340 | `0x7c9889` | **INT_ADD** | `(unique, 0x100006d6, 4)` | `(unique, 0x7100, 4), (unique, 0x6600, 4)` | Integer addition |
| 341 | `0x7c9889` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 342 | `0x7c9889` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100006d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x7c988e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 344 | `0x7c988e` | **INT_ADD** | `(unique, 0x100006da, 4)` | `(unique, 0x7100, 4), (unique, 0x6600, 4)` | Integer addition |
| 345 | `0x7c988e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100006da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x7c9892` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 347 | `0x7c9892` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006de, 4), (unique, 0x17...` | Store value to memory address |
| 348 | `0x7c9892` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x7c9892` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x7c9892` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x7c9892` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x7c9892` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x7c9892` | **INT_ADD** | `(unique, 0x100001ba, 4)` | `(unique, 0x7200, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 354 | `0x7c9892` | **PTRSUB** | `(unique, 0x100001be, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| 355 | `0x7c9892` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001be, 4), (unique, 0x100001ba, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 356 | `0x7c9892` | **CAST** | `(unique, 0x100006de, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x7c989b` | **INT_ADD** | `(unique, 0x100006e2, 4)` | `(register, 0x0, 4), (const, 0xec, 4)` | Integer addition |
| 358 | `0x7c989b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 359 | `0x7c989b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 360 | `0x7c989b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 361 | `0x7c989b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x7c98a2` | **CBRANCH** | `` | `(ram, 0x7c98b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 363 | `0x7c98a4` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 364 | `0x7c98a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xe, 1)` | Store value to memory address |
| 365 | `0x7c98a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x7c98a4` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x7c98a4` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x7c98a4` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x7c98a4` | **PTRSUB** | `(unique, 0x100001ce, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| 370 | `0x7c98a4` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001ce, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 371 | `0x7c98a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 372 | `0x7c98ab` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 373 | `0x7c98ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 4)` | Store value to memory address |
| 374 | `0x7c98ad` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 375 | `0x7c98af` | **BRANCH** | `` | `(ram, 0x7c98bc, 1)` | Unconditional jump to target address |
| | | | | | |
| 376 | `0x7c98b1` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 377 | `0x7c98b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x2, 1)` | Store value to memory address |
| 378 | `0x7c98b1` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x7c98b1` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x7c98b1` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x7c98b1` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x7c98b1` | **PTRSUB** | `(unique, 0x100001de, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| 383 | `0x7c98b1` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001de, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 384 | `0x7c98b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 385 | `0x7c98b8` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 386 | `0x7c98ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x8, 4)` | Store value to memory address |
| 387 | `0x7c98ba` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x91c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 388 | `0x7c98bc` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x7c98bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x7c98bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x7c98bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x7c98bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 393 | `0x7c98c0` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 394 | `0x7c98c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 395 | `0x7c98c0` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x7c98c0` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x7c98c0` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x7c98c0` | **INT_ADD** | `(unique, 0x100001ea, 4)` | `(unique, 0x7200, 4), (const, 0x1, 4)` | Integer addition |
| 399 | `0x7c98c0` | **PTRSUB** | `(unique, 0x100001ee, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| 400 | `0x7c98c0` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001ee, 4), (unique, 0x100001ea, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 401 | `0x7c98c5` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 402 | `0x7c98c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x6, 1)` | Store value to memory address |
| 403 | `0x7c98c5` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x7c98c5` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x7c98c5` | **INT_ADD** | `(unique, 0x100001fa, 4)` | `(unique, 0x7200, 4), (const, 0x2, 4)` | Integer addition |
| 406 | `0x7c98c5` | **PTRSUB** | `(unique, 0x100001fe, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| 407 | `0x7c98c5` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001fe, 4), (unique, 0x100001fa, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 408 | `0x7c98ca` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 409 | `0x7c98ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 410 | `0x7c98ca` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x7c98ca` | **INT_ADD** | `(unique, 0x1000020a, 4)` | `(unique, 0x7200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 412 | `0x7c98ca` | **PTRSUB** | `(unique, 0x1000020e, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| 413 | `0x7c98ca` | **INT_ADD** | `(unique, 0x100006ea, 4)` | `(unique, 0x100006e6, 4), (unique, 0x1000020a, 4)` | Integer addition |
| 414 | `0x7c98ca` | **CAST** | `(unique, 0x100006e6, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| 415 | `0x7c98ca` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100006ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 416 | `0x7c98cf` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 417 | `0x7c98cf` | **COPY** | `(unique, 0x100005de, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 418 | `0x7c98d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000169, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 419 | `0x7c98d0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100005da, 4), (unique, 0x100005de, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x7c98d0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x7c98d0` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x7c98d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x7c98d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x7c98d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x7c98d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x7c98d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x7c98d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x7c98d0` | **INT_AND** | `(unique, 0x10000169, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 429 | `0x7c98d3` | **CBRANCH** | `` | `(ram, 0x7c9917, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 430 | `0x7c98d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000016e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 431 | `0x7c98d5` | **INT_AND** | `(unique, 0x1000016e, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 432 | `0x7c98da` | **CBRANCH** | `` | `(ram, 0x7c98e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 433 | `0x7c98dc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 434 | `0x7c98de` | **BRANCH** | `` | `(ram, 0x7c98e3, 1)` | Unconditional jump to target address |
| | | | | | |
| 435 | `0x7c98e0` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 436 | `0x7c98e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 2)` | Store value to memory address |
| 437 | `0x7c98e3` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 438 | `0x7c98e3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x7c98e3` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x7c98e3` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x7c98e3` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x7c98e3` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x7c98e3` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x7c98e3` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x7c98e3` | **PTRSUB** | `(unique, 0x1000021e, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| 446 | `0x7c98e3` | **INT_MULT** | `(unique, 0x1000057a, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 447 | `0x7c98e3` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000021e, 4), (unique, 0x1000057a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 448 | `0x7c98e8` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 449 | `0x7c98eb` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | Integer addition |
| | | | | | |
| 450 | `0x7c98ed` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 451 | `0x7c98ee` | **INT_ADD** | `(unique, 0x100006ee, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 452 | `0x7c98ee` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 453 | `0x7c98ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 454 | `0x7c98f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006f2, 4), (const, 0x4, 1)` | Store value to memory address |
| 455 | `0x7c98f2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x7c98f2` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x7c98f2` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x7c98f2` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x7c98f2` | **PTRSUB** | `(unique, 0x1000022e, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| 460 | `0x7c98f2` | **INT_MULT** | `(unique, 0x10000582, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| 461 | `0x7c98f2` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000022e, 4), (unique, 0x10000582, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 462 | `0x7c98f2` | **CAST** | `(unique, 0x100006f2, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 463 | `0x7c98f7` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 464 | `0x7c98f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 465 | `0x7c98f7` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x7c98f7` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x7c98f7` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x7c98f7` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x7c98f7` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x7c98f7` | **INT_ADD** | `(unique, 0x1000023a, 4)` | `(unique, 0x7200, 4), (const, 0x2, 4)` | Integer addition |
| 471 | `0x7c98f7` | **PTRSUB** | `(unique, 0x1000023e, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| 472 | `0x7c98f7` | **INT_ADD** | `(unique, 0x100006fa, 4)` | `(unique, 0x100006f6, 4), (unique, 0x1000023a, 4)` | Integer addition |
| 473 | `0x7c98f7` | **CAST** | `(unique, 0x100006f6, 4)` | `(unique, 0x1000023e, 4)` | Type cast without changing bit representation |
| 474 | `0x7c98f7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100006fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 475 | `0x7c98fc` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 476 | `0x7c98fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 477 | `0x7c98fc` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x7c98fc` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x7c98fc` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x7c98fc` | **INT_ADD** | `(unique, 0x1000024a, 4)` | `(unique, 0x7200, 4), (const, 0x1, 4)` | Integer addition |
| 481 | `0x7c98fc` | **PTRSUB** | `(unique, 0x1000024e, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| 482 | `0x7c98fc` | **INT_ADD** | `(unique, 0x10000702, 4)` | `(unique, 0x100006fe, 4), (unique, 0x1000024a, 4)` | Integer addition |
| 483 | `0x7c98fc` | **CAST** | `(unique, 0x100006fe, 4)` | `(unique, 0x1000024e, 4)` | Type cast without changing bit representation |
| 484 | `0x7c98fc` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000702, 4)` | Type cast without changing bit representation |
| | | | | | |
| 485 | `0x7c9901` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 486 | `0x7c9901` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xa, 1)` | Store value to memory address |
| 487 | `0x7c9901` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x7c9901` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x7c9901` | **INT_ADD** | `(unique, 0x1000025a, 4)` | `(unique, 0x7200, 4), (const, 0x2, 4)` | Integer addition |
| 490 | `0x7c9901` | **PTRSUB** | `(unique, 0x1000025e, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| 491 | `0x7c9901` | **INT_ADD** | `(unique, 0x1000070a, 4)` | `(unique, 0x10000706, 4), (unique, 0x1000025a, 4)` | Integer addition |
| 492 | `0x7c9901` | **CAST** | `(unique, 0x10000706, 4)` | `(unique, 0x1000025e, 4)` | Type cast without changing bit representation |
| 493 | `0x7c9901` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000070a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 494 | `0x7c9906` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 495 | `0x7c9906` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 496 | `0x7c9906` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x7c9906` | **INT_ADD** | `(unique, 0x1000026a, 4)` | `(unique, 0x7200, 4), (const, 0x3, 4)` | Integer addition |
| 498 | `0x7c9906` | **PTRSUB** | `(unique, 0x1000026e, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| 499 | `0x7c9906` | **INT_ADD** | `(unique, 0x10000712, 4)` | `(unique, 0x1000070e, 4), (unique, 0x1000026a, 4)` | Integer addition |
| 500 | `0x7c9906` | **CAST** | `(unique, 0x1000070e, 4)` | `(unique, 0x1000026e, 4)` | Type cast without changing bit representation |
| 501 | `0x7c9906` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000712, 4)` | Type cast without changing bit representation |
| | | | | | |
| 502 | `0x7c990b` | **INT_ADD** | `(unique, 0x10000716, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 503 | `0x7c990b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 504 | `0x7c990b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000716, 4)` | Type cast without changing bit representation |
| | | | | | |
| 505 | `0x7c990e` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 506 | `0x7c9910` | **INT_ADD** | `(unique, 0x1000071a, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 507 | `0x7c9910` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 508 | `0x7c9910` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x8, 1)` | Bitwise OR |
| 509 | `0x7c9910` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 510 | `0x7c9910` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x7c9910` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000071a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 512 | `0x7c9914` | **INT_ADD** | `(unique, 0x1000071e, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 513 | `0x7c9914` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 514 | `0x7c9914` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x7c9914` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000071e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 516 | `0x7c9917` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x7c9917` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x7c9917` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x7c9917` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x7c9917` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x7c9917` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x7c9917` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x7c9917` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 524 | `0x7c991b` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 525 | `0x7c991d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff64, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 526 | `0x7c991f` | **CBRANCH** | `` | `(ram, 0x7c99c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 527 | `0x7c992c` | **INT_ADD** | `(unique, 0x10000722, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34, 4)` | Integer addition |
| 528 | `0x7c992c` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000722, 4)` | Type cast without changing bit representation |
| | | | | | |
| 529 | `0x7c9933` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x7c9933` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x7c9933` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x7c9933` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x7c9933` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x7c9933` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x7c9933` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(register, 0x0, 2), (stack, 0xffffffffffffff6c, 2)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x7c9933` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6e, 2)` | `(unique, 0x17100, 2), (stack, 0xffffffffffffff6e, 2)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x7c9933` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x7c9933` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x7c9933` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x7c9933` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x7c9933` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x7c9933` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x7c9933` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x7c9933` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x7c9933` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x7c9933` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x7c9933` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 548 | `0x7c993a` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 549 | `0x7c993a` | **INT_LEFT** | `(register, 0x0, 4)` | `(const, 0x10, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 550 | `0x7c993a` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 551 | `0x7c9940` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise AND |
| 552 | `0x7c9940` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 553 | `0x7c9942` | **CBRANCH** | `` | `(ram, 0x7c9948, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 554 | `0x7c9944` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 555 | `0x7c9946` | **BRANCH** | `` | `(ram, 0x7c994f, 1)` | Unconditional jump to target address |
| | | | | | |
| 556 | `0x7c994c` | **INT_SUB** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 557 | `0x7c994f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 2)` | Store value to memory address |
| 558 | `0x7c994f` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 559 | `0x7c994f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x7c994f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x7c994f` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x7c994f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x7c994f` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x7c994f` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x7c994f` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x7c994f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x7c994f` | **PTRSUB** | `(unique, 0x1000027e, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| 568 | `0x7c994f` | **INT_MULT** | `(unique, 0x1000058a, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 569 | `0x7c994f` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000027e, 4), (unique, 0x1000058a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 570 | `0x7c995b` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 571 | `0x7c995e` | **INT_ADD** | `(unique, 0x10000726, 4)` | `(stack, 0x8, 4), (const, 0x3c, 4)` | Integer addition |
| 572 | `0x7c995e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 573 | `0x7c995e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000726, 4)` | Type cast without changing bit representation |
| | | | | | |
| 574 | `0x7c9961` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | Integer addition |
| | | | | | |
| 575 | `0x7c9965` | **INT_ADD** | `(unique, 0x1000072a, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4)` | Integer addition |
| 576 | `0x7c9965` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 577 | `0x7c9965` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000072a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 578 | `0x7c9969` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 579 | `0x7c9969` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000072e, 4), (unique, 0x17...` | Store value to memory address |
| 580 | `0x7c9969` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x7c9969` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x7c9969` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x7c9969` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x7c9969` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x7c9969` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x7c9969` | **INT_ADD** | `(unique, 0x1000028a, 4)` | `(unique, 0x7200, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 587 | `0x7c9969` | **PTRSUB** | `(unique, 0x1000028e, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| 588 | `0x7c9969` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000028e, 4), (unique, 0x1000028a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 589 | `0x7c9969` | **CAST** | `(unique, 0x1000072e, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 590 | `0x7c9972` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffff60, 4)` | Load value from memory address |
| | | | | | |
| 591 | `0x7c9975` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x755aa0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 592 | `0x7c9975` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x7c9975` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x7c9975` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x7c9975` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x7c9975` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x7c9975` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x7c9975` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x7c9975` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x7c9975` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x7c9975` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x7c9975` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x7c9975` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x7c9975` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x7c9975` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x7c9975` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x7c9975` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 608 | `0x7c997a` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 609 | `0x7c997a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 1)` | Store value to memory address |
| 610 | `0x7c997a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x7c997a` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x7c997a` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x7c997a` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x7c997a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x7c997a` | **PTRSUB** | `(unique, 0x1000029e, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| 616 | `0x7c997a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000029e, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 617 | `0x7c9984` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 618 | `0x7c9984` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 619 | `0x7c9984` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x7c9984` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x7c9984` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x7c9984` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x7c9984` | **INT_ADD** | `(unique, 0x100002aa, 4)` | `(unique, 0x7200, 4), (const, 0x1, 4)` | Integer addition |
| 624 | `0x7c9984` | **PTRSUB** | `(unique, 0x100002ae, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| 625 | `0x7c9984` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002ae, 4), (unique, 0x100002aa, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 626 | `0x7c9989` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 627 | `0x7c9989` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x5, 1)` | Store value to memory address |
| 628 | `0x7c9989` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x7c9989` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x7c9989` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x7c9989` | **INT_ADD** | `(unique, 0x100002ba, 4)` | `(unique, 0x7200, 4), (const, 0x2, 4)` | Integer addition |
| 632 | `0x7c9989` | **PTRSUB** | `(unique, 0x100002be, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| 633 | `0x7c9989` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002be, 4), (unique, 0x100002ba, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 634 | `0x7c998e` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 635 | `0x7c998e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 1)` | Store value to memory address |
| 636 | `0x7c998e` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x7c998e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x7c998e` | **INT_ADD** | `(unique, 0x100002ca, 4)` | `(unique, 0x7200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 639 | `0x7c998e` | **PTRSUB** | `(unique, 0x100002ce, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| 640 | `0x7c998e` | **INT_ADD** | `(unique, 0x10000736, 4)` | `(unique, 0x10000732, 4), (unique, 0x100002ca, 4)` | Integer addition |
| 641 | `0x7c998e` | **CAST** | `(unique, 0x10000732, 4)` | `(unique, 0x100002ce, 4)` | Type cast without changing bit representation |
| 642 | `0x7c998e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000736, 4)` | Type cast without changing bit representation |
| | | | | | |
| 643 | `0x7c9992` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7522e0, 8), (register, 0x0, 1)` | Direct function call |
| 644 | `0x7c9992` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x7c9992` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x7c9992` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x7c9992` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x7c9992` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x7c9992` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x7c9992` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x7c9992` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x7c9992` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x7c9992` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x7c9992` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x7c9992` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x7c9992` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x7c9992` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x7c9992` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x7c9992` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 660 | `0x7c9997` | **INT_ADD** | `(unique, 0x1000073a, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4)` | Integer addition |
| 661 | `0x7c9997` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 662 | `0x7c9997` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000073a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 663 | `0x7c999f` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 664 | `0x7c99a5` | **INT_ADD** | `(unique, 0x1000073e, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4)` | Integer addition |
| 665 | `0x7c99a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 666 | `0x7c99a5` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x7c99a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000073e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 668 | `0x7c99aa` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 669 | `0x7c99aa` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x10, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 670 | `0x7c99b3` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 671 | `0x7c99ba` | **INT_ADD** | `(unique, 0x10000742, 4)` | `(unique, 0x6c00, 4), (const, 0xc, 4)` | Integer addition |
| 672 | `0x7c99ba` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 673 | `0x7c99ba` | **INT_OR** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (register, 0x8, 2)` | Bitwise OR |
| 674 | `0x7c99ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 675 | `0x7c99ba` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 676 | `0x7c99ba` | **INDIRECT** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x7c99ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000742, 4)` | Type cast without changing bit representation |
| | | | | | |
| 678 | `0x7c99be` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 679 | `0x7c99bf` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 680 | `0x7c99c0` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (stack, 0xffffffffffffff64, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 681 | `0x7c99c2` | **CBRANCH** | `` | `(ram, 0x7c9933, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 682 | `0x7c99c8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x7c99c8` | **MULTIEQUAL** | `(ram, 0xc978a8, 4)` | `(ram, 0xc978a8, 4), (ram, 0xc978a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x7c99c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x7c99c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x7c99c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(register, 0x0, 2), (stack, 0xffffffffffffff6c, 2)` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x7c99c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6e, 2)` | `(unique, 0x17100, 2), (stack, 0xffffffffffffff6e, 2)` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x7c99c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x7c99c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x7c99c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x7c99c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x7c99c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x7c99c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x7c99c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x7c99c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x7c99c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x7c99c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x7c99c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 699 | `0x7c99d0` | **INT_SUB** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 700 | `0x7c99d3` | **INT_ADD** | `(unique, 0x10000746, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x10, 4)` | Integer addition |
| 701 | `0x7c99d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 702 | `0x7c99d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000746, 4)` | Type cast without changing bit representation |
| | | | | | |
| 703 | `0x7c99d9` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 704 | `0x7c99d9` | **CBRANCH** | `` | `(ram, 0x7c9a90, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 705 | `0x7c99d9` | **SUBPIECE** | `(register, 0x8, 2)` | `(unique, 0x6600, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 706 | `0x7c99e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x8, 2)` | Store value to memory address |
| 707 | `0x7c99e1` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x7c99e1` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x7c99e1` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x7c99e1` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x7c99e1` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x7c99e1` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x7c99e1` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x7c99e1` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x7c99e1` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x7c99e1` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x7c99e1` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x7c99e1` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x7c99e1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x7c99e1` | **PTRSUB** | `(unique, 0x100002e2, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| 721 | `0x7c99e1` | **INT_MULT** | `(unique, 0x10000592, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 722 | `0x7c99e1` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002e2, 4), (unique, 0x10000592, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 723 | `0x7c99e6` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 724 | `0x7c99e9` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 725 | `0x7c99e9` | **INT_ADD** | `(unique, 0x1000074a, 4)` | `(unique, 0x7100, 4), (unique, 0x6600, 4)` | Integer addition |
| 726 | `0x7c99e9` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000074a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 727 | `0x7c99ed` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 728 | `0x7c99ed` | **INT_ADD** | `(unique, 0x1000074e, 4)` | `(unique, 0x7100, 4), (unique, 0x6600, 4)` | Integer addition |
| 729 | `0x7c99ed` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 730 | `0x7c99ed` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000074e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 731 | `0x7c99f2` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 732 | `0x7c99f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000752, 4), (unique, 0x17...` | Store value to memory address |
| 733 | `0x7c99f2` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x7c99f2` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x7c99f2` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x7c99f2` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x7c99f2` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x7c99f2` | **INDIRECT** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x7c99f2` | **INDIRECT** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x7c99f2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x7c99f2` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x7c99f2` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x7c99f2` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x7c99f2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x7c99f2` | **INT_ADD** | `(unique, 0x100002ee, 4)` | `(unique, 0x7200, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 746 | `0x7c99f2` | **PTRSUB** | `(unique, 0x100002f2, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| 747 | `0x7c99f2` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002f2, 4), (unique, 0x100002ee, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 748 | `0x7c99f2` | **CAST** | `(unique, 0x10000752, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 749 | `0x7c99f7` | **INT_ADD** | `(unique, 0x10000756, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x10, 4)` | Integer addition |
| 750 | `0x7c99f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 751 | `0x7c99f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000756, 4)` | Type cast without changing bit representation |
| | | | | | |
| 752 | `0x7c99fa` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |

---

[Next part →](pcode_2.md)