_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007c51d0`

> **Function:** `FUN_007c51d0` | **Entry:** `0x7c51d0` | **Total ops:** 1863

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f0340` | `0x7f0340` | — | [method.md](../FUN_007f0340_0x7f0340/method.md) | No |
| `FUN_007f0990` | `0x7f0990` | — | [method.md](../FUN_007f0990_0x7f0990/method.md) | No |
| `FUN_007f18b0` | `0x7f18b0` | — | [method.md](../FUN_007f18b0_0x7f18b0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007f0910` | `0x7f0910` | — | [method.md](../FUN_007f0910_0x7f0910/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| float | float | — |
| float[5] | float[5 | — |
| int | int | — |
| undefined4 | undefined4 | — |
| uint[4] | uint[4 | — |
| undefined * | undefined | — |
| byte * | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c51e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x7c51e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000055, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x7c51e4` | **INT_AND** | `(unique, 0x10000055, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x7c51eb` | **CBRANCH** | `` | `(ram, 0x7c5622, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7c51f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x7c51f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x7c51f4` | **INT_ADD** | `(unique, 0x10000903, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 7 | `0x7c51f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x7c51f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000903, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7c51f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x7c51f9` | **CBRANCH** | `` | `(ram, 0x7c534b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x7c5200` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f0340, 8), (unique, 0x17200, 4)` | Direct function call |
| 12 | `0x7c5200` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7c5200` | **INDIRECT** | `(stack, 0xfffffffffffff630, 4)` | `(stack, 0xfffffffffffff630, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7c5200` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7c5200` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7c5200` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7c5200` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7c5200` | **INDIRECT** | `(stack, 0xfffffffffffff644, 4)` | `(stack, 0xfffffffffffff644, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7c5200` | **INDIRECT** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7c5200` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7c5200` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7c5200` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7c5200` | **INDIRECT** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7c5200` | **INDIRECT** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7c5200` | **INDIRECT** | `(stack, 0xfffffffffffff668, 4)` | `(stack, 0xfffffffffffff668, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7c5200` | **INDIRECT** | `(stack, 0xfffffffffffff674, 4)` | `(stack, 0xfffffffffffff674, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7c5200` | **INDIRECT** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7c5200` | **INDIRECT** | `(stack, 0xfffffffffffff684, 4)` | `(stack, 0xfffffffffffff684, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7c5200` | **INDIRECT** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7c5200` | **INDIRECT** | `(stack, 0xfffffffffffff68c, 4)` | `(stack, 0xfffffffffffff68c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7c5200` | **INDIRECT** | `(stack, 0xfffffffffffff690, 4)` | `(stack, 0xfffffffffffff690, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7c5200` | **INDIRECT** | `(stack, 0xfffffffffffff694, 4)` | `(stack, 0xfffffffffffff694, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7c5200` | **INDIRECT** | `(stack, 0xfffffffffffff698, 4)` | `(stack, 0xfffffffffffff698, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7c5200` | **INDIRECT** | `(stack, 0xfffffffffffff6a0, 4)` | `(stack, 0xfffffffffffff6a0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7c5200` | **INDIRECT** | `(stack, 0xfffffffffffff6a4, 4)` | `(stack, 0xfffffffffffff6a4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7c5200` | **INDIRECT** | `(stack, 0xfffffffffffff6a8, 4)` | `(stack, 0xfffffffffffff6a8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7c5200` | **INDIRECT** | `(stack, 0xfffffffffffff6b0, 4)` | `(stack, 0xfffffffffffff6b0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7c5200` | **INDIRECT** | `(stack, 0xfffffffffffff6b4, 4)` | `(stack, 0xfffffffffffff6b4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7c5200` | **INDIRECT** | `(stack, 0xfffffffffffff6b8, 4)` | `(stack, 0xfffffffffffff6b8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x7c5208` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x7c520a` | **CBRANCH** | `` | `(ram, 0x7c52f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x7c5211` | **CALL** | `(unique, 0x10000913, 4)` | `(ram, 0x7f0990, 8), (unique, 0x17200, 4)` | Direct function call |
| 43 | `0x7c5211` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7c5211` | **INDIRECT** | `(stack, 0xfffffffffffff630, 4)` | `(stack, 0xfffffffffffff630, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7c5211` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7c5211` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7c5211` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7c5211` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7c5211` | **INDIRECT** | `(stack, 0xfffffffffffff644, 4)` | `(stack, 0xfffffffffffff644, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7c5211` | **INDIRECT** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7c5211` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7c5211` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7c5211` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7c5211` | **INDIRECT** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7c5211` | **INDIRECT** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7c5211` | **INDIRECT** | `(stack, 0xfffffffffffff668, 4)` | `(stack, 0xfffffffffffff668, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7c5211` | **INDIRECT** | `(stack, 0xfffffffffffff674, 4)` | `(stack, 0xfffffffffffff674, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7c5211` | **INDIRECT** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7c5211` | **INDIRECT** | `(stack, 0xfffffffffffff684, 4)` | `(stack, 0xfffffffffffff684, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7c5211` | **INDIRECT** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7c5211` | **INDIRECT** | `(stack, 0xfffffffffffff68c, 4)` | `(stack, 0xfffffffffffff68c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7c5211` | **INDIRECT** | `(stack, 0xfffffffffffff690, 4)` | `(stack, 0xfffffffffffff690, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7c5211` | **INDIRECT** | `(stack, 0xfffffffffffff694, 4)` | `(stack, 0xfffffffffffff694, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7c5211` | **INDIRECT** | `(stack, 0xfffffffffffff698, 4)` | `(stack, 0xfffffffffffff698, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7c5211` | **INDIRECT** | `(stack, 0xfffffffffffff6a0, 4)` | `(stack, 0xfffffffffffff6a0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7c5211` | **INDIRECT** | `(stack, 0xfffffffffffff6a4, 4)` | `(stack, 0xfffffffffffff6a4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7c5211` | **INDIRECT** | `(stack, 0xfffffffffffff6a8, 4)` | `(stack, 0xfffffffffffff6a8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7c5211` | **INDIRECT** | `(stack, 0xfffffffffffff6b0, 4)` | `(stack, 0xfffffffffffff6b0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7c5211` | **INDIRECT** | `(stack, 0xfffffffffffff6b4, 4)` | `(stack, 0xfffffffffffff6b4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7c5211` | **INDIRECT** | `(stack, 0xfffffffffffff6b8, 4)` | `(stack, 0xfffffffffffff6b8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7c5211` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000913, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x7c5216` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x7c521d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffff680, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 74 | `0x7c5224` | **COPY** | `(unique, 0x10000877, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 75 | `0x7c5224` | **COPY** | `(unique, 0x100008d7, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x7c5227` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 77 | `0x7c5227` | **CBRANCH** | `` | `(ram, 0x7c5229, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 78 | `0x7c5227` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 79 | `0x7c5227` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 80 | `0x7c5227` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 81 | `0x7c5227` | **BRANCH** | `` | `(ram, 0x7c5227, 1)` | Unconditional jump to target address |
| 82 | `0x7c5227` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x7c5227` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000877, 4), (unique, 0x1000087b, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x7c5227` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100008d7, 4), (unique, 0x100008db, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x7c5227` | **INDIRECT** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7c5227` | **MULTIEQUAL** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x7c5227` | **INDIRECT** | `(stack, 0xfffffffffffff684, 4)` | `(stack, 0xfffffffffffff684, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7c5227` | **MULTIEQUAL** | `(stack, 0xfffffffffffff684, 4)` | `(stack, 0xfffffffffffff684, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x7c5227` | **INDIRECT** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7c5227` | **MULTIEQUAL** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x7c5227` | **INDIRECT** | `(stack, 0xfffffffffffff68c, 4)` | `(stack, 0xfffffffffffff68c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7c5227` | **MULTIEQUAL** | `(stack, 0xfffffffffffff68c, 4)` | `(stack, 0xfffffffffffff68c, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x7c5227` | **INDIRECT** | `(stack, 0xfffffffffffff690, 4)` | `(stack, 0xfffffffffffff690, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7c5227` | **MULTIEQUAL** | `(stack, 0xfffffffffffff690, 4)` | `(stack, 0xfffffffffffff690, 4), (stack, 0xfffffffffffff69...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x7c5227` | **INDIRECT** | `(stack, 0xfffffffffffff694, 4)` | `(stack, 0xfffffffffffff694, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7c5227` | **MULTIEQUAL** | `(stack, 0xfffffffffffff694, 4)` | `(stack, 0xfffffffffffff694, 4), (stack, 0xfffffffffffff69...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x7c5227` | **INDIRECT** | `(stack, 0xfffffffffffff698, 4)` | `(stack, 0xfffffffffffff698, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7c5227` | **MULTIEQUAL** | `(stack, 0xfffffffffffff698, 4)` | `(stack, 0xfffffffffffff698, 4), (stack, 0xfffffffffffff69...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x7c5227` | **INDIRECT** | `(stack, 0xfffffffffffff6a0, 4)` | `(stack, 0xfffffffffffff6a0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7c5227` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6a0, 4)` | `(stack, 0xfffffffffffff6a0, 4), (stack, 0xfffffffffffff6a...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x7c5227` | **INDIRECT** | `(stack, 0xfffffffffffff6a4, 4)` | `(stack, 0xfffffffffffff6a4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7c5227` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6a4, 4)` | `(stack, 0xfffffffffffff6a4, 4), (stack, 0xfffffffffffff6a...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x7c5227` | **INDIRECT** | `(stack, 0xfffffffffffff6a8, 4)` | `(stack, 0xfffffffffffff6a8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7c5227` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6a8, 4)` | `(stack, 0xfffffffffffff6a8, 4), (stack, 0xfffffffffffff6a...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x7c5227` | **INDIRECT** | `(stack, 0xfffffffffffff6b0, 4)` | `(stack, 0xfffffffffffff6b0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7c5227` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6b0, 4)` | `(stack, 0xfffffffffffff6b0, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x7c5227` | **INDIRECT** | `(stack, 0xfffffffffffff6b4, 4)` | `(stack, 0xfffffffffffff6b4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7c5227` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6b4, 4)` | `(stack, 0xfffffffffffff6b4, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x7c5227` | **INDIRECT** | `(stack, 0xfffffffffffff6b8, 4)` | `(stack, 0xfffffffffffff6b8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7c5227` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6b8, 4)` | `(stack, 0xfffffffffffff6b8, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x7c5227` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 112 | `0x7c5227` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 113 | `0x7c5227` | **COPY** | `(unique, 0x1000087b, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 114 | `0x7c5227` | **COPY** | `(unique, 0x100008db, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x7c522d` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (unique, 0x100006...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x7c522d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff630, 4)` | `(stack, 0xfffffffffffff630, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x7c522d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x7c522d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x7c522d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x7c522d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x7c522d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff644, 4)` | `(stack, 0xfffffffffffff644, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x7c522d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x7c522d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x7c522d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x7c522d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x7c522d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (stack, 0xfffffffffffff66...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x7c522d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (stack, 0xfffffffffffff66...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x7c522d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff668, 4)` | `(stack, 0xfffffffffffff668, 4), (stack, 0xfffffffffffff66...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x7c522d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff674, 4)` | `(stack, 0xfffffffffffff674, 4), (stack, 0xfffffffffffff67...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x7c522d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x7c522d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff684, 4)` | `(stack, 0xfffffffffffff684, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x7c522d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x7c522d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff68c, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffff68c, 4), (uniq...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x7c522d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff690, 4)` | `(stack, 0xfffffffffffff690, 4), (stack, 0xfffffffffffff69...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x7c522d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff694, 4)` | `(stack, 0xfffffffffffff694, 4), (stack, 0xfffffffffffff69...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x7c522d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff698, 4)` | `(stack, 0xfffffffffffff698, 4), (stack, 0xfffffffffffff69...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x7c522d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6a0, 4)` | `(stack, 0xfffffffffffff6a0, 4), (stack, 0xfffffffffffff6a...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x7c522d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6a4, 4)` | `(stack, 0xfffffffffffff6a4, 4), (stack, 0xfffffffffffff6a...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x7c522d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6a8, 4)` | `(stack, 0xfffffffffffff6a8, 4), (stack, 0xfffffffffffff6a...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x7c522d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6b0, 4)` | `(stack, 0xfffffffffffff6b0, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x7c522d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6b4, 4)` | `(stack, 0xfffffffffffff6b4, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x7c522d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6b8, 4)` | `(stack, 0xfffffffffffff6b8, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 143 | `0x7c522f` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x2000, 4)` | Bitwise AND |
| 144 | `0x7c522f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 145 | `0x7c5239` | **CBRANCH** | `` | `(ram, 0x7c52b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x7c523b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x7c523b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x7c523e` | **INT_ADD** | `(unique, 0x10000917, 4)` | `(unique, 0x17200, 4), (const, 0xa0, 4)` | Integer addition |
| 149 | `0x7c523e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 150 | `0x7c523e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000917, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x7c5244` | **INT_ADD** | `(unique, 0x1000091b, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 152 | `0x7c5244` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x7c5244` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise AND |
| 154 | `0x7c5244` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 155 | `0x7c5244` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000091b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x7c5248` | **CBRANCH** | `` | `(ram, 0x7c52b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x7c5250` | **INT_ADD** | `(unique, 0x1000091f, 4)` | `(ram, 0xc97b24, 4), (const, 0xbc, 4)` | Integer addition |
| 158 | `0x7c5250` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 159 | `0x7c5250` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000091f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x7c5256` | **INT_ADD** | `(unique, 0x10000923, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 161 | `0x7c5256` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 162 | `0x7c5256` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7c5256` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000923, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x7c5259` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x7c5259` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 166 | `0x7c5262` | **INT_ADD** | `(unique, 0x10000927, 4)` | `(unique, 0x17200, 4), (const, 0xa0, 4)` | Integer addition |
| 167 | `0x7c5262` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 168 | `0x7c5262` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000927, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x7c5268` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xc97b24, 4), (const, 0xbc, 4)` | Integer addition |
| | | | | | |
| 170 | `0x7c526e` | **INT_ADD** | `(unique, 0x1000092b, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 171 | `0x7c526e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 172 | `0x7c526e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7c526e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000092b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x7c5271` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x7c5271` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x7c527a` | **INT_ADD** | `(unique, 0x1000092f, 4)` | `(unique, 0x17200, 4), (const, 0xa0, 4)` | Integer addition |
| 177 | `0x7c527a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 178 | `0x7c527a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000092f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x7c5280` | **INT_ADD** | `(unique, 0x10000933, 4)` | `(ram, 0xc97b24, 4), (const, 0xbc, 4)` | Integer addition |
| 180 | `0x7c5280` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 181 | `0x7c5280` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000933, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x7c5286` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 183 | `0x7c5289` | **INT_ADD** | `(unique, 0x10000937, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 184 | `0x7c5289` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 185 | `0x7c5289` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x7c5289` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000937, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x7c528c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x7c528c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x7c5295` | **INT_ADD** | `(unique, 0x1000093b, 4)` | `(unique, 0x17200, 4), (const, 0xa0, 4)` | Integer addition |
| 190 | `0x7c5295` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 191 | `0x7c5295` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000093b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x7c529b` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 193 | `0x7c529e` | **INT_ADD** | `(unique, 0x1000093f, 4)` | `(ram, 0xc97b24, 4), (const, 0xbc, 4)` | Integer addition |
| 194 | `0x7c529e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 195 | `0x7c529e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x7c529e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000093f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x7c52a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x7c52a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 199 | `0x7c52a7` | **INT_ADD** | `(unique, 0x10000943, 4)` | `(unique, 0x17200, 4), (const, 0xa0, 4)` | Integer addition |
| 200 | `0x7c52a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 201 | `0x7c52a7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000943, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x7c52ad` | **INT_ADD** | `(unique, 0x10000947, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 203 | `0x7c52ad` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x7c52ad` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x2, 1)` | Bitwise OR |
| 205 | `0x7c52ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 206 | `0x7c52ad` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7c52ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000947, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x7c52b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x7c52b1` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x7c52b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x7c52b4` | **COPY** | `(stack, 0xfffffffffffff600, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x7c52bc` | **INT_ADD** | `(unique, 0x1000094b, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 213 | `0x7c52bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x7c52bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000094b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x7c52bf` | **INT_ADD** | `(unique, 0x1000094f, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 216 | `0x7c52bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x7c52bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000094f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x7c52c6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| | | | | | |
| 219 | `0x7c52c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x7c52c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x7c52cc` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffff840, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 222 | `0x7c52d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x7c52d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 224 | `0x7c52e0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000953, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 225 | `0x7c52e0` | **CBRANCH** | `` | `(ram, 0x7c5b50, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 226 | `0x7c52e0` | **CAST** | `(unique, 0x10000953, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x7c52e6` | **INT_ADD** | `(unique, 0x10000957, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 228 | `0x7c52e6` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000957, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x7c52ed` | **BRANCH** | `` | `(ram, 0x7c53ef, 1)` | Unconditional jump to target address |
| | | | | | |
| 230 | `0x7c52f2` | **INT_ADD** | `(unique, 0x10000907, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 231 | `0x7c52f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000907, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x7c52f5` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x7c52fa` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffff680, 4)` | Pointer subtraction or struct field offset access |
| 234 | `0x7c52fa` | **COPY** | `(unique, 0x1000086f, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 235 | `0x7c52fa` | **COPY** | `(unique, 0x100008cf, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x7c5301` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 237 | `0x7c5301` | **CBRANCH** | `` | `(ram, 0x7c5303, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 238 | `0x7c5301` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 239 | `0x7c5301` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 240 | `0x7c5301` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 241 | `0x7c5301` | **BRANCH** | `` | `(ram, 0x7c5301, 1)` | Unconditional jump to target address |
| 242 | `0x7c5301` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x7c5301` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000086f, 4), (unique, 0x10000873, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x7c5301` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100008cf, 4), (unique, 0x100008d3, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x7c5301` | **INDIRECT** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x7c5301` | **MULTIEQUAL** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x7c5301` | **INDIRECT** | `(stack, 0xfffffffffffff684, 4)` | `(stack, 0xfffffffffffff684, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7c5301` | **MULTIEQUAL** | `(stack, 0xfffffffffffff684, 4)` | `(stack, 0xfffffffffffff684, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x7c5301` | **INDIRECT** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7c5301` | **MULTIEQUAL** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x7c5301` | **INDIRECT** | `(stack, 0xfffffffffffff68c, 4)` | `(stack, 0xfffffffffffff68c, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7c5301` | **MULTIEQUAL** | `(stack, 0xfffffffffffff68c, 4)` | `(stack, 0xfffffffffffff68c, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x7c5301` | **INDIRECT** | `(stack, 0xfffffffffffff690, 4)` | `(stack, 0xfffffffffffff690, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7c5301` | **MULTIEQUAL** | `(stack, 0xfffffffffffff690, 4)` | `(stack, 0xfffffffffffff690, 4), (stack, 0xfffffffffffff69...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x7c5301` | **INDIRECT** | `(stack, 0xfffffffffffff694, 4)` | `(stack, 0xfffffffffffff694, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7c5301` | **MULTIEQUAL** | `(stack, 0xfffffffffffff694, 4)` | `(stack, 0xfffffffffffff694, 4), (stack, 0xfffffffffffff69...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x7c5301` | **INDIRECT** | `(stack, 0xfffffffffffff698, 4)` | `(stack, 0xfffffffffffff698, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7c5301` | **MULTIEQUAL** | `(stack, 0xfffffffffffff698, 4)` | `(stack, 0xfffffffffffff698, 4), (stack, 0xfffffffffffff69...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x7c5301` | **INDIRECT** | `(stack, 0xfffffffffffff6a0, 4)` | `(stack, 0xfffffffffffff6a0, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7c5301` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6a0, 4)` | `(stack, 0xfffffffffffff6a0, 4), (stack, 0xfffffffffffff6a...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x7c5301` | **INDIRECT** | `(stack, 0xfffffffffffff6a4, 4)` | `(stack, 0xfffffffffffff6a4, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x7c5301` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6a4, 4)` | `(stack, 0xfffffffffffff6a4, 4), (stack, 0xfffffffffffff6a...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x7c5301` | **INDIRECT** | `(stack, 0xfffffffffffff6a8, 4)` | `(stack, 0xfffffffffffff6a8, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x7c5301` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6a8, 4)` | `(stack, 0xfffffffffffff6a8, 4), (stack, 0xfffffffffffff6a...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x7c5301` | **INDIRECT** | `(stack, 0xfffffffffffff6b0, 4)` | `(stack, 0xfffffffffffff6b0, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x7c5301` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6b0, 4)` | `(stack, 0xfffffffffffff6b0, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x7c5301` | **INDIRECT** | `(stack, 0xfffffffffffff6b4, 4)` | `(stack, 0xfffffffffffff6b4, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x7c5301` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6b4, 4)` | `(stack, 0xfffffffffffff6b4, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x7c5301` | **INDIRECT** | `(stack, 0xfffffffffffff6b8, 4)` | `(stack, 0xfffffffffffff6b8, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x7c5301` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6b8, 4)` | `(stack, 0xfffffffffffff6b8, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x7c5301` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 272 | `0x7c5301` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 273 | `0x7c5301` | **COPY** | `(unique, 0x10000873, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 274 | `0x7c5301` | **COPY** | `(unique, 0x100008d3, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x7c5303` | **INT_ADD** | `(unique, 0x1000090b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 276 | `0x7c5303` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x7c5303` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000090b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x7c5306` | **INT_NOTEQUAL** | `(unique, 0x100006f4, 1)` | `(unique, 0x100006f0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 279 | `0x7c5308` | **CBRANCH** | `` | `(ram, 0x7c5229, 1), (unique, 0x100006f4, 1)` | Conditional branch based on boolean condition |
| 280 | `0x7c5308` | **MULTIEQUAL** | `(unique, 0x100006f0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x7c5308` | **MULTIEQUAL** | `(unique, 0x100006f5, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x7c5308` | **MULTIEQUAL** | `(unique, 0x100006f9, 4)` | `(stack, 0xfffffffffffff630, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x7c5308` | **MULTIEQUAL** | `(unique, 0x100006fd, 4)` | `(stack, 0xfffffffffffff634, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x7c5308` | **MULTIEQUAL** | `(unique, 0x10000701, 4)` | `(stack, 0xfffffffffffff638, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x7c5308` | **MULTIEQUAL** | `(unique, 0x10000705, 4)` | `(stack, 0xfffffffffffff63c, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x7c5308` | **MULTIEQUAL** | `(unique, 0x10000709, 4)` | `(stack, 0xfffffffffffff640, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x7c5308` | **MULTIEQUAL** | `(unique, 0x1000070d, 4)` | `(stack, 0xfffffffffffff644, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x7c5308` | **MULTIEQUAL** | `(unique, 0x10000711, 4)` | `(stack, 0xfffffffffffff648, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x7c5308` | **MULTIEQUAL** | `(unique, 0x10000715, 4)` | `(stack, 0xfffffffffffff650, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x7c5308` | **MULTIEQUAL** | `(unique, 0x10000719, 4)` | `(stack, 0xfffffffffffff654, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x7c5308` | **MULTIEQUAL** | `(unique, 0x1000071d, 4)` | `(stack, 0xfffffffffffff658, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x7c5308` | **MULTIEQUAL** | `(unique, 0x10000721, 4)` | `(stack, 0xfffffffffffff660, 4), (stack, 0xfffffffffffff66...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x7c5308` | **MULTIEQUAL** | `(unique, 0x10000725, 4)` | `(stack, 0xfffffffffffff664, 4), (stack, 0xfffffffffffff66...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x7c5308` | **MULTIEQUAL** | `(unique, 0x10000729, 4)` | `(stack, 0xfffffffffffff668, 4), (stack, 0xfffffffffffff66...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x7c5308` | **MULTIEQUAL** | `(unique, 0x1000072d, 4)` | `(stack, 0xfffffffffffff674, 4), (stack, 0xfffffffffffff67...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x7c5308` | **MULTIEQUAL** | `(unique, 0x10000731, 4)` | `(stack, 0xfffffffffffff680, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x7c5308` | **MULTIEQUAL** | `(unique, 0x10000735, 4)` | `(stack, 0xfffffffffffff684, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x7c5308` | **MULTIEQUAL** | `(unique, 0x10000739, 4)` | `(stack, 0xfffffffffffff688, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x7c5308` | **MULTIEQUAL** | `(unique, 0x1000073d, 4)` | `(stack, 0xfffffffffffff68c, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x7c5308` | **MULTIEQUAL** | `(unique, 0x10000741, 4)` | `(stack, 0xfffffffffffff690, 4), (stack, 0xfffffffffffff69...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x7c5308` | **MULTIEQUAL** | `(unique, 0x10000745, 4)` | `(stack, 0xfffffffffffff694, 4), (stack, 0xfffffffffffff69...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x7c5308` | **MULTIEQUAL** | `(unique, 0x10000749, 4)` | `(stack, 0xfffffffffffff698, 4), (stack, 0xfffffffffffff69...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x7c5308` | **MULTIEQUAL** | `(unique, 0x1000074d, 4)` | `(stack, 0xfffffffffffff6a0, 4), (stack, 0xfffffffffffff6a...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x7c5308` | **MULTIEQUAL** | `(unique, 0x10000751, 4)` | `(stack, 0xfffffffffffff6a4, 4), (stack, 0xfffffffffffff6a...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x7c5308` | **MULTIEQUAL** | `(unique, 0x10000755, 4)` | `(stack, 0xfffffffffffff6a8, 4), (stack, 0xfffffffffffff6a...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x7c5308` | **MULTIEQUAL** | `(unique, 0x10000759, 4)` | `(stack, 0xfffffffffffff6b0, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x7c5308` | **MULTIEQUAL** | `(unique, 0x1000075d, 4)` | `(stack, 0xfffffffffffff6b4, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x7c5308` | **MULTIEQUAL** | `(unique, 0x10000761, 4)` | `(stack, 0xfffffffffffff6b8, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 309 | `0x7c530e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 310 | `0x7c5313` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffff680, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 311 | `0x7c531a` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffff780, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 312 | `0x7c5321` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffff780, 4)` | Pointer subtraction or struct field offset access |
| 313 | `0x7c5321` | **COPY** | `(unique, 0x10000857, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| 314 | `0x7c5321` | **COPY** | `(unique, 0x100008b7, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 315 | `0x7c5328` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 316 | `0x7c5328` | **CBRANCH** | `` | `(ram, 0x7c532a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 317 | `0x7c5328` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 318 | `0x7c5328` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 319 | `0x7c5328` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 320 | `0x7c5328` | **BRANCH** | `` | `(ram, 0x7c5328, 1)` | Unconditional jump to target address |
| 321 | `0x7c5328` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x7c5328` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000857, 4), (unique, 0x1000085b, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x7c5328` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100008b7, 4), (unique, 0x100008bb, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x7c5328` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 325 | `0x7c5328` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 326 | `0x7c5328` | **COPY** | `(unique, 0x1000085b, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 327 | `0x7c5328` | **COPY** | `(unique, 0x100008bb, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 328 | `0x7c532a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006f0, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 329 | `0x7c532d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffff680, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 330 | `0x7c5337` | **CALL** | `` | `(ram, 0x7f18b0, 8), (unique, 0x7f00, 4), (unique, 0x7f00,...` | Direct function call |
| 331 | `0x7c5337` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100006f5, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x7c5337` | **INDIRECT** | `(stack, 0xfffffffffffff630, 4)` | `(unique, 0x100006f9, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x7c5337` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(unique, 0x100006fd, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x7c5337` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(unique, 0x10000701, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x7c5337` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(unique, 0x10000705, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x7c5337` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(unique, 0x10000709, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x7c5337` | **INDIRECT** | `(stack, 0xfffffffffffff644, 4)` | `(unique, 0x1000070d, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x7c5337` | **INDIRECT** | `(stack, 0xfffffffffffff648, 4)` | `(unique, 0x10000711, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x7c5337` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(unique, 0x10000715, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x7c5337` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(unique, 0x10000719, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x7c5337` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(unique, 0x1000071d, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x7c5337` | **INDIRECT** | `(stack, 0xfffffffffffff660, 4)` | `(unique, 0x10000721, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x7c5337` | **INDIRECT** | `(stack, 0xfffffffffffff664, 4)` | `(unique, 0x10000725, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x7c5337` | **INDIRECT** | `(stack, 0xfffffffffffff668, 4)` | `(unique, 0x10000729, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x7c5337` | **INDIRECT** | `(stack, 0xfffffffffffff674, 4)` | `(unique, 0x1000072d, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x7c5337` | **INDIRECT** | `(stack, 0xfffffffffffff680, 4)` | `(unique, 0x10000731, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x7c5337` | **INDIRECT** | `(stack, 0xfffffffffffff684, 4)` | `(unique, 0x10000735, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x7c5337` | **INDIRECT** | `(stack, 0xfffffffffffff688, 4)` | `(unique, 0x10000739, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x7c5337` | **INDIRECT** | `(stack, 0xfffffffffffff68c, 4)` | `(unique, 0x1000073d, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x7c5337` | **INDIRECT** | `(stack, 0xfffffffffffff690, 4)` | `(unique, 0x10000741, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x7c5337` | **INDIRECT** | `(stack, 0xfffffffffffff694, 4)` | `(unique, 0x10000745, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x7c5337` | **INDIRECT** | `(stack, 0xfffffffffffff698, 4)` | `(unique, 0x10000749, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x7c5337` | **INDIRECT** | `(stack, 0xfffffffffffff6a0, 4)` | `(unique, 0x1000074d, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x7c5337` | **INDIRECT** | `(stack, 0xfffffffffffff6a4, 4)` | `(unique, 0x10000751, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x7c5337` | **INDIRECT** | `(stack, 0xfffffffffffff6a8, 4)` | `(unique, 0x10000755, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x7c5337` | **INDIRECT** | `(stack, 0xfffffffffffff6b0, 4)` | `(unique, 0x10000759, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x7c5337` | **INDIRECT** | `(stack, 0xfffffffffffff6b4, 4)` | `(unique, 0x1000075d, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x7c5337` | **INDIRECT** | `(stack, 0xfffffffffffff6b8, 4)` | `(unique, 0x10000761, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 359 | `0x7c533c` | **INT_ADD** | `(unique, 0x1000090f, 4)` | `(unique, 0x100006f0, 4), (const, 0x4, 4)` | Integer addition |
| 360 | `0x7c533c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 361 | `0x7c533c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000090f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x7c5352` | **COPY** | `(stack, 0xfffffffffffff6a8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 363 | `0x7c535d` | **INT_OR** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffff68c, 4), (const, 0x20003, 4)` | Bitwise OR |
| | | | | | |
| 364 | `0x7c5362` | **COPY** | `(stack, 0xfffffffffffff694, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 365 | `0x7c536d` | **COPY** | `(stack, 0xfffffffffffff680, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 366 | `0x7c5378` | **COPY** | `(stack, 0xfffffffffffff690, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 367 | `0x7c5383` | **COPY** | `(stack, 0xfffffffffffff688, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 368 | `0x7c538e` | **COPY** | `(stack, 0xfffffffffffff684, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 369 | `0x7c5399` | **COPY** | `(stack, 0xfffffffffffff6a4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 370 | `0x7c53a4` | **COPY** | `(stack, 0xfffffffffffff6a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 371 | `0x7c53af` | **COPY** | `(stack, 0xfffffffffffff698, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 372 | `0x7c53ba` | **COPY** | `(stack, 0xfffffffffffff6b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 373 | `0x7c53c5` | **COPY** | `(stack, 0xfffffffffffff6b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 374 | `0x7c53d0` | **COPY** | `(stack, 0xfffffffffffff6b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 375 | `0x7c53e2` | **BRANCH** | `` | `(ram, 0x7c522d, 1)` | Unconditional jump to target address |
| | | | | | |
| 376 | `0x7c53ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x1000095b, 4)` | Integer equality comparison (==) |
| 377 | `0x7c53ef` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x7c53ef` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x7c53ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffff5f0, 4)` | `(unique, 0x7f00, 4), (stack, 0xfffffffffffff5f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x7c53ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffff5f4, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x7c53ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffff600, 4)` | `(stack, 0xfffffffffffff600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x7c53ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffff630, 4)` | `(stack, 0xfffffffffffff630, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x7c53ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x7c53ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x7c53ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x7c53ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x7c53ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffff644, 4)` | `(stack, 0xfffffffffffff644, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x7c53ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x7c53ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x7c53ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x7c53ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x7c53ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (stack, 0xfffffffffffff66...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x7c53ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (stack, 0xfffffffffffff66...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x7c53ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffff668, 4)` | `(stack, 0xfffffffffffff668, 4), (stack, 0xfffffffffffff66...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x7c53ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffff674, 4)` | `(stack, 0xfffffffffffff674, 4), (stack, 0xfffffffffffff67...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x7c53ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x7c53ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffff684, 4)` | `(stack, 0xfffffffffffff684, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x7c53ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x7c53ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffff68c, 4)` | `(stack, 0xfffffffffffff68c, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x7c53ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffff690, 4)` | `(stack, 0xfffffffffffff690, 4), (stack, 0xfffffffffffff69...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x7c53ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffff694, 4)` | `(stack, 0xfffffffffffff694, 4), (stack, 0xfffffffffffff69...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x7c53ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffff698, 4)` | `(stack, 0xfffffffffffff698, 4), (stack, 0xfffffffffffff69...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x7c53ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6a0, 4)` | `(stack, 0xfffffffffffff6a0, 4), (stack, 0xfffffffffffff6a...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x7c53ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6a4, 4)` | `(stack, 0xfffffffffffff6a4, 4), (stack, 0xfffffffffffff6a...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x7c53ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6a8, 4)` | `(stack, 0xfffffffffffff6a8, 4), (stack, 0xfffffffffffff6a...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x7c53ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6b0, 4)` | `(stack, 0xfffffffffffff6b0, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x7c53ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6b4, 4)` | `(stack, 0xfffffffffffff6b4, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x7c53ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6b8, 4)` | `(stack, 0xfffffffffffff6b8, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x7c53ef` | **PTRSUB** | `(unique, 0x10000594, 4)` | `(const, 0x0, 4), (const, 0x7c5b80, 4)` | Pointer subtraction or struct field offset access |
| 410 | `0x7c53ef` | **CAST** | `(unique, 0x1000095b, 4)` | `(unique, 0x10000594, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x7c53f5` | **CBRANCH** | `` | `(ram, 0x7c551c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 412 | `0x7c53fb` | **INT_ADD** | `(unique, 0x1000095f, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 413 | `0x7c53fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 414 | `0x7c53fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000095f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x7c53fe` | **INT_ADD** | `(unique, 0x10000963, 4)` | `(register, 0xc, 4), (const, 0xc, 4)` | Integer addition |
| 416 | `0x7c53fe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 417 | `0x7c53fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000963, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x7c5403` | **FLOAT_MULT** | `(unique, 0x100000b1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 419 | `0x7c5405` | **INT_ADD** | `(unique, 0x10000967, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer addition |
| 420 | `0x7c5405` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 421 | `0x7c5405` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000967, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x7c5408` | **INT_ADD** | `(unique, 0x1000096b, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 423 | `0x7c5408` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 424 | `0x7c5408` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000096b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x7c5419` | **FLOAT_MULT** | `(unique, 0x1000019d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 426 | `0x7c5423` | **FLOAT_MULT** | `(unique, 0x100001c1, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 427 | `0x7c542f` | **FLOAT_MULT** | `(unique, 0x10000185, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 428 | `0x7c5439` | **FLOAT_MULT** | `(unique, 0x100000d5, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 429 | `0x7c5441` | **FLOAT_MULT** | `(unique, 0x100000e1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 430 | `0x7c544b` | **FLOAT_MULT** | `(unique, 0x100000ed, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 431 | `0x7c5458` | **FLOAT_MULT** | `(unique, 0x10000115, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 432 | `0x7c5462` | **FLOAT_MULT** | `(unique, 0x100001cd, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 433 | `0x7c546a` | **FLOAT_ADD** | `(unique, 0x1000020d, 4)` | `(unique, 0x100001c1, 4), (unique, 0x1000019d, 4)` | Floating-point addition |
| | | | | | |
| 434 | `0x7c546e` | **FLOAT_ADD** | `(unique, 0x10000211, 4)` | `(unique, 0x1000020d, 4), (unique, 0x1000020d, 4)` | Floating-point addition |
| | | | | | |
| 435 | `0x7c5470` | **FLOAT_SUB** | `(unique, 0x10000215, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000211, 4)` | Floating-point subtraction |
| | | | | | |
| 436 | `0x7c547e` | **FLOAT_ADD** | `(unique, 0x100001dd, 4)` | `(unique, 0x100000e1, 4), (unique, 0x100001cd, 4)` | Floating-point addition |
| | | | | | |
| 437 | `0x7c5480` | **FLOAT_ADD** | `(unique, 0x100001fd, 4)` | `(unique, 0x100001dd, 4), (unique, 0x100001dd, 4)` | Floating-point addition |
| | | | | | |
| 438 | `0x7c548a` | **FLOAT_SUB** | `(unique, 0x1000013d, 4)` | `(unique, 0x100000d5, 4), (unique, 0x10000115, 4)` | Floating-point subtraction |
| | | | | | |
| 439 | `0x7c548c` | **FLOAT_ADD** | `(unique, 0x1000016d, 4)` | `(unique, 0x1000013d, 4), (unique, 0x1000013d, 4)` | Floating-point addition |
| | | | | | |
| 440 | `0x7c5496` | **FLOAT_SUB** | `(unique, 0x100001f1, 4)` | `(unique, 0x100000e1, 4), (unique, 0x100001cd, 4)` | Floating-point subtraction |
| | | | | | |
| 441 | `0x7c5498` | **FLOAT_ADD** | `(unique, 0x100001f5, 4)` | `(unique, 0x100001f1, 4), (unique, 0x100001f1, 4)` | Floating-point addition |
| | | | | | |
| 442 | `0x7c54a4` | **FLOAT_ADD** | `(unique, 0x10000225, 4)` | `(unique, 0x100001c1, 4), (unique, 0x100000b1, 4)` | Floating-point addition |
| | | | | | |
| 443 | `0x7c54a8` | **FLOAT_ADD** | `(unique, 0x10000229, 4)` | `(unique, 0x10000225, 4), (unique, 0x10000225, 4)` | Floating-point addition |
| | | | | | |
| 444 | `0x7c54aa` | **FLOAT_SUB** | `(unique, 0x1000022d, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000229, 4)` | Floating-point subtraction |
| | | | | | |
| 445 | `0x7c54bb` | **FLOAT_ADD** | `(unique, 0x1000023d, 4)` | `(unique, 0x100000ed, 4), (unique, 0x10000185, 4)` | Floating-point addition |
| | | | | | |
| 446 | `0x7c54bf` | **FLOAT_ADD** | `(unique, 0x10000241, 4)` | `(unique, 0x1000023d, 4), (unique, 0x1000023d, 4)` | Floating-point addition |
| | | | | | |
| 447 | `0x7c54c5` | **FLOAT_ADD** | `(unique, 0x10000161, 4)` | `(unique, 0x10000115, 4), (unique, 0x100000d5, 4)` | Floating-point addition |
| | | | | | |
| 448 | `0x7c54c9` | **FLOAT_ADD** | `(unique, 0x10000165, 4)` | `(unique, 0x10000161, 4), (unique, 0x10000161, 4)` | Floating-point addition |
| | | | | | |
| 449 | `0x7c54d3` | **FLOAT_SUB** | `(unique, 0x1000024d, 4)` | `(unique, 0x10000185, 4), (unique, 0x100000ed, 4)` | Floating-point subtraction |
| | | | | | |
| 450 | `0x7c54da` | **FLOAT_ADD** | `(unique, 0x10000251, 4)` | `(unique, 0x1000024d, 4), (unique, 0x1000024d, 4)` | Floating-point addition |
| | | | | | |
| 451 | `0x7c54e4` | **FLOAT_ADD** | `(unique, 0x1000025d, 4)` | `(unique, 0x1000019d, 4), (unique, 0x100000b1, 4)` | Floating-point addition |
| | | | | | |
| 452 | `0x7c54e8` | **FLOAT_ADD** | `(unique, 0x10000261, 4)` | `(unique, 0x1000025d, 4), (unique, 0x1000025d, 4)` | Floating-point addition |
| | | | | | |
| 453 | `0x7c54ea` | **FLOAT_SUB** | `(unique, 0x10000265, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000261, 4)` | Floating-point subtraction |
| | | | | | |
| 454 | `0x7c54f0` | **INT_ADD** | `(unique, 0x1000096f, 4)` | `(register, 0xc, 4), (const, 0x18, 4)` | Integer addition |
| 455 | `0x7c54f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 456 | `0x7c54f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000096f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x7c54f3` | **INT_ADD** | `(unique, 0x10000973, 4)` | `(register, 0xc, 4), (const, 0x1c, 4)` | Integer addition |
| 458 | `0x7c54f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 459 | `0x7c54f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000973, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x7c54f6` | **INT_ADD** | `(unique, 0x10000977, 4)` | `(register, 0xc, 4), (const, 0x20, 4)` | Integer addition |
| 461 | `0x7c54f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 462 | `0x7c54f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000977, 4)` | Type cast without changing bit representation |
| | | | | | |
| 463 | `0x7c54f9` | **COPY** | `(stack, 0xfffffffffffff63c, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 464 | `0x7c551a` | **BRANCH** | `` | `(ram, 0x7c5527, 1)` | Unconditional jump to target address |
| | | | | | |
| 465 | `0x7c551c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff630, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 466 | `0x7c5522` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x7600, 4), (register, 0xc...` | Indirect (virtual/computed) function call |
| 467 | `0x7c5522` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x7c5522` | **INDIRECT** | `(stack, 0xfffffffffffff630, 4)` | `(stack, 0xfffffffffffff630, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x7c5522` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x7c5522` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x7c5522` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x7c5522` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x7c5522` | **INDIRECT** | `(stack, 0xfffffffffffff644, 4)` | `(stack, 0xfffffffffffff644, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x7c5522` | **INDIRECT** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x7c5522` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x7c5522` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x7c5522` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x7c5522` | **INDIRECT** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x7c5522` | **INDIRECT** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x7c5522` | **INDIRECT** | `(stack, 0xfffffffffffff668, 4)` | `(stack, 0xfffffffffffff668, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x7c5522` | **INDIRECT** | `(stack, 0xfffffffffffff674, 4)` | `(stack, 0xfffffffffffff674, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x7c5522` | **INDIRECT** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x7c5522` | **INDIRECT** | `(stack, 0xfffffffffffff684, 4)` | `(stack, 0xfffffffffffff684, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x7c5522` | **INDIRECT** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x7c5522` | **INDIRECT** | `(stack, 0xfffffffffffff68c, 4)` | `(stack, 0xfffffffffffff68c, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x7c5522` | **INDIRECT** | `(stack, 0xfffffffffffff690, 4)` | `(stack, 0xfffffffffffff690, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x7c5522` | **INDIRECT** | `(stack, 0xfffffffffffff694, 4)` | `(stack, 0xfffffffffffff694, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x7c5522` | **INDIRECT** | `(stack, 0xfffffffffffff698, 4)` | `(stack, 0xfffffffffffff698, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x7c5522` | **INDIRECT** | `(stack, 0xfffffffffffff6a0, 4)` | `(stack, 0xfffffffffffff6a0, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x7c5522` | **INDIRECT** | `(stack, 0xfffffffffffff6a4, 4)` | `(stack, 0xfffffffffffff6a4, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x7c5522` | **INDIRECT** | `(stack, 0xfffffffffffff6a8, 4)` | `(stack, 0xfffffffffffff6a8, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x7c5522` | **INDIRECT** | `(stack, 0xfffffffffffff6b0, 4)` | `(stack, 0xfffffffffffff6b0, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x7c5522` | **INDIRECT** | `(stack, 0xfffffffffffff6b4, 4)` | `(stack, 0xfffffffffffff6b4, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x7c5522` | **INDIRECT** | `(stack, 0xfffffffffffff6b8, 4)` | `(stack, 0xfffffffffffff6b8, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 495 | `0x7c5527` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x7c5527` | **MULTIEQUAL** | `(stack, 0xfffffffffffff630, 4)` | `(unique, 0x10000215, 4), (stack, 0xfffffffffffff630, 4)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x7c5527` | **MULTIEQUAL** | `(stack, 0xfffffffffffff634, 4)` | `(unique, 0x100001fd, 4), (stack, 0xfffffffffffff634, 4)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x7c5527` | **MULTIEQUAL** | `(stack, 0xfffffffffffff638, 4)` | `(unique, 0x1000016d, 4), (stack, 0xfffffffffffff638, 4)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x7c5527` | **MULTIEQUAL** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x7c5527` | **MULTIEQUAL** | `(stack, 0xfffffffffffff640, 4)` | `(unique, 0x100001f5, 4), (stack, 0xfffffffffffff640, 4)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x7c5527` | **MULTIEQUAL** | `(stack, 0xfffffffffffff644, 4)` | `(unique, 0x1000022d, 4), (stack, 0xfffffffffffff644, 4)` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x7c5527` | **MULTIEQUAL** | `(stack, 0xfffffffffffff648, 4)` | `(unique, 0x10000241, 4), (stack, 0xfffffffffffff648, 4)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x7c5527` | **MULTIEQUAL** | `(stack, 0xfffffffffffff650, 4)` | `(unique, 0x10000165, 4), (stack, 0xfffffffffffff650, 4)` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x7c5527` | **MULTIEQUAL** | `(stack, 0xfffffffffffff654, 4)` | `(unique, 0x10000251, 4), (stack, 0xfffffffffffff654, 4)` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x7c5527` | **MULTIEQUAL** | `(stack, 0xfffffffffffff658, 4)` | `(unique, 0x10000265, 4), (stack, 0xfffffffffffff658, 4)` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x7c5527` | **MULTIEQUAL** | `(stack, 0xfffffffffffff660, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffff660, 4)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x7c5527` | **MULTIEQUAL** | `(stack, 0xfffffffffffff664, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffff664, 4)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x7c5527` | **MULTIEQUAL** | `(stack, 0xfffffffffffff668, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffff668, 4)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x7c5527` | **MULTIEQUAL** | `(stack, 0xfffffffffffff674, 4)` | `(unique, 0x100000ed, 4), (stack, 0xfffffffffffff674, 4)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x7c5527` | **MULTIEQUAL** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x7c5527` | **MULTIEQUAL** | `(stack, 0xfffffffffffff684, 4)` | `(stack, 0xfffffffffffff684, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x7c5527` | **MULTIEQUAL** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x7c5527` | **MULTIEQUAL** | `(stack, 0xfffffffffffff68c, 4)` | `(stack, 0xfffffffffffff68c, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x7c5527` | **MULTIEQUAL** | `(stack, 0xfffffffffffff690, 4)` | `(stack, 0xfffffffffffff690, 4), (stack, 0xfffffffffffff69...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x7c5527` | **MULTIEQUAL** | `(stack, 0xfffffffffffff694, 4)` | `(stack, 0xfffffffffffff694, 4), (stack, 0xfffffffffffff69...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x7c5527` | **MULTIEQUAL** | `(stack, 0xfffffffffffff698, 4)` | `(stack, 0xfffffffffffff698, 4), (stack, 0xfffffffffffff69...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x7c5527` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6a0, 4)` | `(stack, 0xfffffffffffff6a0, 4), (stack, 0xfffffffffffff6a...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x7c5527` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6a4, 4)` | `(stack, 0xfffffffffffff6a4, 4), (stack, 0xfffffffffffff6a...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x7c5527` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6a8, 4)` | `(stack, 0xfffffffffffff6a8, 4), (stack, 0xfffffffffffff6a...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x7c5527` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6b0, 4)` | `(stack, 0xfffffffffffff6b0, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x7c5527` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6b4, 4)` | `(stack, 0xfffffffffffff6b4, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x7c5527` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6b8, 4)` | `(stack, 0xfffffffffffff6b8, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x7c5527` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffff680, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 524 | `0x7c552e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff630, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 525 | `0x7c5533` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffff740, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 526 | `0x7c553c` | **CALL** | `` | `(ram, 0x7f18b0, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 527 | `0x7c553c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x7c553c` | **INDIRECT** | `(stack, 0xfffffffffffff630, 4)` | `(stack, 0xfffffffffffff630, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x7c553c` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x7c553c` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x7c553c` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x7c553c` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x7c553c` | **INDIRECT** | `(stack, 0xfffffffffffff644, 4)` | `(stack, 0xfffffffffffff644, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x7c553c` | **INDIRECT** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x7c553c` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x7c553c` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x7c553c` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x7c553c` | **INDIRECT** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x7c553c` | **INDIRECT** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x7c553c` | **INDIRECT** | `(stack, 0xfffffffffffff668, 4)` | `(stack, 0xfffffffffffff668, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x7c553c` | **INDIRECT** | `(stack, 0xfffffffffffff674, 4)` | `(stack, 0xfffffffffffff674, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x7c553c` | **INDIRECT** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x7c553c` | **INDIRECT** | `(stack, 0xfffffffffffff684, 4)` | `(stack, 0xfffffffffffff684, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x7c553c` | **INDIRECT** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x7c553c` | **INDIRECT** | `(stack, 0xfffffffffffff68c, 4)` | `(stack, 0xfffffffffffff68c, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x7c553c` | **INDIRECT** | `(stack, 0xfffffffffffff690, 4)` | `(stack, 0xfffffffffffff690, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x7c553c` | **INDIRECT** | `(stack, 0xfffffffffffff694, 4)` | `(stack, 0xfffffffffffff694, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x7c553c` | **INDIRECT** | `(stack, 0xfffffffffffff698, 4)` | `(stack, 0xfffffffffffff698, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x7c553c` | **INDIRECT** | `(stack, 0xfffffffffffff6a0, 4)` | `(stack, 0xfffffffffffff6a0, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x7c553c` | **INDIRECT** | `(stack, 0xfffffffffffff6a4, 4)` | `(stack, 0xfffffffffffff6a4, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x7c553c` | **INDIRECT** | `(stack, 0xfffffffffffff6a8, 4)` | `(stack, 0xfffffffffffff6a8, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x7c553c` | **INDIRECT** | `(stack, 0xfffffffffffff6b0, 4)` | `(stack, 0xfffffffffffff6b0, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x7c553c` | **INDIRECT** | `(stack, 0xfffffffffffff6b4, 4)` | `(stack, 0xfffffffffffff6b4, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x7c553c` | **INDIRECT** | `(stack, 0xfffffffffffff6b8, 4)` | `(stack, 0xfffffffffffff6b8, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 555 | `0x7c5548` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 556 | `0x7c5548` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffff5f4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 557 | `0x7c554b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 558 | `0x7c554d` | **CBRANCH** | `` | `(ram, 0x7c559a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 559 | `0x7c5553` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000028d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 560 | `0x7c5553` | **INT_AND** | `(unique, 0x1000028d, 4)` | `(unique, 0x17200, 4), (const, 0x1000, 4)` | Bitwise AND |
| | | | | | |
| 561 | `0x7c5556` | **CBRANCH** | `` | `(ram, 0x7c5579, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 562 | `0x7c5558` | **INT_ADD** | `(unique, 0x1000097b, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 563 | `0x7c5558` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000097b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 564 | `0x7c555b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 565 | `0x7c5560` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff630, 4)` | Pointer subtraction or struct field offset access |
| 566 | `0x7c5560` | **COPY** | `(unique, 0x1000084f, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 567 | `0x7c5560` | **COPY** | `(unique, 0x100008af, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 568 | `0x7c5564` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 569 | `0x7c5564` | **CBRANCH** | `` | `(ram, 0x7c5566, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 570 | `0x7c5564` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 571 | `0x7c5564` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 572 | `0x7c5564` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 573 | `0x7c5564` | **BRANCH** | `` | `(ram, 0x7c5564, 1)` | Unconditional jump to target address |
| 574 | `0x7c5564` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x7c5564` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000084f, 4), (unique, 0x10000853, 4)` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x7c5564` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100008af, 4), (unique, 0x100008b3, 4)` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x7c5564` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x7c5564` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x7c5564` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 580 | `0x7c5564` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 581 | `0x7c5564` | **COPY** | `(unique, 0x10000853, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 582 | `0x7c5564` | **COPY** | `(unique, 0x100008b3, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 583 | `0x7c556a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 584 | `0x7c556c` | **CBRANCH** | `` | `(ram, 0x7c557d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 585 | `0x7c556f` | **CALL** | `` | `(ram, 0x7f0910, 8), (unique, 0x17200, 4)` | Direct function call |
| 586 | `0x7c556f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x7c556f` | **INDIRECT** | `(stack, 0xfffffffffffff630, 4)` | `(stack, 0xfffffffffffff630, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x7c556f` | **INDIRECT** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x7c556f` | **INDIRECT** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x7c556f` | **INDIRECT** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x7c556f` | **INDIRECT** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x7c556f` | **INDIRECT** | `(stack, 0xfffffffffffff644, 4)` | `(stack, 0xfffffffffffff644, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x7c556f` | **INDIRECT** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x7c556f` | **INDIRECT** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x7c556f` | **INDIRECT** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x7c556f` | **INDIRECT** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x7c556f` | **INDIRECT** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x7c556f` | **INDIRECT** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x7c556f` | **INDIRECT** | `(stack, 0xfffffffffffff668, 4)` | `(stack, 0xfffffffffffff668, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x7c556f` | **INDIRECT** | `(stack, 0xfffffffffffff674, 4)` | `(stack, 0xfffffffffffff674, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x7c556f` | **INDIRECT** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x7c556f` | **INDIRECT** | `(stack, 0xfffffffffffff684, 4)` | `(stack, 0xfffffffffffff684, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x7c556f` | **INDIRECT** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x7c556f` | **INDIRECT** | `(stack, 0xfffffffffffff68c, 4)` | `(stack, 0xfffffffffffff68c, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x7c556f` | **INDIRECT** | `(stack, 0xfffffffffffff690, 4)` | `(stack, 0xfffffffffffff690, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x7c556f` | **INDIRECT** | `(stack, 0xfffffffffffff694, 4)` | `(stack, 0xfffffffffffff694, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x7c556f` | **INDIRECT** | `(stack, 0xfffffffffffff698, 4)` | `(stack, 0xfffffffffffff698, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x7c556f` | **INDIRECT** | `(stack, 0xfffffffffffff6a0, 4)` | `(stack, 0xfffffffffffff6a0, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x7c556f` | **INDIRECT** | `(stack, 0xfffffffffffff6a4, 4)` | `(stack, 0xfffffffffffff6a4, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x7c556f` | **INDIRECT** | `(stack, 0xfffffffffffff6a8, 4)` | `(stack, 0xfffffffffffff6a8, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x7c556f` | **INDIRECT** | `(stack, 0xfffffffffffff6b0, 4)` | `(stack, 0xfffffffffffff6b0, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x7c556f` | **INDIRECT** | `(stack, 0xfffffffffffff6b4, 4)` | `(stack, 0xfffffffffffff6b4, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x7c556f` | **INDIRECT** | `(stack, 0xfffffffffffff6b8, 4)` | `(stack, 0xfffffffffffff6b8, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 614 | `0x7c5577` | **BRANCH** | `` | `(ram, 0x7c559a, 1)` | Unconditional jump to target address |
| | | | | | |
| 615 | `0x7c5579` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 616 | `0x7c557b` | **CBRANCH** | `` | `(ram, 0x7c559a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 617 | `0x7c557d` | **INT_ADD** | `(unique, 0x1000097f, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 618 | `0x7c557d` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x7c557d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000097f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 620 | `0x7c5580` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 621 | `0x7c5585` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffff740, 4)` | Pointer subtraction or struct field offset access |
| 622 | `0x7c5585` | **COPY** | `(unique, 0x10000847, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| 623 | `0x7c5585` | **COPY** | `(unique, 0x100008a7, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 624 | `0x7c558c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 625 | `0x7c558c` | **CBRANCH** | `` | `(ram, 0x7c558e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 626 | `0x7c558c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 627 | `0x7c558c` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 628 | `0x7c558c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 629 | `0x7c558c` | **BRANCH** | `` | `(ram, 0x7c558c, 1)` | Unconditional jump to target address |
| 630 | `0x7c558c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x7c558c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000847, 4), (unique, 0x1000084b, 4)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x7c558c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100008a7, 4), (unique, 0x100008ab, 4)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x7c558c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x7c558c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x7c558c` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 636 | `0x7c558c` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 637 | `0x7c558c` | **COPY** | `(unique, 0x1000084b, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 638 | `0x7c558c` | **COPY** | `(unique, 0x100008ab, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 639 | `0x7c558e` | **INT_ADD** | `(unique, 0x10000983, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 640 | `0x7c558e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 641 | `0x7c558e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000983, 4)` | Type cast without changing bit representation |
| | | | | | |
| 642 | `0x7c5591` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xfb, 1)` | Bitwise AND |
| | | | | | |
| 643 | `0x7c5594` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 644 | `0x7c5597` | **INT_ADD** | `(unique, 0x10000987, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 645 | `0x7c5597` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 646 | `0x7c5597` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x7c5597` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000987, 4)` | Type cast without changing bit representation |
| | | | | | |
| 648 | `0x7c559a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x7c559a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff630, 4)` | `(stack, 0xfffffffffffff630, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x7c559a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff634, 4)` | `(stack, 0xfffffffffffff634, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x7c559a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff638, 4)` | `(stack, 0xfffffffffffff638, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x7c559a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff63c, 4)` | `(stack, 0xfffffffffffff63c, 4), (stack, 0xfffffffffffff63...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x7c559a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff640, 4)` | `(stack, 0xfffffffffffff640, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x7c559a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff644, 4)` | `(stack, 0xfffffffffffff644, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x7c559a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff648, 4)` | `(stack, 0xfffffffffffff648, 4), (stack, 0xfffffffffffff64...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x7c559a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff650, 4)` | `(stack, 0xfffffffffffff650, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x7c559a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff654, 4)` | `(stack, 0xfffffffffffff654, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x7c559a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff658, 4)` | `(stack, 0xfffffffffffff658, 4), (stack, 0xfffffffffffff65...` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x7c559a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff660, 4)` | `(stack, 0xfffffffffffff660, 4), (stack, 0xfffffffffffff66...` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x7c559a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff664, 4)` | `(stack, 0xfffffffffffff664, 4), (stack, 0xfffffffffffff66...` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x7c559a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff668, 4)` | `(stack, 0xfffffffffffff668, 4), (stack, 0xfffffffffffff66...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x7c559a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff674, 4)` | `(stack, 0xfffffffffffff674, 4), (stack, 0xfffffffffffff67...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x7c559a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x7c559a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff684, 4)` | `(stack, 0xfffffffffffff684, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x7c559a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x7c559a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff68c, 4)` | `(stack, 0xfffffffffffff68c, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x7c559a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff690, 4)` | `(stack, 0xfffffffffffff690, 4), (stack, 0xfffffffffffff69...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x7c559a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff694, 4)` | `(stack, 0xfffffffffffff694, 4), (stack, 0xfffffffffffff69...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x7c559a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff698, 4)` | `(stack, 0xfffffffffffff698, 4), (stack, 0xfffffffffffff69...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x7c559a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6a0, 4)` | `(stack, 0xfffffffffffff6a0, 4), (stack, 0xfffffffffffff6a...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x7c559a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6a4, 4)` | `(stack, 0xfffffffffffff6a4, 4), (stack, 0xfffffffffffff6a...` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x7c559a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6a8, 4)` | `(stack, 0xfffffffffffff6a8, 4), (stack, 0xfffffffffffff6a...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x7c559a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6b0, 4)` | `(stack, 0xfffffffffffff6b0, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x7c559a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6b4, 4)` | `(stack, 0xfffffffffffff6b4, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x7c559a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6b8, 4)` | `(stack, 0xfffffffffffff6b8, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 676 | `0x7c559e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffff5f4, 4)` | Load value from memory address |
| | | | | | |
| 677 | `0x7c55a0` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 678 | `0x7c55a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 679 | `0x7c55a6` | **CBRANCH** | `` | `(ram, 0x7c55cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 680 | `0x7c55a6` | **COPY** | `(unique, 0x100008f3, 4)` | `(stack, 0xfffffffffffff5f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 681 | `0x7c55a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 682 | `0x7c55a9` | **CBRANCH** | `` | `(ram, 0x7c5615, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 683 | `0x7c55ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 684 | `0x7c55ac` | **CBRANCH** | `` | `(ram, 0x7c55e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 685 | `0x7c55b6` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 686 | `0x7c55bb` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffff680, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 687 | `0x7c55c2` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffff5f0, 4), (const, 0x10, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 688 | `0x7c55c2` | **COPY** | `(unique, 0x1000081f, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| 689 | `0x7c55c2` | **COPY** | `(unique, 0x1000087f, 4)` | `(stack, 0xfffffffffffff5f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 690 | `0x7c55c5` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 691 | `0x7c55c5` | **CBRANCH** | `` | `(ram, 0x7c55c7, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 692 | `0x7c55c5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 693 | `0x7c55c5` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 694 | `0x7c55c5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 695 | `0x7c55c5` | **BRANCH** | `` | `(ram, 0x7c55c5, 1)` | Unconditional jump to target address |
| 696 | `0x7c55c5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x7c55c5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000081f, 4), (unique, 0x10000823, 4)` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x7c55c5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000087f, 4), (unique, 0x10000883, 4)` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x7c55c5` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 700 | `0x7c55c5` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 701 | `0x7c55c5` | **COPY** | `(unique, 0x10000823, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 702 | `0x7c55c5` | **COPY** | `(unique, 0x10000883, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 703 | `0x7c55c5` | **COPY** | `(unique, 0x100008f7, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 704 | `0x7c55cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffff5f0, 4)` | `(unique, 0x100008f3, 4), (unique, 0x100008f7, 4)` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x7c55cb` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffff740, 4)` | Pointer subtraction or struct field offset access |
| 706 | `0x7c55cb` | **COPY** | `(unique, 0x100008fb, 4)` | `(stack, 0xfffffffffffff5f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 707 | `0x7c55d2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x7f00, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x7c55d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffff5f0, 4)` | `(unique, 0x100008fb, 4), (unique, 0x100008ff, 4)` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x7c55d2` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffff680, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 710 | `0x7c55d9` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 711 | `0x7c55d9` | **COPY** | `(unique, 0x1000083f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 712 | `0x7c55d9` | **COPY** | `(unique, 0x1000089f, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 713 | `0x7c55de` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 714 | `0x7c55de` | **CBRANCH** | `` | `(ram, 0x7c55e0, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 715 | `0x7c55de` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 716 | `0x7c55de` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 717 | `0x7c55de` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 718 | `0x7c55de` | **BRANCH** | `` | `(ram, 0x7c55de, 1)` | Unconditional jump to target address |
| 719 | `0x7c55de` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x7c55de` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000083f, 4), (unique, 0x10000843, 4)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x7c55de` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000089f, 4), (unique, 0x100008a3, 4)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x7c55de` | **INDIRECT** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x7c55de` | **MULTIEQUAL** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x7c55de` | **INDIRECT** | `(stack, 0xfffffffffffff684, 4)` | `(stack, 0xfffffffffffff684, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x7c55de` | **MULTIEQUAL** | `(stack, 0xfffffffffffff684, 4)` | `(stack, 0xfffffffffffff684, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x7c55de` | **INDIRECT** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x7c55de` | **MULTIEQUAL** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x7c55de` | **INDIRECT** | `(stack, 0xfffffffffffff68c, 4)` | `(stack, 0xfffffffffffff68c, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x7c55de` | **MULTIEQUAL** | `(stack, 0xfffffffffffff68c, 4)` | `(stack, 0xfffffffffffff68c, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x7c55de` | **INDIRECT** | `(stack, 0xfffffffffffff690, 4)` | `(stack, 0xfffffffffffff690, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x7c55de` | **MULTIEQUAL** | `(stack, 0xfffffffffffff690, 4)` | `(stack, 0xfffffffffffff690, 4), (stack, 0xfffffffffffff69...` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x7c55de` | **INDIRECT** | `(stack, 0xfffffffffffff694, 4)` | `(stack, 0xfffffffffffff694, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x7c55de` | **MULTIEQUAL** | `(stack, 0xfffffffffffff694, 4)` | `(stack, 0xfffffffffffff694, 4), (stack, 0xfffffffffffff69...` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x7c55de` | **INDIRECT** | `(stack, 0xfffffffffffff698, 4)` | `(stack, 0xfffffffffffff698, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x7c55de` | **MULTIEQUAL** | `(stack, 0xfffffffffffff698, 4)` | `(stack, 0xfffffffffffff698, 4), (stack, 0xfffffffffffff69...` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x7c55de` | **INDIRECT** | `(stack, 0xfffffffffffff6a0, 4)` | `(stack, 0xfffffffffffff6a0, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x7c55de` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6a0, 4)` | `(stack, 0xfffffffffffff6a0, 4), (stack, 0xfffffffffffff6a...` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x7c55de` | **INDIRECT** | `(stack, 0xfffffffffffff6a4, 4)` | `(stack, 0xfffffffffffff6a4, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x7c55de` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6a4, 4)` | `(stack, 0xfffffffffffff6a4, 4), (stack, 0xfffffffffffff6a...` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x7c55de` | **INDIRECT** | `(stack, 0xfffffffffffff6a8, 4)` | `(stack, 0xfffffffffffff6a8, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x7c55de` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6a8, 4)` | `(stack, 0xfffffffffffff6a8, 4), (stack, 0xfffffffffffff6a...` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x7c55de` | **INDIRECT** | `(stack, 0xfffffffffffff6b0, 4)` | `(stack, 0xfffffffffffff6b0, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x7c55de` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6b0, 4)` | `(stack, 0xfffffffffffff6b0, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x7c55de` | **INDIRECT** | `(stack, 0xfffffffffffff6b4, 4)` | `(stack, 0xfffffffffffff6b4, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x7c55de` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6b4, 4)` | `(stack, 0xfffffffffffff6b4, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x7c55de` | **INDIRECT** | `(stack, 0xfffffffffffff6b8, 4)` | `(stack, 0xfffffffffffff6b8, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x7c55de` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6b8, 4)` | `(stack, 0xfffffffffffff6b8, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x7c55de` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 749 | `0x7c55de` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 750 | `0x7c55de` | **COPY** | `(unique, 0x10000843, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 751 | `0x7c55de` | **COPY** | `(unique, 0x100008a3, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 752 | `0x7c55e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff5f0, 4)` | `(stack, 0xfffffffffffff5f0, 4), (stack, 0xfffffffffffff5f...` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x7c55e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff680, 4)` | `(stack, 0xfffffffffffff680, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x7c55e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff684, 4)` | `(stack, 0xfffffffffffff684, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x7c55e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff688, 4)` | `(stack, 0xfffffffffffff688, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x7c55e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff68c, 4)` | `(stack, 0xfffffffffffff68c, 4), (stack, 0xfffffffffffff68...` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x7c55e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff690, 4)` | `(stack, 0xfffffffffffff690, 4), (stack, 0xfffffffffffff69...` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x7c55e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff694, 4)` | `(stack, 0xfffffffffffff694, 4), (stack, 0xfffffffffffff69...` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x7c55e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff698, 4)` | `(stack, 0xfffffffffffff698, 4), (stack, 0xfffffffffffff69...` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x7c55e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6a0, 4)` | `(stack, 0xfffffffffffff6a0, 4), (stack, 0xfffffffffffff6a...` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x7c55e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6a4, 4)` | `(stack, 0xfffffffffffff6a4, 4), (stack, 0xfffffffffffff6a...` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x7c55e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6a8, 4)` | `(stack, 0xfffffffffffff6a8, 4), (stack, 0xfffffffffffff6a...` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x7c55e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6b0, 4)` | `(stack, 0xfffffffffffff6b0, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x7c55e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6b4, 4)` | `(stack, 0xfffffffffffff6b4, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x7c55e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6b8, 4)` | `(stack, 0xfffffffffffff6b8, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 766 | `0x7c55ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 767 | `0x7c55ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 768 | `0x7c55ef` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 769 | `0x7c55f1` | **PTRADD** | `(register, 0x18, 4)` | `(stack, 0xfffffffffffff5f4, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 770 | `0x7c55f4` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffff600, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 771 | `0x7c55ff` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x1000098b, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 772 | `0x7c55ff` | **CBRANCH** | `` | `(ram, 0x7c53e7, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 773 | `0x7c55ff` | **CAST** | `(unique, 0x1000098b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 774 | `0x7c5608` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 775 | `0x7c5614` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 776 | `0x7c5614` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 777 | `0x7c5619` | **PTRADD** | `(register, 0x18, 4)` | `(stack, 0xfffffffffffff5f0, 4), (const, 0xfffffff0, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 778 | `0x7c5620` | **BRANCH** | `` | `(ram, 0x7c55d2, 1)` | Unconditional jump to target address |
| 779 | `0x7c5620` | **COPY** | `(unique, 0x100008ff, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 780 | `0x7c5622` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002dd, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 781 | `0x7c5622` | **INT_AND** | `(unique, 0x100002dd, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |

---

[Next part →](pcode_2.md)