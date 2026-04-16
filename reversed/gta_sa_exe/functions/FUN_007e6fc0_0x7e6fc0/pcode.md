# P-code Listing: `FUN_007e6fc0`

> **Function:** `FUN_007e6fc0` | **Entry:** `0x7e6fc0` | **Total ops:** 184

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007d3510` | `0x7d3510` | — | [method.md](../FUN_007d3510_0x7d3510/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte * | byte | — |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e6fd1` | **BRANCHIND** | `` | `(stack, 0x14, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1 | `0x7e6fe2` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(stack, 0x8, 4), (const, 0xb, 4)` | Integer addition |
| 2 | `0x7e6fe2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x7e6fe2` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x7e6fe2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7e6fe5` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 6 | `0x7e6fe5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x7e6fe5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7e6fea` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 9 | `0x7e6fed` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100000e8, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 10 | `0x7e6fed` | **CAST** | `(unique, 0x100000e8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7e6ff0` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 12 | `0x7e6ff2` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xc, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x7e6ff5` | **CBRANCH** | `` | `(ram, 0x7e717c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x7e6ffd` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x6c00, 4), (unique, 0x10000019, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 15 | `0x7e6ffd` | **INT_2COMP** | `(unique, 0x10000019, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 16 | `0x7e6fff` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 17 | `0x7e7001` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 18 | `0x7e7001` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6c00, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x7e7001` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x7e7001` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x7e7003` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x7e7005` | **INT_ADD** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer addition |
| | | | | | |
| 23 | `0x7e7007` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0xc, 1)` | Store value to memory address |
| | | | | | |
| 24 | `0x7e7009` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x7e700a` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x7e700b` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 27 | `0x7e700b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x7e700c` | **CBRANCH** | `` | `(ram, 0x7e7001, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x7e7012` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 30 | `0x7e701b` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 31 | `0x7e701b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x7e701b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x7e701e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x7e7020` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x7e7022` | **CBRANCH** | `` | `(ram, 0x7e717c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x7e702c` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x10, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x7e702c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 38 | `0x7e702c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x7e702c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x7e702f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0x7e7031` | **INT_ADD** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer addition |
| | | | | | |
| 42 | `0x7e7033` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0xc, 1)` | Store value to memory address |
| | | | | | |
| 43 | `0x7e7035` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x7e7036` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 45 | `0x7e7037` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 46 | `0x7e7039` | **CBRANCH** | `` | `(ram, 0x7e702c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x7e703f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 48 | `0x7e704e` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(stack, 0x8, 4), (const, 0xb, 4)` | Integer addition |
| 49 | `0x7e704e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x7e704e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 51 | `0x7e704e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x7e7051` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 53 | `0x7e7051` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x7e7051` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x7e7054` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 56 | `0x7e7059` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100000d8, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 57 | `0x7e7059` | **CAST** | `(unique, 0x100000d8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x7e705c` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 59 | `0x7e705e` | **INT_NOTEQUAL** | `(unique, 0x10000083, 1)` | `(unique, 0x1000007f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x7e7060` | **CBRANCH** | `` | `(ram, 0x7e7073, 1), (unique, 0x10000083, 1)` | Conditional branch based on boolean condition |
| 61 | `0x7e7060` | **MULTIEQUAL** | `(unique, 0x1000007f, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x7e7060` | **MULTIEQUAL** | `(unique, 0x10000084, 4)` | `(unique, 0x100000b4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x7e7060` | **MULTIEQUAL** | `(unique, 0x10000088, 4)` | `(stack, 0x10, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x7e7060` | **COPY** | `(unique, 0x100000b4, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x7e7064` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000088, 4)` | Load value from memory address |
| | | | | | |
| 66 | `0x7e7066` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000084, 4)` | Load value from memory address |
| | | | | | |
| 67 | `0x7e7068` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 68 | `0x7e706a` | **INT_ADD** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Integer addition |
| | | | | | |
| 69 | `0x7e706c` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000088, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x7e706d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000084, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 71 | `0x7e706f` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x10000084, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x7e7070` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x1000007f, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 73 | `0x7e7073` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 74 | `0x7e7075` | **CBRANCH** | `` | `(ram, 0x7e717c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x7e707d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x10000084, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x7e707d` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x7e707d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x10000088, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x7e707d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x7e7081` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 80 | `0x7e7081` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 81 | `0x7e7083` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 82 | `0x7e7083` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 83 | `0x7e7085` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 84 | `0x7e708a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 85 | `0x7e708c` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned integer division |
| | | | | | |
| 86 | `0x7e708e` | **INT_ADD** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Integer addition |
| 87 | `0x7e708e` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 88 | `0x7e7090` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x7e7091` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 90 | `0x7e7093` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x7e7094` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x7e7095` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 93 | `0x7e7095` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 94 | `0x7e7096` | **CBRANCH** | `` | `(ram, 0x7e707d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x7e709c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 96 | `0x7e70af` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(stack, 0x8, 4), (const, 0xb, 4)` | Integer addition |
| 97 | `0x7e70af` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x7e70af` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 99 | `0x7e70af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x7e70b2` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 101 | `0x7e70b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x7e70b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x7e70b5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 104 | `0x7e70bc` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100000c0, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 105 | `0x7e70bc` | **CAST** | `(unique, 0x100000c0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x7e70bf` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 107 | `0x7e70c3` | **INT_NOTEQUAL** | `(unique, 0x10000076, 1)` | `(unique, 0x10000072, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 108 | `0x7e70c5` | **CBRANCH** | `` | `(ram, 0x7e70d4, 1), (unique, 0x10000076, 1)` | Conditional branch based on boolean condition |
| 109 | `0x7e70c5` | **MULTIEQUAL** | `(unique, 0x10000072, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x7e70c5` | **MULTIEQUAL** | `(unique, 0x10000077, 4)` | `(unique, 0x100000ac, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x7e70c5` | **MULTIEQUAL** | `(unique, 0x1000007b, 4)` | `(unique, 0x100000b0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x7e70c5` | **COPY** | `(unique, 0x100000ac, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 113 | `0x7e70c5` | **COPY** | `(unique, 0x100000b0, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x7e70c7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000007b, 4)` | Load value from memory address |
| | | | | | |
| 115 | `0x7e70c9` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x10000077, 4)` | Load value from memory address |
| 116 | `0x7e70c9` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (unique, 0x17000, 1)` | Integer addition |
| 117 | `0x7e70c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000077, 4), (unique, 0xa1...` | Store value to memory address |
| | | | | | |
| 118 | `0x7e70cb` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x1000007b, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x7e70cc` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000077, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x7e70cd` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000072, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 121 | `0x7e70d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 122 | `0x7e70d6` | **CBRANCH** | `` | `(ram, 0x7e717c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 123 | `0x7e70d6` | **COPY** | `(unique, 0x1000008e, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 124 | `0x7e70d6` | **COPY** | `(unique, 0x10000092, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 125 | `0x7e70d6` | **COPY** | `(unique, 0x100000a4, 4)` | `(unique, 0x10000077, 4)` | Direct copy/assignment of a value |
| 126 | `0x7e70d6` | **COPY** | `(unique, 0x100000a8, 4)` | `(unique, 0x100000c4, 4)` | Direct copy/assignment of a value |
| 127 | `0x7e70d6` | **CAST** | `(unique, 0x100000c4, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x7e70ea` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000008e, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x7e70ea` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000092, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x7e70ea` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000007b, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x7e70ea` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x100000a4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x7e70ea` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(unique, 0x100000a8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 133 | `0x7e70ee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 134 | `0x7e70ee` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 135 | `0x7e70f0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 136 | `0x7e70f0` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 137 | `0x7e70f2` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x7e70fb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 139 | `0x7e70fb` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 140 | `0x7e7102` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x7e7103` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0xc, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 142 | `0x7e7105` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x7e7106` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 144 | `0x7e710c` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 145 | `0x7e710e` | **CBRANCH** | `` | `(ram, 0x7e711a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 146 | `0x7e710e` | **COPY** | `(unique, 0x100000a0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x7e7112` | **INT_2COMP** | `(register, 0x14, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 148 | `0x7e7118` | **BRANCH** | `` | `(ram, 0x7e711e, 1)` | Unconditional jump to target address |
| 149 | `0x7e7118` | **COPY** | `(unique, 0x1000009c, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x7e711e` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 151 | `0x7e711e` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x1000009c, 4), (unique, 0x100000a0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 152 | `0x7e7122` | **CBRANCH** | `` | `(ram, 0x7e7126, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 153 | `0x7e7122` | **COPY** | `(unique, 0x10000096, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x7e7124` | **INT_2COMP** | `(register, 0x14, 4)` | `(register, 0x4, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 155 | `0x7e7126` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| 156 | `0x7e7126` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000096, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 157 | `0x7e7128` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 158 | `0x7e712a` | **CBRANCH** | `` | `(ram, 0x7e712e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x7e712c` | **INT_2COMP** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 160 | `0x7e712e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 161 | `0x7e7134` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x14, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 162 | `0x7e7134` | **CBRANCH** | `` | `(ram, 0x7e713e, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x7e7138` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 164 | `0x7e7138` | **CBRANCH** | `` | `(ram, 0x7e713e, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x7e7140` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(register, 0x14, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 166 | `0x7e7140` | **CBRANCH** | `` | `(ram, 0x7e7144, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 167 | `0x7e7140` | **COPY** | `(unique, 0x1000009a, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x7e7142` | **COPY** | `(unique, 0x1000009b, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x7e7144` | **MULTIEQUAL** | `(register, 0x8, 1)` | `(unique, 0x1000009a, 1), (unique, 0x1000009b, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 170 | `0x7e7148` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 171 | `0x7e714a` | **INT_ADD** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (register, 0x8, 1)` | Integer addition |
| | | | | | |
| 172 | `0x7e714c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0xc, 1)` | Store value to memory address |
| | | | | | |
| 173 | `0x7e714e` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 174 | `0x7e7157` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(unique, 0x100000c8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 175 | `0x7e7157` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 176 | `0x7e7157` | **CAST** | `(unique, 0x100000c8, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| 177 | `0x7e7157` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x7e715c` | **CBRANCH** | `` | `(ram, 0x7e70e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x7e7162` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 180 | `0x7e716d` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x1000006e, 4)` | Direct function call |
| 181 | `0x7e716d` | **PTRSUB** | `(unique, 0x1000006e, 4)` | `(const, 0x0, 4), (const, 0x8e0df0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 182 | `0x7e7179` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 183 | `0x7e7180` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_SUB** | Integer subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_DIV** | Unsigned integer division |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |