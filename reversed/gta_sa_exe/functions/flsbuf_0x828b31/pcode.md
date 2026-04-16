# P-code Listing: `__flsbuf`

> **Function:** `__flsbuf` | **Entry:** `0x828b31` | **Total ops:** 141

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__isatty` | `0x8334b2` | — | [method.md](../isatty_0x8334b2/method.md) | No |
| `__getbuf` | `0x83361b` | — | [method.md](../getbuf_0x83361b/method.md) | No |
| `__write` | `0x82b867` | — | [method.md](../write_0x82b867/method.md) | No |
| `__lseek` | `0x82b986` | — | [method.md](../lseek_0x82b986/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| FILE * | FILE | — |
| undefined * | undefined | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x828b31` | **COPY** | `(unique, 0x1000014b, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x828b39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x828b39` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x828b3c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000064, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x828b3c` | **INT_AND** | `(unique, 0x10000064, 4)` | `(unique, 0x17200, 4), (const, 0x82, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x828b3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x828b3e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x828b41` | **CBRANCH** | `` | `(ram, 0x828c3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x828b47` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000068, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x828b47` | **INT_AND** | `(unique, 0x10000068, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x828b49` | **CBRANCH** | `` | `(ram, 0x828c3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x828b4f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000006c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x828b4f` | **INT_AND** | `(unique, 0x1000006c, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 13 | `0x828b51` | **CBRANCH** | `` | `(ram, 0x828b6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x828b53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x828b53` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x828b57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000070, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x828b57` | **INT_AND** | `(unique, 0x10000070, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 18 | `0x828b59` | **CBRANCH** | `` | `(ram, 0x828c3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x828b5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x828b5f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x828b62` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 22 | `0x828b65` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000104, 4), (unique, 0x17...` | Store value to memory address |
| 23 | `0x828b65` | **PTRSUB** | `(unique, 0x10000104, 4)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x828b67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 25 | `0x828b67` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x828b6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x828b6a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x828b6d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x828b6d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x828b71` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x828b75` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffef, 4)` | Bitwise AND |
| | | | | | |
| 32 | `0x828b78` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 33 | `0x828b7b` | **INT_AND** | `(unique, 0x10000078, 4)` | `(unique, 0x17200, 4), (const, 0x10c, 4)` | Bitwise AND |
| 34 | `0x828b7b` | **INT_EQUAL** | `(unique, 0x10000080, 1)` | `(unique, 0x10000078, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x828b7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 36 | `0x828b7f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x1000014b, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x828b82` | **CBRANCH** | `` | `(ram, 0x828ba6, 1), (unique, 0x10000080, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x828b84` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000014b, 4), (unique, 0x100000e8, 4)` | Integer inequality comparison (!=) |
| 39 | `0x828b84` | **PTRSUB** | `(unique, 0x1000014f, 4)` | `(const, 0x0, 4), (const, 0x8e2c50, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x828b84` | **CAST** | `(unique, 0x100000e8, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x828b8a` | **CBRANCH** | `` | `(ram, 0x828b94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x828b8c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000014b, 4), (unique, 0x100000ec, 4)` | Integer inequality comparison (!=) |
| 43 | `0x828b8c` | **PTRSUB** | `(unique, 0x10000153, 4)` | `(const, 0x0, 4), (const, 0x8e2c70, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x828b8c` | **CAST** | `(unique, 0x100000ec, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x828b92` | **CBRANCH** | `` | `(ram, 0x828b9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x828b95` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8334b2, 8), (unique, 0x17200, 4)` | Direct function call |
| 47 | `0x828b95` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x828b95` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x828b9a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x828b9d` | **CBRANCH** | `` | `(ram, 0x828ba6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x828b9f` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x828b9f` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x828ba0` | **CALL** | `` | `(ram, 0x83361b, 8), (unique, 0x1000014b, 4)` | Direct function call |
| 54 | `0x828ba0` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x828ba0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x828ba6` | **LOAD** | `(unique, 0x10000147, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x828ba6` | **INT_AND** | `(unique, 0xadc00, 2)` | `(unique, 0x10000147, 4), (const, 0x108, 4)` | Bitwise AND |
| 58 | `0x828ba6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xadc00, 2), (const, 0x0, 4)` | Integer equality comparison (==) |
| 59 | `0x828ba6` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x828ba6` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x828ba6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x1000014b, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x828bad` | **CBRANCH** | `` | `(ram, 0x828c13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x828baf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x828baf` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x1000014b, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x828bb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000120, 4)` | Load value from memory address |
| 66 | `0x828bb2` | **PTRSUB** | `(unique, 0x10000120, 4)` | `(unique, 0x1000014b, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 67 | `0x828bb4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x828bb7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000124, 4), (unique, 0x66...` | Store value to memory address |
| 69 | `0x828bb7` | **PTRSUB** | `(unique, 0x10000124, 4)` | `(unique, 0x1000014b, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 70 | `0x828bb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x828bb9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x1000014b, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x828bbc` | **PTRADD** | `(unique, 0x1000015f, 4)` | `(unique, 0x17200, 4), (unique, 0x100000a0, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 73 | `0x828bbc` | **INT_2COMP** | `(unique, 0x100000a0, 4)` | `(unique, 0x1000015b, 4)` | Two's complement negation (unary minus) |
| 74 | `0x828bbc` | **CAST** | `(unique, 0x1000015b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 75 | `0x828bbc` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000015f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x828bbe` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 77 | `0x828bc1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 78 | `0x828bc1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x1000014b, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x828bc4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000163, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 80 | `0x828bc4` | **CBRANCH** | `` | `(ram, 0x828bd3, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 81 | `0x828bc4` | **CAST** | `(unique, 0x10000163, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x828bc9` | **CALL** | `(unique, 0x10000173, 4)` | `(ram, 0x82b867, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 83 | `0x828bc9` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x828bc9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x828bc9` | **CAST** | `(unique, 0x1000016f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 86 | `0x828bc9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000173, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x828bd1` | **BRANCH** | `` | `(ram, 0x828c06, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x828bd3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x828bd6` | **CBRANCH** | `` | `(ram, 0x828bf1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x828bda` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000167, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| 91 | `0x828bda` | **CAST** | `(unique, 0x10000167, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x828bdd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 93 | `0x828bdd` | **PTRSUB** | `(unique, 0x100000f0, 4)` | `(const, 0x0, 4), (const, 0xc9c300, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x828bdd` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f0, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x828be6` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 96 | `0x828bec` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer multiplication |
| 97 | `0x828bec` | **INT_ADD** | `(unique, 0x1000016b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 98 | `0x828bec` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x828bef` | **BRANCH** | `` | `(ram, 0x828bf6, 1)` | Unconditional jump to target address |
| | | | | | |
| 100 | `0x828bf1` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x8e3450, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 101 | `0x828bf6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 102 | `0x828bf6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x828bf6` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 104 | `0x828bf6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 105 | `0x828bf6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x828bfa` | **CBRANCH** | `` | `(ram, 0x828c09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x828c01` | **CALL** | `` | `(ram, 0x82b986, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 108 | `0x828c01` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x828c01` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x828c09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x828c09` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x828c09` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x0, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x828c09` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x1000014b, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 114 | `0x828c0c` | **SUBPIECE** | `(stack, 0x4, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 115 | `0x828c0f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (stack, 0x4, 1)` | Store value to memory address |
| | | | | | |
| 116 | `0x828c11` | **BRANCH** | `` | `(ram, 0x828c27, 1)` | Unconditional jump to target address |
| | | | | | |
| 117 | `0x828c15` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x828c17` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 119 | `0x828c1c` | **CALL** | `(unique, 0x10000157, 4)` | `(ram, 0x82b867, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 120 | `0x828c1c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x828c1c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x828c1c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x828c27` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| 124 | `0x828c27` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x828c27` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x828c27` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 127 | `0x828c2b` | **CBRANCH** | `` | `(ram, 0x828c33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x828c2d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x828c2d` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x20, 4)` | Bitwise OR |
| 130 | `0x828c2d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 131 | `0x828c2d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x1000014b, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 132 | `0x828c31` | **BRANCH** | `` | `(ram, 0x828c43, 1)` | Unconditional jump to target address |
| | | | | | |
| 133 | `0x828c36` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 134 | `0x828c3d` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Bitwise OR |
| | | | | | |
| 135 | `0x828c40` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 136 | `0x828c40` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 137 | `0x828c46` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 138 | `0x828c46` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x828c49` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 140 | `0x828c49` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INT_OR** | Bitwise OR |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |