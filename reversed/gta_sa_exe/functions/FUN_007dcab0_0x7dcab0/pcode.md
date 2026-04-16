# P-code Listing: `FUN_007dcab0`

> **Function:** `FUN_007dcab0` | **Entry:** `0x7dcab0` | **Total ops:** 154

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007debd0` | `0x7debd0` | — | [method.md](../FUN_007debd0_0x7debd0/method.md) | No |
| `FUN_007d3510` | `0x7d3510` | — | [method.md](../FUN_007d3510_0x7d3510/method.md) | No |
| `FUN_007dec70` | `0x7dec70` | — | [method.md](../FUN_007dec70_0x7dec70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| char | char | — |
| byte | byte | — |
| int * | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dcabb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7dcabe` | **COPY** | `(unique, 0x10000124, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7dcac6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 3 | `0x7dcacd` | **CBRANCH** | `` | `(ram, 0x7dcc2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7dcad5` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x7dcad8` | **COPY** | `(unique, 0x10000146, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x7dcada` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x7dcada` | **CBRANCH** | `` | `(ram, 0x7dcadc, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7dcada` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 9 | `0x7dcada` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7dcada` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 11 | `0x7dcada` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x15500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x7dcada` | **CBRANCH** | `` | `(ram, 0x7dcada, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7dcada` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x7dcada` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000146, 4), (unique, 0x1000014a, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7dcada` | **COPY** | `(unique, 0x1000014a, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x7dcadc` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| 17 | `0x7dcadc` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x7dcade` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 19 | `0x7dcade` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x7dcae1` | **CBRANCH** | `` | `(ram, 0x7dcc2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x7dcaeb` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 22 | `0x7dcaf1` | **CALL** | `(unique, 0x1000014e, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (unique, 0x6600, 4)` | Direct function call |
| 23 | `0x7dcaf1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x7dcaf6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x10000152, 4)` | Store value to memory address |
| 25 | `0x7dcaf6` | **CAST** | `(unique, 0x10000152, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7dcafb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x7dcb00` | **INT_NOTEQUAL** | `(unique, 0x100000e8, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x7dcb02` | **CBRANCH** | `` | `(ram, 0x7dcb34, 1), (unique, 0x100000e8, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7dcb02` | **MULTIEQUAL** | `(unique, 0x100000e9, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x7dcb02` | **MULTIEQUAL** | `(unique, 0x100000f1, 4)` | `(stack, 0x8, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x7dcb02` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x7dcb04` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000f1, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x7dcb08` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000156, 1), (const, 0x20, 1)` | Signed integer less-than (<) |
| 34 | `0x7dcb08` | **CBRANCH** | `` | `(ram, 0x7dcb16, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7dcb08` | **CAST** | `(unique, 0x10000156, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7dcb0c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x7e, 1), (unique, 0x10000157, 1)` | Signed integer less-than (<) |
| 37 | `0x7dcb0c` | **CBRANCH** | `` | `(ram, 0x7dcb12, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7dcb0c` | **CAST** | `(unique, 0x10000157, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x7dcb0e` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0xa1, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 40 | `0x7dcb10` | **CBRANCH** | `` | `(ram, 0x7dcb16, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x7dcb12` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000e9, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 42 | `0x7dcb14` | **BRANCH** | `` | `(ram, 0x7dcb2b, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x7dcb20` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x1000013e, 4)` | Direct function call |
| 44 | `0x7dcb20` | **PTRSUB** | `(unique, 0x1000013e, 4)` | `(const, 0x0, 4), (const, 0x8e0160, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0x7dcb28` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000e9, 4), (const, 0x20, 1)` | Store value to memory address |
| | | | | | |
| 46 | `0x7dcb2b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000f1, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x7dcb2b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 48 | `0x7dcb2e` | **PTRADD** | `(register, 0xc, 4)` | `(unique, 0x100000f1, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x7dcb2f` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100000e9, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x7dcb34` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000e9, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 51 | `0x7dcb37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 52 | `0x7dcb3e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 53 | `0x7dcb3e` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 54 | `0x7dcb3e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x7dcb42` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 56 | `0x7dcb42` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 57 | `0x7dcb42` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 58 | `0x7dcb42` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7dcb46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x7dcb48` | **CBRANCH** | `` | `(ram, 0x7dcb6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x7dcb50` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x1000013a, 4)` | Direct function call |
| 62 | `0x7dcb50` | **PTRSUB** | `(unique, 0x1000013a, 4)` | `(const, 0x0, 4), (const, 0x8e0138, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x7dcb55` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 64 | `0x7dcb5a` | **INT_EQUAL** | `(unique, 0x100000fd, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x7dcb5c` | **CBRANCH** | `` | `(ram, 0x7dcb6a, 1), (unique, 0x100000fd, 1)` | Conditional branch based on boolean condition |
| 66 | `0x7dcb5c` | **MULTIEQUAL** | `(unique, 0x100000f5, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x7dcb5c` | **MULTIEQUAL** | `(unique, 0x100000f9, 4)` | `(unique, 0x7400, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x7dcb5c` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x7dcb5e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f9, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 70 | `0x7dcb61` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000f9, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 71 | `0x7dcb61` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 72 | `0x7dcb64` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100000f9, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x7dcb65` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x100000f5, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 74 | `0x7dcb6a` | **LOAD** | `(unique, 0x10000160, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 75 | `0x7dcb6a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (unique, 0x100000f5, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x7dcb6a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x7dcb6d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 78 | `0x7dcb6d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x7dcb70` | **CBRANCH** | `` | `(ram, 0x7dcb8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x7dcb78` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x10000136, 4)` | Direct function call |
| 81 | `0x7dcb78` | **PTRSUB** | `(unique, 0x10000136, 4)` | `(const, 0x0, 4), (const, 0x8e0114, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 82 | `0x7dcb7d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 83 | `0x7dcb82` | **INT_EQUAL** | `(unique, 0x10000102, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x7dcb84` | **CBRANCH** | `` | `(ram, 0x7dcb8f, 1), (unique, 0x10000102, 1)` | Conditional branch based on boolean condition |
| 85 | `0x7dcb84` | **MULTIEQUAL** | `(unique, 0x100000fe, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x7dcb84` | **MULTIEQUAL** | `(unique, 0x10000103, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x7dcb84` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x7dcb86` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000fe, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x7dcb86` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 90 | `0x7dcb89` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100000fe, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x7dcb8a` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x10000103, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 92 | `0x7dcb8f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 93 | `0x7dcb8f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x100000fe, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x7dcb8f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x10000103, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 95 | `0x7dcb91` | **LOAD** | `(unique, 0x10000164, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 96 | `0x7dcb91` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x7dcb94` | **COPY** | `(unique, 0x100000e4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x7dcb96` | **INT_NOTEQUAL** | `(unique, 0x10000110, 1)` | `(unique, 0x10000107, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x7dcb98` | **CBRANCH** | `` | `(ram, 0x7dcbc4, 1), (unique, 0x10000110, 1)` | Conditional branch based on boolean condition |
| 100 | `0x7dcb98` | **MULTIEQUAL** | `(unique, 0x10000107, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x7dcb98` | **MULTIEQUAL** | `(unique, 0x10000108, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x7dcb98` | **MULTIEQUAL** | `(unique, 0x10000111, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x7dcb98` | **MULTIEQUAL** | `(unique, 0x10000115, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x7dcb98` | **MULTIEQUAL** | `(unique, 0x1000011d, 1)` | `(unique, 0x100000e4, 1), (unique, 0x100000e1, 1)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x7dcb98` | **MULTIEQUAL** | `(unique, 0x1000011f, 1)` | `(unique, 0x10000124, 1), (unique, 0x10000122, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x7dcb9a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000107, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x7dcb9c` | **CBRANCH** | `` | `(ram, 0x7dcbb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x7dcba0` | **CBRANCH** | `` | `(ram, 0x7dcbac, 1), (unique, 0x1000011d, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x7dcba2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000108, 4), (const, 0x20, 1)` | Store value to memory address |
| | | | | | |
| 110 | `0x7dcba4` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x10000108, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x7dcba5` | **COPY** | `(unique, 0x100000e3, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x7dcbaa` | **BRANCH** | `` | `(ram, 0x7dcbbc, 1)` | Unconditional jump to target address |
| | | | | | |
| 113 | `0x7dcbac` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x10000115, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 114 | `0x7dcbad` | **COPY** | `(unique, 0x10000123, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x7dcbb5` | **BRANCH** | `` | `(ram, 0x7dcbbc, 1)` | Unconditional jump to target address |
| 116 | `0x7dcbb5` | **COPY** | `(unique, 0x1000011e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x7dcbb7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000108, 4), (unique, 0x10...` | Store value to memory address |
| | | | | | |
| 118 | `0x7dcbb9` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x10000108, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x7dcbba` | **COPY** | `(unique, 0x100000e2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x7dcbbc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000111, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 121 | `0x7dcbbc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x7dcbbc` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x10000108, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x7dcbbc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000115, 4), (register, 0x1c, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x7dcbbc` | **MULTIEQUAL** | `(unique, 0x100000e1, 1)` | `(unique, 0x100000e3, 1), (unique, 0x1000011e, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x7dcbbc` | **MULTIEQUAL** | `(unique, 0x10000122, 1)` | `(unique, 0x1000011f, 1), (unique, 0x10000123, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x7dcbbf` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000111, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x7dcbc8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000108, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 128 | `0x7dcbce` | **CBRANCH** | `` | `(ram, 0x7dcbde, 1), (unique, 0x1000011f, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x7dcbd6` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x10000132, 4)` | Direct function call |
| 130 | `0x7dcbd6` | **PTRSUB** | `(unique, 0x10000132, 4)` | `(const, 0x0, 4), (const, 0x8e00e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 131 | `0x7dcbde` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000115, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 132 | `0x7dcbe0` | **CBRANCH** | `` | `(ram, 0x7dcc04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x7dcbe2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 134 | `0x7dcbe7` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 135 | `0x7dcbf2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 136 | `0x7dcbf5` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x1000012e, 4)` | Direct function call |
| 137 | `0x7dcbf5` | **PTRSUB** | `(unique, 0x1000012e, 4)` | `(const, 0x0, 4), (const, 0x8e00d4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 138 | `0x7dcbfd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x7dcc03` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 140 | `0x7dcc07` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x4f, 4), (unique, 0x10000115, 4)` | Unsigned integer less-than (<) |
| 141 | `0x7dcc07` | **CBRANCH** | `` | `(ram, 0x7dcc26, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x7dcc0f` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x1000012a, 4)` | Direct function call |
| 143 | `0x7dcc0f` | **PTRSUB** | `(unique, 0x1000012a, 4)` | `(const, 0x0, 4), (const, 0x8e00a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 144 | `0x7dcc17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 145 | `0x7dcc17` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0xc, 4), (const, 0x4f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x7dcc21` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x4f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x7dcc26` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 148 | `0x7dcc26` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000115, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 149 | `0x7dcc2c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 150 | `0x7dcc37` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x10000126, 4)` | Direct function call |
| 151 | `0x7dcc37` | **PTRSUB** | `(unique, 0x10000126, 4)` | `(const, 0x0, 4), (const, 0x8e0094, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 152 | `0x7dcc3f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x7dcc45` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SUB** | Integer subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |