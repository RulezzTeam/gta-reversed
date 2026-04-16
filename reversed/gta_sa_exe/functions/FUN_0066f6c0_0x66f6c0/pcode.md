_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0066f6c0`

> **Function:** `FUN_0066f6c0` | **Entry:** `0x66f6c0` | **Total ops:** 626

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0040fd10` | `0x40fd10` | — | [method.md](../FUN_0040fd10_0x40fd10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66f6ca` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x66f6cc` | **INT_ADD** | `(unique, 0x100009a9, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 2 | `0x66f6cc` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100009a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x66f6cf` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x66f6d7` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x66f6ed` | **COPY** | `(register, 0xc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 6 | `0x66f6ed` | **COPY** | `(unique, 0x10000945, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x66f6f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x66f6f2` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x66f6f2` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x66f6f2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000945, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x66f6f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x66f6f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x66f6f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x66f6f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x66f6f7` | **CBRANCH** | `` | `(ram, 0x66f729, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x66f6f9` | **INT_ADD** | `(unique, 0x100009ad, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 17 | `0x66f6f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x66f6f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x66f6fc` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 20 | `0x66f6fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x66f6ff` | **CBRANCH** | `` | `(ram, 0x66f706, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x66f701` | **INT_ADD** | `(unique, 0x100009b5, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 23 | `0x66f701` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x66f704` | **BRANCH** | `` | `(ram, 0x66f709, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x66f706` | **INT_ADD** | `(unique, 0x100009b1, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 26 | `0x66f706` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x66f709` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x66f70d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 29 | `0x66f70d` | **FLOAT_ADD** | `(unique, 0x10000019, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 30 | `0x66f717` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x66f717` | **FLOAT_ADD** | `(unique, 0x10000025, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 32 | `0x66f717` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x66f729` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x66f729` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x66f729` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x10000019, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x66f729` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x10000025, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x66f729` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x66f72c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x66f72e` | **CBRANCH** | `` | `(ram, 0x66f760, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x66f730` | **INT_ADD** | `(unique, 0x100009b9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 41 | `0x66f730` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x66f730` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x66f733` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 44 | `0x66f734` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x66f736` | **CBRANCH** | `` | `(ram, 0x66f73d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x66f738` | **INT_ADD** | `(unique, 0x100009c1, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 47 | `0x66f738` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x66f73b` | **BRANCH** | `` | `(ram, 0x66f740, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x66f73d` | **INT_ADD** | `(unique, 0x100009bd, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 50 | `0x66f73d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x66f740` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x66f744` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 53 | `0x66f744` | **FLOAT_ADD** | `(unique, 0x1000003d, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 54 | `0x66f74e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x66f74e` | **FLOAT_ADD** | `(unique, 0x10000049, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 56 | `0x66f74e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x66f760` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 58 | `0x66f760` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x66f760` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x1000003d, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x66f760` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x10000049, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x66f762` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x66f764` | **CBRANCH** | `` | `(ram, 0x66f796, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x66f766` | **INT_ADD** | `(unique, 0x100009c5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 64 | `0x66f766` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x66f766` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x66f769` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 67 | `0x66f76a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x66f76c` | **CBRANCH** | `` | `(ram, 0x66f773, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x66f76e` | **INT_ADD** | `(unique, 0x100009cd, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 70 | `0x66f76e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x66f771` | **BRANCH** | `` | `(ram, 0x66f776, 1)` | Unconditional jump to target address |
| | | | | | |
| 72 | `0x66f773` | **INT_ADD** | `(unique, 0x100009c9, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 73 | `0x66f773` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x66f776` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x66f77a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 76 | `0x66f77a` | **FLOAT_ADD** | `(unique, 0x10000061, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 77 | `0x66f784` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x66f784` | **FLOAT_ADD** | `(unique, 0x1000006d, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 79 | `0x66f784` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x66f796` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x66f796` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x66f796` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x10000061, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x66f796` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x1000006d, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x66f796` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x66f799` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 86 | `0x66f79b` | **CBRANCH** | `` | `(ram, 0x66f7cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x66f79d` | **INT_ADD** | `(unique, 0x100009d1, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 88 | `0x66f79d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x66f79d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x66f7a0` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 91 | `0x66f7a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 92 | `0x66f7a3` | **CBRANCH** | `` | `(ram, 0x66f7aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x66f7a5` | **INT_ADD** | `(unique, 0x100009d9, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 94 | `0x66f7a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x66f7a8` | **BRANCH** | `` | `(ram, 0x66f7ad, 1)` | Unconditional jump to target address |
| | | | | | |
| 96 | `0x66f7aa` | **INT_ADD** | `(unique, 0x100009d5, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 97 | `0x66f7aa` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x66f7ad` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x66f7b1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 100 | `0x66f7b1` | **FLOAT_ADD** | `(unique, 0x10000085, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 101 | `0x66f7bb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x66f7bb` | **FLOAT_ADD** | `(unique, 0x10000091, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 103 | `0x66f7bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x66f7cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x66f7cd` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x66f7cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x10000085, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x66f7cd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x10000091, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x66f7cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x66f7d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 110 | `0x66f7d2` | **CBRANCH** | `` | `(ram, 0x66f804, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x66f7d4` | **INT_ADD** | `(unique, 0x100009dd, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 112 | `0x66f7d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x66f7d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x66f7d7` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 115 | `0x66f7d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 116 | `0x66f7da` | **CBRANCH** | `` | `(ram, 0x66f7e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x66f7dc` | **INT_ADD** | `(unique, 0x100009e5, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 118 | `0x66f7dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x66f7df` | **BRANCH** | `` | `(ram, 0x66f7e4, 1)` | Unconditional jump to target address |
| | | | | | |
| 120 | `0x66f7e1` | **INT_ADD** | `(unique, 0x100009e1, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 121 | `0x66f7e1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x66f7e4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 123 | `0x66f7e8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 124 | `0x66f7e8` | **FLOAT_ADD** | `(unique, 0x100000a9, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 125 | `0x66f7f2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x66f7f2` | **FLOAT_ADD** | `(unique, 0x100000b5, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 127 | `0x66f7f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x66f804` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x66f804` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x66f804` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x100000a9, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x66f804` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x100000b5, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x66f804` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x66f807` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 134 | `0x66f809` | **CBRANCH** | `` | `(ram, 0x66f83b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x66f80b` | **INT_ADD** | `(unique, 0x100009e9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 136 | `0x66f80b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x66f80b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x66f80e` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 139 | `0x66f80f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 140 | `0x66f811` | **CBRANCH** | `` | `(ram, 0x66f818, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x66f813` | **INT_ADD** | `(unique, 0x100009f1, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 142 | `0x66f813` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x66f816` | **BRANCH** | `` | `(ram, 0x66f81b, 1)` | Unconditional jump to target address |
| | | | | | |
| 144 | `0x66f818` | **INT_ADD** | `(unique, 0x100009ed, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 145 | `0x66f818` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x66f81b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 147 | `0x66f81f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 148 | `0x66f81f` | **FLOAT_ADD** | `(unique, 0x100000cd, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 149 | `0x66f829` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x66f829` | **FLOAT_ADD** | `(unique, 0x100000d9, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 151 | `0x66f829` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x66f83b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x66f83b` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x66f83b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x100000cd, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x66f83b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x100000d9, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x66f83b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x66f83e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 158 | `0x66f840` | **CBRANCH** | `` | `(ram, 0x66f872, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x66f842` | **INT_ADD** | `(unique, 0x100009f5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 160 | `0x66f842` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x66f842` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x66f845` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 163 | `0x66f846` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 164 | `0x66f848` | **CBRANCH** | `` | `(ram, 0x66f84f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x66f84a` | **INT_ADD** | `(unique, 0x100009fd, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 166 | `0x66f84a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x66f84d` | **BRANCH** | `` | `(ram, 0x66f852, 1)` | Unconditional jump to target address |
| | | | | | |
| 168 | `0x66f84f` | **INT_ADD** | `(unique, 0x100009f9, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 169 | `0x66f84f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x66f852` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 171 | `0x66f856` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 172 | `0x66f856` | **FLOAT_ADD** | `(unique, 0x100000f1, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 173 | `0x66f860` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x66f860` | **FLOAT_ADD** | `(unique, 0x100000fd, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 175 | `0x66f860` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x66f872` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x66f872` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x66f872` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x100000f1, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x66f872` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x100000fd, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x66f872` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 181 | `0x66f875` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 182 | `0x66f877` | **CBRANCH** | `` | `(ram, 0x66f8a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x66f879` | **INT_ADD** | `(unique, 0x10000a01, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 184 | `0x66f879` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x66f879` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a01, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x66f87c` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 187 | `0x66f87d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 188 | `0x66f87f` | **CBRANCH** | `` | `(ram, 0x66f886, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x66f881` | **INT_ADD** | `(unique, 0x10000a09, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 190 | `0x66f881` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a09, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x66f884` | **BRANCH** | `` | `(ram, 0x66f889, 1)` | Unconditional jump to target address |
| | | | | | |
| 192 | `0x66f886` | **INT_ADD** | `(unique, 0x10000a05, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 193 | `0x66f886` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a05, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x66f889` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 195 | `0x66f88d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 196 | `0x66f88d` | **FLOAT_ADD** | `(unique, 0x10000115, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 197 | `0x66f897` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x66f897` | **FLOAT_ADD** | `(unique, 0x10000121, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 199 | `0x66f897` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 200 | `0x66f8a9` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x66f8a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x10000115, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x66f8a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x10000121, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x66f8a9` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 204 | `0x66f8ac` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 205 | `0x66f8ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 206 | `0x66f8ad` | **CBRANCH** | `` | `(ram, 0x66f6f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x66f8b7` | **INT2FLOAT** | `(unique, 0x1000015d, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 208 | `0x66f8bb` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x66f8c5` | **COPY** | `(register, 0x18, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x66f8ca` | **FLOAT_DIV** | `(unique, 0x1000013d, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000015d, 4)` | Floating-point division |
| | | | | | |
| 211 | `0x66f8d4` | **FLOAT_MULT** | `(unique, 0x10000145, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x1000013d, 4)` | Floating-point multiplication |
| | | | | | |
| 212 | `0x66f8de` | **FLOAT_MULT** | `(unique, 0x10000151, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x1000013d, 4)` | Floating-point multiplication |
| | | | | | |
| 213 | `0x66f8e6` | **COPY** | `(unique, 0x10000161, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x66f8f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x66f8f0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x1c, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x66f8f0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x66f8f0` | **MULTIEQUAL** | `(unique, 0x10000165, 4)` | `(unique, 0x10000161, 4), (unique, 0x100007a1, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x66f8f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x66f8f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x66f8f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x66f8f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 222 | `0x66f8f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 223 | `0x66f8f5` | **CBRANCH** | `` | `(ram, 0x66f964, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 224 | `0x66f8f5` | **COPY** | `(unique, 0x10000949, 4)` | `(unique, 0x10000165, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x66f8f7` | **INT_ADD** | `(unique, 0x10000a0d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 226 | `0x66f8f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x66f8f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a0d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x66f8fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 229 | `0x66f8fc` | **CBRANCH** | `` | `(ram, 0x66f903, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x66f8fe` | **INT_ADD** | `(unique, 0x10000a15, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 231 | `0x66f8fe` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000a15, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x66f901` | **BRANCH** | `` | `(ram, 0x66f906, 1)` | Unconditional jump to target address |
| | | | | | |
| 233 | `0x66f903` | **INT_ADD** | `(unique, 0x10000a11, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 234 | `0x66f903` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a11, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x66f906` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 236 | `0x66f906` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 237 | `0x66f908` | **INT_ADD** | `(unique, 0x10000a19, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 238 | `0x66f908` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x66f908` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 240 | `0x66f908` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a19, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x66f910` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 242 | `0x66f910` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 243 | `0x66f913` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x66f913` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 245 | `0x66f91a` | **FLOAT_SUB** | `(unique, 0x100001fd, 4)` | `(unique, 0x17200, 4), (unique, 0x10000145, 4)` | Floating-point subtraction |
| | | | | | |
| 246 | `0x66f92a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 247 | `0x66f92a` | **PTRSUB** | `(unique, 0x10000861, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 248 | `0x66f92a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000861, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 249 | `0x66f931` | **FLOAT_SUB** | `(unique, 0x100001d5, 4)` | `(unique, 0x17200, 4), (unique, 0x10000151, 4)` | Floating-point subtraction |
| | | | | | |
| 250 | `0x66f935` | **INT_ADD** | `(unique, 0x10000a1d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 251 | `0x66f935` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x66f935` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a1d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x66f938` | **INT_ADD** | `(unique, 0x10000a21, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 254 | `0x66f938` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 255 | `0x66f938` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a21, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x66f93d` | **FLOAT_MULT** | `(unique, 0x100001c5, 4)` | `(unique, 0x100001d5, 4), (unique, 0x100001d5, 4)` | Floating-point multiplication |
| | | | | | |
| 257 | `0x66f941` | **FLOAT_MULT** | `(unique, 0x100001e5, 4)` | `(unique, 0x100001fd, 4), (unique, 0x100001fd, 4)` | Floating-point multiplication |
| | | | | | |
| 258 | `0x66f943` | **FLOAT_ADD** | `(unique, 0x100001bd, 4)` | `(unique, 0x100001e5, 4), (unique, 0x100001c5, 4)` | Floating-point addition |
| | | | | | |
| 259 | `0x66f947` | **FLOAT_MULT** | `(unique, 0x1000020d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 260 | `0x66f949` | **FLOAT_ADD** | `(unique, 0x100001b1, 4)` | `(unique, 0x1000020d, 4), (unique, 0x100001bd, 4)` | Floating-point addition |
| | | | | | |
| 261 | `0x66f959` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000165, 4), (unique, 0x100001b1, 4)` | Floating-point less-than |
| | | | | | |
| 262 | `0x66f95c` | **CBRANCH** | `` | `(ram, 0x66f964, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 263 | `0x66f95c` | **COPY** | `(unique, 0x1000094d, 4)` | `(unique, 0x10000165, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x66f960` | **COPY** | `(unique, 0x10000951, 4)` | `(unique, 0x100001b1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x66f964` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x66f964` | **MULTIEQUAL** | `(unique, 0x10000169, 4)` | `(unique, 0x10000949, 4), (unique, 0x1000094d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x66f964` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x66f964` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x66f964` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x66f964` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 271 | `0x66f967` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 272 | `0x66f969` | **CBRANCH** | `` | `(ram, 0x66f9d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 273 | `0x66f969` | **COPY** | `(unique, 0x10000955, 4)` | `(unique, 0x10000169, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 274 | `0x66f96b` | **INT_ADD** | `(unique, 0x10000a25, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 275 | `0x66f96b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 276 | `0x66f96b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a25, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x66f96e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 278 | `0x66f970` | **CBRANCH** | `` | `(ram, 0x66f977, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 279 | `0x66f972` | **INT_ADD** | `(unique, 0x10000a2d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 280 | `0x66f972` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000a2d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x66f975` | **BRANCH** | `` | `(ram, 0x66f97a, 1)` | Unconditional jump to target address |
| | | | | | |
| 282 | `0x66f977` | **INT_ADD** | `(unique, 0x10000a29, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 283 | `0x66f977` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a29, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x66f97a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 285 | `0x66f97a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 286 | `0x66f97c` | **INT_ADD** | `(unique, 0x10000a31, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 287 | `0x66f97c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 288 | `0x66f97c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 289 | `0x66f97c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a31, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x66f984` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 291 | `0x66f984` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 292 | `0x66f987` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 293 | `0x66f987` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 294 | `0x66f98e` | **FLOAT_SUB** | `(unique, 0x100002c1, 4)` | `(unique, 0x17200, 4), (unique, 0x10000145, 4)` | Floating-point subtraction |
| | | | | | |
| 295 | `0x66f99e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 296 | `0x66f99e` | **PTRSUB** | `(unique, 0x10000865, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 297 | `0x66f99e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000865, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 298 | `0x66f9a5` | **FLOAT_SUB** | `(unique, 0x10000299, 4)` | `(unique, 0x17200, 4), (unique, 0x10000151, 4)` | Floating-point subtraction |
| | | | | | |
| 299 | `0x66f9a9` | **INT_ADD** | `(unique, 0x10000a35, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 300 | `0x66f9a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 301 | `0x66f9a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a35, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x66f9ac` | **INT_ADD** | `(unique, 0x10000a39, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 303 | `0x66f9ac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 304 | `0x66f9ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a39, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x66f9b1` | **FLOAT_MULT** | `(unique, 0x10000289, 4)` | `(unique, 0x10000299, 4), (unique, 0x10000299, 4)` | Floating-point multiplication |
| | | | | | |
| 306 | `0x66f9b5` | **FLOAT_MULT** | `(unique, 0x100002a9, 4)` | `(unique, 0x100002c1, 4), (unique, 0x100002c1, 4)` | Floating-point multiplication |
| | | | | | |
| 307 | `0x66f9b7` | **FLOAT_ADD** | `(unique, 0x10000281, 4)` | `(unique, 0x100002a9, 4), (unique, 0x10000289, 4)` | Floating-point addition |
| | | | | | |
| 308 | `0x66f9bb` | **FLOAT_MULT** | `(unique, 0x100002d1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 309 | `0x66f9bd` | **FLOAT_ADD** | `(unique, 0x10000275, 4)` | `(unique, 0x100002d1, 4), (unique, 0x10000281, 4)` | Floating-point addition |
| | | | | | |
| 310 | `0x66f9cd` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000169, 4), (unique, 0x10000275, 4)` | Floating-point less-than |
| | | | | | |
| 311 | `0x66f9d0` | **CBRANCH** | `` | `(ram, 0x66f9d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 312 | `0x66f9d0` | **COPY** | `(unique, 0x10000959, 4)` | `(unique, 0x10000169, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x66f9d4` | **COPY** | `(unique, 0x1000095d, 4)` | `(unique, 0x10000275, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x66f9d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 315 | `0x66f9d8` | **MULTIEQUAL** | `(unique, 0x1000022d, 4)` | `(unique, 0x10000955, 4), (unique, 0x10000959, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x66f9d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x66f9d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x66f9d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 319 | `0x66f9da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 320 | `0x66f9dc` | **CBRANCH** | `` | `(ram, 0x66fa4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 321 | `0x66f9dc` | **COPY** | `(unique, 0x10000961, 4)` | `(unique, 0x1000022d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 322 | `0x66f9de` | **INT_ADD** | `(unique, 0x10000a3d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 323 | `0x66f9de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 324 | `0x66f9de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a3d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x66f9e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 326 | `0x66f9e3` | **CBRANCH** | `` | `(ram, 0x66f9ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 327 | `0x66f9e5` | **INT_ADD** | `(unique, 0x10000a45, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 328 | `0x66f9e5` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000a45, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x66f9e8` | **BRANCH** | `` | `(ram, 0x66f9ed, 1)` | Unconditional jump to target address |
| | | | | | |
| 330 | `0x66f9ea` | **INT_ADD** | `(unique, 0x10000a41, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 331 | `0x66f9ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a41, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x66f9ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 333 | `0x66f9ed` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 334 | `0x66f9ef` | **INT_ADD** | `(unique, 0x10000a49, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 335 | `0x66f9ef` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 336 | `0x66f9ef` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 337 | `0x66f9ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a49, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x66f9f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 339 | `0x66f9f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 340 | `0x66f9fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 341 | `0x66f9fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 342 | `0x66fa01` | **FLOAT_SUB** | `(unique, 0x10000385, 4)` | `(unique, 0x17200, 4), (unique, 0x10000145, 4)` | Floating-point subtraction |
| | | | | | |
| 343 | `0x66fa11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 344 | `0x66fa11` | **PTRSUB** | `(unique, 0x10000869, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 345 | `0x66fa11` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000869, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 346 | `0x66fa18` | **FLOAT_SUB** | `(unique, 0x1000035d, 4)` | `(unique, 0x17200, 4), (unique, 0x10000151, 4)` | Floating-point subtraction |
| | | | | | |
| 347 | `0x66fa1c` | **INT_ADD** | `(unique, 0x10000a4d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 348 | `0x66fa1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 349 | `0x66fa1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a4d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x66fa1f` | **INT_ADD** | `(unique, 0x10000a51, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 351 | `0x66fa1f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 352 | `0x66fa1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a51, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x66fa24` | **FLOAT_MULT** | `(unique, 0x1000034d, 4)` | `(unique, 0x1000035d, 4), (unique, 0x1000035d, 4)` | Floating-point multiplication |
| | | | | | |
| 354 | `0x66fa28` | **FLOAT_MULT** | `(unique, 0x1000036d, 4)` | `(unique, 0x10000385, 4), (unique, 0x10000385, 4)` | Floating-point multiplication |
| | | | | | |
| 355 | `0x66fa2a` | **FLOAT_ADD** | `(unique, 0x10000345, 4)` | `(unique, 0x1000036d, 4), (unique, 0x1000034d, 4)` | Floating-point addition |
| | | | | | |
| 356 | `0x66fa2e` | **FLOAT_MULT** | `(unique, 0x10000395, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 357 | `0x66fa30` | **FLOAT_ADD** | `(unique, 0x10000339, 4)` | `(unique, 0x10000395, 4), (unique, 0x10000345, 4)` | Floating-point addition |
| | | | | | |
| 358 | `0x66fa40` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000022d, 4), (unique, 0x10000339, 4)` | Floating-point less-than |
| | | | | | |
| 359 | `0x66fa43` | **CBRANCH** | `` | `(ram, 0x66fa4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 360 | `0x66fa43` | **COPY** | `(unique, 0x10000965, 4)` | `(unique, 0x1000022d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 361 | `0x66fa47` | **COPY** | `(unique, 0x10000969, 4)` | `(unique, 0x10000339, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 362 | `0x66fa4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 363 | `0x66fa4b` | **MULTIEQUAL** | `(unique, 0x100002f1, 4)` | `(unique, 0x10000961, 4), (unique, 0x10000965, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x66fa4b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x66fa4b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x66fa4b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x66fa4b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 368 | `0x66fa4e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 369 | `0x66fa50` | **CBRANCH** | `` | `(ram, 0x66fabf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 370 | `0x66fa50` | **COPY** | `(unique, 0x1000096d, 4)` | `(unique, 0x100002f1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 371 | `0x66fa52` | **INT_ADD** | `(unique, 0x10000a55, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 372 | `0x66fa52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 373 | `0x66fa52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a55, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x66fa55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 375 | `0x66fa57` | **CBRANCH** | `` | `(ram, 0x66fa5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 376 | `0x66fa59` | **INT_ADD** | `(unique, 0x10000a5d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 377 | `0x66fa59` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000a5d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x66fa5c` | **BRANCH** | `` | `(ram, 0x66fa61, 1)` | Unconditional jump to target address |
| | | | | | |
| 379 | `0x66fa5e` | **INT_ADD** | `(unique, 0x10000a59, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 380 | `0x66fa5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a59, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x66fa61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 382 | `0x66fa61` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 383 | `0x66fa63` | **INT_ADD** | `(unique, 0x10000a61, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 384 | `0x66fa63` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 385 | `0x66fa63` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 386 | `0x66fa63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a61, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x66fa6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 388 | `0x66fa6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 389 | `0x66fa6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 390 | `0x66fa6e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 391 | `0x66fa75` | **FLOAT_SUB** | `(unique, 0x10000449, 4)` | `(unique, 0x17200, 4), (unique, 0x10000145, 4)` | Floating-point subtraction |
| | | | | | |
| 392 | `0x66fa85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 393 | `0x66fa85` | **PTRSUB** | `(unique, 0x1000086d, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 394 | `0x66fa85` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000086d, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 395 | `0x66fa8c` | **FLOAT_SUB** | `(unique, 0x10000421, 4)` | `(unique, 0x17200, 4), (unique, 0x10000151, 4)` | Floating-point subtraction |
| | | | | | |
| 396 | `0x66fa90` | **INT_ADD** | `(unique, 0x10000a65, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 397 | `0x66fa90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 398 | `0x66fa90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a65, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x66fa93` | **INT_ADD** | `(unique, 0x10000a69, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 400 | `0x66fa93` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 401 | `0x66fa93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a69, 4)` | Type cast without changing bit representation |
| | | | | | |
| 402 | `0x66fa98` | **FLOAT_MULT** | `(unique, 0x10000411, 4)` | `(unique, 0x10000421, 4), (unique, 0x10000421, 4)` | Floating-point multiplication |
| | | | | | |
| 403 | `0x66fa9c` | **FLOAT_MULT** | `(unique, 0x10000431, 4)` | `(unique, 0x10000449, 4), (unique, 0x10000449, 4)` | Floating-point multiplication |
| | | | | | |
| 404 | `0x66fa9e` | **FLOAT_ADD** | `(unique, 0x10000409, 4)` | `(unique, 0x10000431, 4), (unique, 0x10000411, 4)` | Floating-point addition |
| | | | | | |
| 405 | `0x66faa2` | **FLOAT_MULT** | `(unique, 0x10000459, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 406 | `0x66faa4` | **FLOAT_ADD** | `(unique, 0x100003fd, 4)` | `(unique, 0x10000459, 4), (unique, 0x10000409, 4)` | Floating-point addition |
| | | | | | |
| 407 | `0x66fab4` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100002f1, 4), (unique, 0x100003fd, 4)` | Floating-point less-than |
| | | | | | |
| 408 | `0x66fab7` | **CBRANCH** | `` | `(ram, 0x66fabf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 409 | `0x66fab7` | **COPY** | `(unique, 0x10000971, 4)` | `(unique, 0x100002f1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 410 | `0x66fabb` | **COPY** | `(unique, 0x10000975, 4)` | `(unique, 0x100003fd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 411 | `0x66fabf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 412 | `0x66fabf` | **MULTIEQUAL** | `(unique, 0x100003b5, 4)` | `(unique, 0x1000096d, 4), (unique, 0x10000971, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x66fabf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x66fabf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x66fabf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x66fabf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 417 | `0x66fac2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 418 | `0x66fac4` | **CBRANCH** | `` | `(ram, 0x66fb33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 419 | `0x66fac4` | **COPY** | `(unique, 0x10000979, 4)` | `(unique, 0x100003b5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 420 | `0x66fac6` | **INT_ADD** | `(unique, 0x10000a6d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 421 | `0x66fac6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 422 | `0x66fac6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a6d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 423 | `0x66fac9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 424 | `0x66facb` | **CBRANCH** | `` | `(ram, 0x66fad2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 425 | `0x66facd` | **INT_ADD** | `(unique, 0x10000a75, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 426 | `0x66facd` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000a75, 4)` | Type cast without changing bit representation |
| | | | | | |
| 427 | `0x66fad0` | **BRANCH** | `` | `(ram, 0x66fad5, 1)` | Unconditional jump to target address |
| | | | | | |
| 428 | `0x66fad2` | **INT_ADD** | `(unique, 0x10000a71, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 429 | `0x66fad2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a71, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x66fad5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 431 | `0x66fad5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 432 | `0x66fad7` | **INT_ADD** | `(unique, 0x10000a79, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 433 | `0x66fad7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 434 | `0x66fad7` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 435 | `0x66fad7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a79, 4)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x66fadf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 437 | `0x66fadf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 438 | `0x66fae2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 439 | `0x66fae2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 440 | `0x66fae9` | **FLOAT_SUB** | `(unique, 0x1000050d, 4)` | `(unique, 0x17200, 4), (unique, 0x10000145, 4)` | Floating-point subtraction |
| | | | | | |
| 441 | `0x66faf9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 442 | `0x66faf9` | **PTRSUB** | `(unique, 0x10000871, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 443 | `0x66faf9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000871, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 444 | `0x66fb00` | **FLOAT_SUB** | `(unique, 0x100004e5, 4)` | `(unique, 0x17200, 4), (unique, 0x10000151, 4)` | Floating-point subtraction |
| | | | | | |
| 445 | `0x66fb04` | **INT_ADD** | `(unique, 0x10000a7d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 446 | `0x66fb04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 447 | `0x66fb04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a7d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x66fb07` | **INT_ADD** | `(unique, 0x10000a81, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 449 | `0x66fb07` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 450 | `0x66fb07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a81, 4)` | Type cast without changing bit representation |
| | | | | | |
| 451 | `0x66fb0c` | **FLOAT_MULT** | `(unique, 0x100004d5, 4)` | `(unique, 0x100004e5, 4), (unique, 0x100004e5, 4)` | Floating-point multiplication |
| | | | | | |
| 452 | `0x66fb10` | **FLOAT_MULT** | `(unique, 0x100004f5, 4)` | `(unique, 0x1000050d, 4), (unique, 0x1000050d, 4)` | Floating-point multiplication |
| | | | | | |
| 453 | `0x66fb12` | **FLOAT_ADD** | `(unique, 0x100004cd, 4)` | `(unique, 0x100004f5, 4), (unique, 0x100004d5, 4)` | Floating-point addition |
| | | | | | |
| 454 | `0x66fb16` | **FLOAT_MULT** | `(unique, 0x1000051d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 455 | `0x66fb18` | **FLOAT_ADD** | `(unique, 0x100004c1, 4)` | `(unique, 0x1000051d, 4), (unique, 0x100004cd, 4)` | Floating-point addition |
| | | | | | |
| 456 | `0x66fb28` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100003b5, 4), (unique, 0x100004c1, 4)` | Floating-point less-than |
| | | | | | |
| 457 | `0x66fb2b` | **CBRANCH** | `` | `(ram, 0x66fb33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 458 | `0x66fb2b` | **COPY** | `(unique, 0x1000097d, 4)` | `(unique, 0x100003b5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 459 | `0x66fb2f` | **COPY** | `(unique, 0x10000981, 4)` | `(unique, 0x100004c1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 460 | `0x66fb33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 461 | `0x66fb33` | **MULTIEQUAL** | `(unique, 0x10000479, 4)` | `(unique, 0x10000979, 4), (unique, 0x1000097d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x66fb33` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x66fb33` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x66fb33` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x66fb33` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 466 | `0x66fb36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 467 | `0x66fb38` | **CBRANCH** | `` | `(ram, 0x66fba7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 468 | `0x66fb38` | **COPY** | `(unique, 0x10000985, 4)` | `(unique, 0x10000479, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 469 | `0x66fb3a` | **INT_ADD** | `(unique, 0x10000a85, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 470 | `0x66fb3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 471 | `0x66fb3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a85, 4)` | Type cast without changing bit representation |
| | | | | | |
| 472 | `0x66fb3d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 473 | `0x66fb3f` | **CBRANCH** | `` | `(ram, 0x66fb46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 474 | `0x66fb41` | **INT_ADD** | `(unique, 0x10000a8d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 475 | `0x66fb41` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000a8d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 476 | `0x66fb44` | **BRANCH** | `` | `(ram, 0x66fb49, 1)` | Unconditional jump to target address |
| | | | | | |
| 477 | `0x66fb46` | **INT_ADD** | `(unique, 0x10000a89, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 478 | `0x66fb46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a89, 4)` | Type cast without changing bit representation |
| | | | | | |
| 479 | `0x66fb49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 480 | `0x66fb49` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 481 | `0x66fb4b` | **INT_ADD** | `(unique, 0x10000a91, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 482 | `0x66fb4b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 483 | `0x66fb4b` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 484 | `0x66fb4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a91, 4)` | Type cast without changing bit representation |
| | | | | | |
| 485 | `0x66fb53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 486 | `0x66fb53` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 487 | `0x66fb56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 488 | `0x66fb56` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 489 | `0x66fb5d` | **FLOAT_SUB** | `(unique, 0x100005d1, 4)` | `(unique, 0x17200, 4), (unique, 0x10000145, 4)` | Floating-point subtraction |
| | | | | | |
| 490 | `0x66fb6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 491 | `0x66fb6d` | **PTRSUB** | `(unique, 0x10000875, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 492 | `0x66fb6d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000875, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 493 | `0x66fb74` | **FLOAT_SUB** | `(unique, 0x100005a9, 4)` | `(unique, 0x17200, 4), (unique, 0x10000151, 4)` | Floating-point subtraction |
| | | | | | |
| 494 | `0x66fb78` | **INT_ADD** | `(unique, 0x10000a95, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 495 | `0x66fb78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 496 | `0x66fb78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a95, 4)` | Type cast without changing bit representation |
| | | | | | |
| 497 | `0x66fb7b` | **INT_ADD** | `(unique, 0x10000a99, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 498 | `0x66fb7b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 499 | `0x66fb7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a99, 4)` | Type cast without changing bit representation |
| | | | | | |
| 500 | `0x66fb80` | **FLOAT_MULT** | `(unique, 0x10000599, 4)` | `(unique, 0x100005a9, 4), (unique, 0x100005a9, 4)` | Floating-point multiplication |
| | | | | | |
| 501 | `0x66fb84` | **FLOAT_MULT** | `(unique, 0x100005b9, 4)` | `(unique, 0x100005d1, 4), (unique, 0x100005d1, 4)` | Floating-point multiplication |
| | | | | | |
| 502 | `0x66fb86` | **FLOAT_ADD** | `(unique, 0x10000591, 4)` | `(unique, 0x100005b9, 4), (unique, 0x10000599, 4)` | Floating-point addition |
| | | | | | |
| 503 | `0x66fb8a` | **FLOAT_MULT** | `(unique, 0x100005e1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 504 | `0x66fb8c` | **FLOAT_ADD** | `(unique, 0x10000585, 4)` | `(unique, 0x100005e1, 4), (unique, 0x10000591, 4)` | Floating-point addition |
| | | | | | |
| 505 | `0x66fb9c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000479, 4), (unique, 0x10000585, 4)` | Floating-point less-than |
| | | | | | |
| 506 | `0x66fb9f` | **CBRANCH** | `` | `(ram, 0x66fba7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 507 | `0x66fb9f` | **COPY** | `(unique, 0x10000989, 4)` | `(unique, 0x10000479, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 508 | `0x66fba3` | **COPY** | `(unique, 0x1000098d, 4)` | `(unique, 0x10000585, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 509 | `0x66fba7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 510 | `0x66fba7` | **MULTIEQUAL** | `(unique, 0x1000053d, 4)` | `(unique, 0x10000985, 4), (unique, 0x10000989, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x66fba7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x66fba7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x66fba7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x66fba7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 515 | `0x66fbaa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 516 | `0x66fbac` | **CBRANCH** | `` | `(ram, 0x66fc1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 517 | `0x66fbac` | **COPY** | `(unique, 0x10000991, 4)` | `(unique, 0x1000053d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 518 | `0x66fbae` | **INT_ADD** | `(unique, 0x10000a9d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 519 | `0x66fbae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 520 | `0x66fbae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a9d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 521 | `0x66fbb1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 522 | `0x66fbb3` | **CBRANCH** | `` | `(ram, 0x66fbba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 523 | `0x66fbb5` | **INT_ADD** | `(unique, 0x10000aa5, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 524 | `0x66fbb5` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000aa5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 525 | `0x66fbb8` | **BRANCH** | `` | `(ram, 0x66fbbd, 1)` | Unconditional jump to target address |
| | | | | | |
| 526 | `0x66fbba` | **INT_ADD** | `(unique, 0x10000aa1, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 527 | `0x66fbba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000aa1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 528 | `0x66fbbd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 529 | `0x66fbbd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 530 | `0x66fbbf` | **INT_ADD** | `(unique, 0x10000aa9, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 531 | `0x66fbbf` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 532 | `0x66fbbf` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 533 | `0x66fbbf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000aa9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 534 | `0x66fbc7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 535 | `0x66fbc7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 536 | `0x66fbca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 537 | `0x66fbca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 538 | `0x66fbd1` | **FLOAT_SUB** | `(unique, 0x10000695, 4)` | `(unique, 0x17200, 4), (unique, 0x10000145, 4)` | Floating-point subtraction |
| | | | | | |
| 539 | `0x66fbe1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 540 | `0x66fbe1` | **PTRSUB** | `(unique, 0x10000879, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 541 | `0x66fbe1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000879, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 542 | `0x66fbe8` | **FLOAT_SUB** | `(unique, 0x1000066d, 4)` | `(unique, 0x17200, 4), (unique, 0x10000151, 4)` | Floating-point subtraction |
| | | | | | |
| 543 | `0x66fbec` | **INT_ADD** | `(unique, 0x10000aad, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 544 | `0x66fbec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 545 | `0x66fbec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000aad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 546 | `0x66fbef` | **INT_ADD** | `(unique, 0x10000ab1, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 547 | `0x66fbef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 548 | `0x66fbef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ab1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 549 | `0x66fbf4` | **FLOAT_MULT** | `(unique, 0x1000065d, 4)` | `(unique, 0x1000066d, 4), (unique, 0x1000066d, 4)` | Floating-point multiplication |
| | | | | | |
| 550 | `0x66fbf8` | **FLOAT_MULT** | `(unique, 0x1000067d, 4)` | `(unique, 0x10000695, 4), (unique, 0x10000695, 4)` | Floating-point multiplication |
| | | | | | |
| 551 | `0x66fbfa` | **FLOAT_ADD** | `(unique, 0x10000655, 4)` | `(unique, 0x1000067d, 4), (unique, 0x1000065d, 4)` | Floating-point addition |
| | | | | | |
| 552 | `0x66fbfe` | **FLOAT_MULT** | `(unique, 0x100006a5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 553 | `0x66fc00` | **FLOAT_ADD** | `(unique, 0x10000649, 4)` | `(unique, 0x100006a5, 4), (unique, 0x10000655, 4)` | Floating-point addition |
| | | | | | |
| 554 | `0x66fc10` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000053d, 4), (unique, 0x10000649, 4)` | Floating-point less-than |
| | | | | | |
| 555 | `0x66fc13` | **CBRANCH** | `` | `(ram, 0x66fc1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 556 | `0x66fc13` | **COPY** | `(unique, 0x10000995, 4)` | `(unique, 0x1000053d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 557 | `0x66fc17` | **COPY** | `(unique, 0x10000999, 4)` | `(unique, 0x10000649, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 558 | `0x66fc1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 559 | `0x66fc1b` | **MULTIEQUAL** | `(unique, 0x10000601, 4)` | `(unique, 0x10000991, 4), (unique, 0x10000995, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x66fc1b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x66fc1b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x66fc1b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x66fc1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 564 | `0x66fc1e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 565 | `0x66fc20` | **CBRANCH** | `` | `(ram, 0x66fc8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 566 | `0x66fc20` | **COPY** | `(unique, 0x1000099d, 4)` | `(unique, 0x10000601, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 567 | `0x66fc22` | **INT_ADD** | `(unique, 0x10000ab5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 568 | `0x66fc22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 569 | `0x66fc22` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ab5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 570 | `0x66fc25` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 571 | `0x66fc27` | **CBRANCH** | `` | `(ram, 0x66fc2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 572 | `0x66fc29` | **INT_ADD** | `(unique, 0x10000abd, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 573 | `0x66fc29` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000abd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 574 | `0x66fc2c` | **BRANCH** | `` | `(ram, 0x66fc31, 1)` | Unconditional jump to target address |
| | | | | | |
| 575 | `0x66fc2e` | **INT_ADD** | `(unique, 0x10000ab9, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 576 | `0x66fc2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ab9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 577 | `0x66fc31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 578 | `0x66fc31` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 579 | `0x66fc33` | **INT_ADD** | `(unique, 0x10000ac1, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 580 | `0x66fc33` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 581 | `0x66fc33` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 582 | `0x66fc33` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ac1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 583 | `0x66fc3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 584 | `0x66fc3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 585 | `0x66fc3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 586 | `0x66fc3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 587 | `0x66fc45` | **FLOAT_SUB** | `(unique, 0x10000755, 4)` | `(unique, 0x17200, 4), (unique, 0x10000145, 4)` | Floating-point subtraction |
| | | | | | |
| 588 | `0x66fc55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 589 | `0x66fc55` | **PTRSUB** | `(unique, 0x1000087d, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 590 | `0x66fc55` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000087d, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 591 | `0x66fc5c` | **FLOAT_SUB** | `(unique, 0x1000072d, 4)` | `(unique, 0x17200, 4), (unique, 0x10000151, 4)` | Floating-point subtraction |
| | | | | | |
| 592 | `0x66fc60` | **INT_ADD** | `(unique, 0x10000ac5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 593 | `0x66fc60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 594 | `0x66fc60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ac5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 595 | `0x66fc63` | **INT_ADD** | `(unique, 0x10000ac9, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 596 | `0x66fc63` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 597 | `0x66fc63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ac9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 598 | `0x66fc68` | **FLOAT_MULT** | `(unique, 0x1000071d, 4)` | `(unique, 0x1000072d, 4), (unique, 0x1000072d, 4)` | Floating-point multiplication |
| | | | | | |
| 599 | `0x66fc6c` | **FLOAT_MULT** | `(unique, 0x1000073d, 4)` | `(unique, 0x10000755, 4), (unique, 0x10000755, 4)` | Floating-point multiplication |
| | | | | | |
| 600 | `0x66fc6e` | **FLOAT_ADD** | `(unique, 0x10000715, 4)` | `(unique, 0x1000073d, 4), (unique, 0x1000071d, 4)` | Floating-point addition |
| | | | | | |
| 601 | `0x66fc72` | **FLOAT_MULT** | `(unique, 0x10000765, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 602 | `0x66fc74` | **FLOAT_ADD** | `(unique, 0x10000709, 4)` | `(unique, 0x10000765, 4), (unique, 0x10000715, 4)` | Floating-point addition |
| | | | | | |
| 603 | `0x66fc84` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000601, 4), (unique, 0x10000709, 4)` | Floating-point less-than |
| | | | | | |
| 604 | `0x66fc87` | **CBRANCH** | `` | `(ram, 0x66fc8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 605 | `0x66fc87` | **COPY** | `(unique, 0x100009a1, 4)` | `(unique, 0x10000601, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 606 | `0x66fc8b` | **COPY** | `(unique, 0x100009a5, 4)` | `(unique, 0x10000709, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 607 | `0x66fc8f` | **MULTIEQUAL** | `(unique, 0x100007a1, 4)` | `(unique, 0x1000099d, 4), (unique, 0x100009a1, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x66fc8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x66fc8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x66fc8f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x66fc8f` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 612 | `0x66fc92` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 613 | `0x66fc92` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 614 | `0x66fc93` | **CBRANCH** | `` | `(ram, 0x66f8f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 615 | `0x66fc99` | **FLOAT_SQRT** | `(unique, 0x100007a5, 4)` | `(unique, 0x100007a1, 4)` | Floating-point square root |
| | | | | | |
| 616 | `0x66fca4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 617 | `0x66fcae` | **FLOAT_ADD** | `(unique, 0x100007a9, 4)` | `(unique, 0x100007a5, 4), (const, 0x3f333333, 4)` | Floating-point addition |
| | | | | | |
| 618 | `0x66fcb7` | **CALL** | `` | `(ram, 0x40fd10, 8), (unique, 0x100007a9, 4), (unique, 0x7...` | Direct function call |
| 619 | `0x66fcb7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000145, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x66fcb7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000151, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x66fcb7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x66fcb7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x66fcb7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x66fcb7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcaf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 625 | `0x66fcc2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |

---

[Next part →](pcode_2.md)