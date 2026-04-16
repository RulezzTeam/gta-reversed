# P-code Listing: `FUN_00422b20`

> **Function:** `FUN_00422b20` | **Entry:** `0x422b20` | **Total ops:** 178

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e090` | `0x56e090` | — | [method.md](../FUN_0056e090_0x56e090/method.md) | No |
| `FUN_0056e120` | `0x56e120` | — | [method.md](../FUN_0056e120_0x56e120/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined1 * | undefined1 | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x422b2e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 1 | `0x422b36` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 2 | `0x422b39` | **CALL** | `(unique, 0x10000489, 4)` | `(ram, 0x56e090, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3 | `0x422b39` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000489, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x422b3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x422b40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x422b40` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x422b54` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e120, 8), (const, 0xffffffff, 4)` | Direct function call |
| | | | | | |
| 8 | `0x422b5b` | **INT_ADD** | `(unique, 0x1000048d, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 9 | `0x422b5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x422b5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x422b61` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x422b63` | **CBRANCH** | `` | `(ram, 0x422b78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x422b67` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| | | | | | |
| 14 | `0x422b6c` | **INT_ADD** | `(unique, 0x10000491, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 15 | `0x422b6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x422b6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000491, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x422b73` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 18 | `0x422b78` | **INT_ADD** | `(unique, 0x10000495, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 19 | `0x422b78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x422b78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000495, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x422b7b` | **INT_ADD** | `(unique, 0x10000499, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 22 | `0x422b7b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x422b7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000499, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x422b82` | **FLOAT_MULT** | `(unique, 0x10000058, 4)` | `(unique, 0xa900, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x422b8b` | **INT_ADD** | `(unique, 0x1000049d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 26 | `0x422b8b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x422b8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x422b8e` | **INT_ADD** | `(unique, 0x100004a1, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 29 | `0x422b8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x422b8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x422b91` | **FLOAT_MULT** | `(unique, 0x10000074, 4)` | `(unique, 0xa900, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x422b97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x422b9f` | **FLOAT_ADD** | `(unique, 0x10000064, 4)` | `(unique, 0x10000058, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 34 | `0x422ba3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x422ba3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x422bbd` | **FLOAT_ADD** | `(unique, 0x10000088, 4)` | `(unique, 0x17200, 4), (unique, 0x10000074, 4)` | Floating-point addition |
| | | | | | |
| 37 | `0x422bcd` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| | | | | | |
| 38 | `0x422bd2` | **INT_ADD** | `(unique, 0x100004a5, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 39 | `0x422bd2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x422bd2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x422bd5` | **INT_ADD** | `(unique, 0x100004a9, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 42 | `0x422bd5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x422bd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 44 | `0x422bde` | **INT_ADD** | `(unique, 0x100004ad, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 45 | `0x422bde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x422bde` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x422bf8` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| | | | | | |
| 48 | `0x422bfd` | **INT_ADD** | `(unique, 0x100004b1, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 49 | `0x422bfd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x422bfd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x422c00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x422c02` | **INT_ADD** | `(unique, 0x100004b5, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 53 | `0x422c02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x422c05` | **CBRANCH** | `` | `(ram, 0x422c0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x422c07` | **INT_ADD** | `(unique, 0x100004b9, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 56 | `0x422c07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x422c0a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x422c0a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x422c11` | **CALL** | `(unique, 0x100004bd, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 60 | `0x422c11` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x422c16` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 62 | `0x422c18` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 63 | `0x422c18` | **FLOAT_SUB** | `(unique, 0x100000ac, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 64 | `0x422c1d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x422c1d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x422c20` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x422c20` | **FLOAT_SUB** | `(unique, 0x100001a0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 68 | `0x422c20` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x422c23` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x422c23` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x422c26` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x422c26` | **FLOAT_SUB** | `(unique, 0x10000180, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 73 | `0x422c26` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x422c2d` | **FLOAT_MULT** | `(unique, 0x10000194, 4)` | `(unique, 0x17200, 4), (unique, 0x100001a0, 4)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x422c31` | **FLOAT_MULT** | `(unique, 0x100000c0, 4)` | `(unique, 0x100000ac, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 76 | `0x422c35` | **FLOAT_ADD** | `(unique, 0x100000c4, 4)` | `(unique, 0x100000c0, 4), (unique, 0x10000194, 4)` | Floating-point addition |
| | | | | | |
| 77 | `0x422c39` | **FLOAT_MULT** | `(unique, 0x10000168, 4)` | `(unique, 0x10000180, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 78 | `0x422c3d` | **FLOAT_ADD** | `(unique, 0x100000d0, 4)` | `(unique, 0x10000168, 4), (unique, 0x100000c4, 4)` | Floating-point addition |
| | | | | | |
| 79 | `0x422c47` | **FLOAT_MULT** | `(unique, 0x10000144, 4)` | `(unique, 0x17200, 4), (unique, 0x10000088, 4)` | Floating-point multiplication |
| | | | | | |
| 80 | `0x422c4f` | **FLOAT_MULT** | `(unique, 0x10000150, 4)` | `(unique, 0x17200, 4), (unique, 0x10000064, 4)` | Floating-point multiplication |
| | | | | | |
| 81 | `0x422c53` | **FLOAT_ADD** | `(unique, 0x1000013c, 4)` | `(unique, 0x10000150, 4), (unique, 0x10000144, 4)` | Floating-point addition |
| | | | | | |
| 82 | `0x422c5f` | **FLOAT_ADD** | `(unique, 0x10000130, 4)` | `(unique, 0x1000013c, 4), (const, 0x0, 4)` | Floating-point addition |
| | | | | | |
| 83 | `0x422c61` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000130, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 84 | `0x422c6c` | **CBRANCH** | `` | `(ram, 0x422c76, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x422c70` | **COPY** | `(unique, 0x10000124, 4)` | `(const, 0x3c23d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x422c76` | **MULTIEQUAL** | `(unique, 0x10000120, 4)` | `(unique, 0x10000130, 4), (unique, 0x10000124, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x422c78` | **FLOAT_DIV** | `(unique, 0x10000104, 4)` | `(unique, 0x100000d0, 4), (unique, 0x10000120, 4)` | Floating-point division |
| | | | | | |
| 88 | `0x422c7a` | **FLOAT_NEG** | `(unique, 0x10000108, 4)` | `(unique, 0x10000104, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 89 | `0x422c82` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000108, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 90 | `0x422c8d` | **CBRANCH** | `` | `(ram, 0x422caa, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x422c99` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 92 | `0x422c9f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 93 | `0x422ca9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 94 | `0x422caa` | **INT_ADD** | `(unique, 0x100004c1, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 95 | `0x422caa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x422caa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x422cad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 98 | `0x422caf` | **INT_ADD** | `(unique, 0x100004c5, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 99 | `0x422caf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x422cb2` | **CBRANCH** | `` | `(ram, 0x422cb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x422cb4` | **INT_ADD** | `(unique, 0x100004c9, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 102 | `0x422cb4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x422cb7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x422cb7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 105 | `0x422cbe` | **CALL** | `(unique, 0x100004cd, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 106 | `0x422cbe` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x422cc3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 108 | `0x422cc5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 109 | `0x422cc5` | **FLOAT_SUB** | `(unique, 0x100001c8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 110 | `0x422cca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x422cca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x422ccd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x422ccd` | **FLOAT_SUB** | `(unique, 0x100003ac, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 114 | `0x422ccd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x422cd0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x422cd0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x422cd3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x422cd3` | **FLOAT_SUB** | `(unique, 0x10000360, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 119 | `0x422cd3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x422cda` | **INT_ADD** | `(unique, 0x100004d1, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 121 | `0x422cda` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x422cda` | **FLOAT_MULT** | `(unique, 0x100003c8, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 123 | `0x422cda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x422ce1` | **INT_ADD** | `(unique, 0x100004d5, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 125 | `0x422ce1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x422ce1` | **FLOAT_MULT** | `(unique, 0x100003f0, 4)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 127 | `0x422ce1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x422ce4` | **FLOAT_ADD** | `(unique, 0x100003d0, 4)` | `(unique, 0x100003f0, 4), (unique, 0x100003c8, 4)` | Floating-point addition |
| | | | | | |
| 129 | `0x422cea` | **INT_ADD** | `(unique, 0x100004d9, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 130 | `0x422cea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x422cea` | **FLOAT_MULT** | `(unique, 0x100003e4, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 132 | `0x422cea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x422ced` | **FLOAT_ADD** | `(unique, 0x100003dc, 4)` | `(unique, 0x100003e4, 4), (unique, 0x100003d0, 4)` | Floating-point addition |
| | | | | | |
| 134 | `0x422cf7` | **FLOAT_MULT** | `(unique, 0x100002f8, 4)` | `(unique, 0x17200, 4), (unique, 0x10000088, 4)` | Floating-point multiplication |
| | | | | | |
| 135 | `0x422cff` | **FLOAT_MULT** | `(unique, 0x10000304, 4)` | `(unique, 0x17200, 4), (unique, 0x10000064, 4)` | Floating-point multiplication |
| | | | | | |
| 136 | `0x422d03` | **FLOAT_ADD** | `(unique, 0x100002f0, 4)` | `(unique, 0x10000304, 4), (unique, 0x100002f8, 4)` | Floating-point addition |
| | | | | | |
| 137 | `0x422d0f` | **FLOAT_ADD** | `(unique, 0x100002e4, 4)` | `(unique, 0x100002f0, 4), (const, 0x0, 4)` | Floating-point addition |
| | | | | | |
| 138 | `0x422d11` | **FLOAT_MULT** | `(unique, 0x100002d8, 4)` | `(unique, 0x100002e4, 4), (unique, 0x10000108, 4)` | Floating-point multiplication |
| | | | | | |
| 139 | `0x422d19` | **FLOAT_MULT** | `(unique, 0x10000374, 4)` | `(unique, 0x17200, 4), (unique, 0x100003ac, 4)` | Floating-point multiplication |
| | | | | | |
| 140 | `0x422d1d` | **FLOAT_MULT** | `(unique, 0x10000208, 4)` | `(unique, 0x100001c8, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 141 | `0x422d21` | **FLOAT_ADD** | `(unique, 0x1000020c, 4)` | `(unique, 0x10000208, 4), (unique, 0x10000374, 4)` | Floating-point addition |
| | | | | | |
| 142 | `0x422d25` | **FLOAT_MULT** | `(unique, 0x1000031c, 4)` | `(unique, 0x10000360, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 143 | `0x422d29` | **FLOAT_ADD** | `(unique, 0x10000218, 4)` | `(unique, 0x1000031c, 4), (unique, 0x1000020c, 4)` | Floating-point addition |
| | | | | | |
| 144 | `0x422d2d` | **FLOAT_ADD** | `(unique, 0x10000224, 4)` | `(unique, 0x10000218, 4), (unique, 0x100002d8, 4)` | Floating-point addition |
| | | | | | |
| 145 | `0x422d33` | **FLOAT_MULT** | `(unique, 0x100002b4, 4)` | `(unique, 0x100003dc, 4), (unique, 0x10000108, 4)` | Floating-point multiplication |
| | | | | | |
| 146 | `0x422d37` | **FLOAT_SUB** | `(unique, 0x10000230, 4)` | `(unique, 0x10000224, 4), (unique, 0x100002b4, 4)` | Floating-point subtraction |
| | | | | | |
| 147 | `0x422d45` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000230, 4)` | Floating-point less-than |
| | | | | | |
| 148 | `0x422d48` | **CBRANCH** | `` | `(ram, 0x422d7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x422d4a` | **FLOAT_MULT** | `(unique, 0x10000244, 4)` | `(unique, 0x10000230, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 150 | `0x422d56` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000244, 4)` | Floating-point less-than |
| | | | | | |
| 151 | `0x422d5d` | **CBRANCH** | `` | `(ram, 0x422d67, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x422d61` | **COPY** | `(unique, 0x10000254, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x422d67` | **MULTIEQUAL** | `(unique, 0x10000250, 4)` | `(unique, 0x10000244, 4), (unique, 0x10000254, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 154 | `0x422d6f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x10000250, 4)` | Store value to memory address |
| | | | | | |
| 155 | `0x422d73` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 156 | `0x422d7d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 157 | `0x422d8a` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003dc, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 158 | `0x422d8d` | **CBRANCH** | `` | `(ram, 0x422dd5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x422d8f` | **FLOAT_MULT** | `(unique, 0x10000268, 4)` | `(unique, 0x10000230, 4), (const, 0xbdcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 160 | `0x422d9f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 161 | `0x422da5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000268, 4)` | Floating-point less-than |
| | | | | | |
| 162 | `0x422dac` | **CBRANCH** | `` | `(ram, 0x422db6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x422db0` | **COPY** | `(unique, 0x1000028c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x422db6` | **MULTIEQUAL** | `(unique, 0x10000274, 4)` | `(unique, 0x10000268, 4), (unique, 0x1000028c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 165 | `0x422dbc` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x10000274, 4)` | Store value to memory address |
| | | | | | |
| 166 | `0x422dc6` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f733333, 4), (unique, 0x10000274, 4)` | Floating-point less-than |
| | | | | | |
| 167 | `0x422dc9` | **CBRANCH** | `` | `(ram, 0x422e02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x422dcd` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 169 | `0x422dd4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 170 | `0x422dd5` | **FLOAT_MULT** | `(unique, 0x10000264, 4)` | `(unique, 0x10000230, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 171 | `0x422de5` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000264, 4), (const, 0xbf800000, 4)` | Floating-point less-than |
| | | | | | |
| 172 | `0x422de8` | **CBRANCH** | `` | `(ram, 0x422df2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x422dec` | **COPY** | `(unique, 0x100002a4, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x422df2` | **MULTIEQUAL** | `(unique, 0x100002a0, 4)` | `(unique, 0x10000264, 4), (unique, 0x100002a4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x422dfa` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x100002a0, 4)` | Store value to memory address |
| | | | | | |
| 176 | `0x422dfc` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 177 | `0x422e08` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |