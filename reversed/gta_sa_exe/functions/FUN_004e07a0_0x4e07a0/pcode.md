# P-code Listing: `FUN_004e07a0`

> **Function:** `FUN_004e07a0` | **Entry:** `0x4e07a0` | **Total ops:** 156

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004e03b0` | `0x4e03b0` | — | [method.md](../FUN_004e03b0_0x4e03b0/method.md) | No |
| `FUN_004e01b0` | `0x4e01b0` | — | [method.md](../FUN_004e01b0_0x4e01b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| int * | int | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e07a3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000104, 4)` | Load value from memory address |
| 1 | `0x4e07a3` | **INT_ZEXT** | `(unique, 0x10000108, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x4e07a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x4e07a3` | **CAST** | `(unique, 0x10000104, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 4 | `0x4e07a3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4e07a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x4e07a8` | **CBRANCH** | `` | `(ram, 0x4e08eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x4e07b4` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x14, 2), (const, 0x190, 2)` | Unsigned integer less-than (<) |
| 8 | `0x4e07b4` | **SUBPIECE** | `(register, 0x14, 2)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 9 | `0x4e07ba` | **CBRANCH** | `` | `(ram, 0x4e08e8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4e07c4` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(unique, 0x1000010c, 4), (const, 0xe, 4)` | Integer addition |
| 11 | `0x4e07c4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x4e07c4` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 13 | `0x4e07c4` | **CAST** | `(unique, 0x1000010c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 14 | `0x4e07c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4e07c8` | **INT_AND** | `(unique, 0x10000114, 4)` | `(stack, 0x4, 4), (const, 0xffff, 4)` | Bitwise AND |
| 16 | `0x4e07c8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4e07cd` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x10000118, 4), (register, 0x4, 4)` | Signed integer less-than-or-equal (<=) |
| 18 | `0x4e07cd` | **CBRANCH** | `` | `(ram, 0x4e08e8, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4e07cd` | **CAST** | `(unique, 0x10000118, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4e07d7` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffff, 2), (register, 0x1c, 2)` | Signed integer less-than (<) |
| 21 | `0x4e07d7` | **SUBPIECE** | `(register, 0x1c, 2)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 22 | `0x4e07da` | **CBRANCH** | `` | `(ram, 0x4e08e8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x4e07e0` | **LOAD** | `(unique, 0x100000d8, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x4e07e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4e07e0` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x100000d8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 26 | `0x4e07e4` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(register, 0x1c, 2), (unique, 0x17100, 2)` | Signed integer less-than-or-equal (<=) |
| 27 | `0x4e07e4` | **CBRANCH** | `` | `(ram, 0x4e08e8, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x4e07ef` | **CALL** | `(unique, 0x1000011c, 4)` | `(ram, 0x4e03b0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 29 | `0x4e07ef` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4e07f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 31 | `0x4e07f4` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 32 | `0x4e07f6` | **CBRANCH** | `` | `(ram, 0x4e08e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x4e07fc` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x4e07fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x4e0801` | **BRANCH** | `` | `(ram, 0x4e0810, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x4e0810` | **LOAD** | `(unique, 0x100000dc, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x4e0810` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 38 | `0x4e0810` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x4e0810` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x4e0810` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x4e0810` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x100000dc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 42 | `0x4e0818` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 43 | `0x4e081f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x4e0821` | **CBRANCH** | `` | `(ram, 0x4e0837, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x4e0823` | **LOAD** | `(unique, 0x100000e0, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 46 | `0x4e0823` | **INT_SEXT** | `(register, 0x14, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 47 | `0x4e0823` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x100000e0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 48 | `0x4e0826` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 49 | `0x4e0829` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x4e082b` | **CBRANCH** | `` | `(ram, 0x4e0837, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x4e082d` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(unique, 0x10000120, 4), (const, 0x2, 4)` | Integer addition |
| 52 | `0x4e082d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x4e082d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (register, 0x1c, 2)` | Integer equality comparison (==) |
| 54 | `0x4e082d` | **CAST** | `(unique, 0x10000120, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 55 | `0x4e082d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x4e0831` | **CBRANCH** | `` | `(ram, 0x4e08e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x4e0837` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 58 | `0x4e0838` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x4e083e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0x32, 4)` | Signed integer less-than (<) |
| 60 | `0x4e083e` | **CBRANCH** | `` | `(ram, 0x4e0803, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x4e0843` | **CALL** | `(unique, 0x10000128, 4)` | `(ram, 0x4e01b0, 8), (stack, 0x4, 4)` | Direct function call |
| 62 | `0x4e0843` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x4e0848` | **LOAD** | `(unique, 0x100000e4, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 64 | `0x4e0848` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 65 | `0x4e0848` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x19a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 66 | `0x4e0848` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x100000e4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 67 | `0x4e0852` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000012c, 4), (register, 0x...` | Store value to memory address |
| 68 | `0x4e0852` | **SUBPIECE** | `(register, 0xc, 2)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 69 | `0x4e0852` | **INT_MULT** | `(unique, 0x1000007f, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 70 | `0x4e0852` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(unique, 0x1000007f, 4), (const, 0xf, 4)` | Integer addition |
| 71 | `0x4e0852` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x4, 4), (unique, 0x10000083, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x4e0852` | **CAST** | `(unique, 0x1000012c, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x4e0857` | **LOAD** | `(unique, 0x100000e8, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 74 | `0x4e0857` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 75 | `0x4e0857` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x19a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 76 | `0x4e0857` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x100000e8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 77 | `0x4e085e` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 78 | `0x4e0861` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x3e, 4)` | Integer addition |
| 79 | `0x4e0861` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(unique, 0x7100, 4), (unique, 0x10000130, 4)` | Integer addition |
| 80 | `0x4e0861` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x1c, 2)` | Store value to memory address |
| 81 | `0x4e0861` | **CAST** | `(unique, 0x10000130, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 82 | `0x4e0861` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x4e0866` | **LOAD** | `(unique, 0x100000ec, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 84 | `0x4e0866` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 85 | `0x4e0866` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x19a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 86 | `0x4e0866` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x100000ec, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 87 | `0x4e0872` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 88 | `0x4e0878` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000138, 4), (register, 0x...` | Store value to memory address |
| 89 | `0x4e0878` | **INT_MULT** | `(unique, 0x10000093, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 90 | `0x4e0878` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x10000093, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 91 | `0x4e0878` | **CAST** | `(unique, 0x10000138, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x4e087c` | **LOAD** | `(unique, 0x100000f0, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 93 | `0x4e087c` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 94 | `0x4e087c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x19a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 95 | `0x4e087c` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x100000f0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 96 | `0x4e0883` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 97 | `0x4e0885` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x1c, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 98 | `0x4e0888` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x12d4, 4)` | Integer multiplication |
| | | | | | |
| 99 | `0x4e088e` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 100 | `0x4e0893` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x8, 4)` | Store value to memory address |
| 101 | `0x4e0893` | **INT_MULT** | `(unique, 0x1000009f, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 102 | `0x4e0893` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(unique, 0x1000009f, 4), (const, 0x9, 4)` | Integer addition |
| 103 | `0x4e0893` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x4, 4), (unique, 0x100000a3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x4e0897` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 105 | `0x4e0899` | **LOAD** | `(unique, 0x100000f4, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 106 | `0x4e0899` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 107 | `0x4e0899` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x19a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 108 | `0x4e0899` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x100000f4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 109 | `0x4e08a0` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 110 | `0x4e08a3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x42, 4)` | Integer addition |
| 111 | `0x4e08a3` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(unique, 0x7100, 4), (unique, 0x1000013c, 4)` | Integer addition |
| 112 | `0x4e08a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 113 | `0x4e08a3` | **CAST** | `(unique, 0x1000013c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 114 | `0x4e08a3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x4e08a7` | **LOAD** | `(unique, 0x100000f8, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 116 | `0x4e08a7` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 117 | `0x4e08a7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x19a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 118 | `0x4e08a7` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x100000f8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 119 | `0x4e08ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 120 | `0x4e08ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000144, 4)` | Load value from memory address |
| 121 | `0x4e08ae` | **CAST** | `(unique, 0x10000144, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x4e08b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 123 | `0x4e08b4` | **INT_MULT** | `(unique, 0x100000b3, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 124 | `0x4e08b4` | **INT_ADD** | `(unique, 0x100000b7, 4)` | `(unique, 0x100000b3, 4), (const, 0xa, 4)` | Integer addition |
| 125 | `0x4e08b4` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x4, 4), (unique, 0x100000b7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x4e08b8` | **LOAD** | `(unique, 0x100000fc, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 127 | `0x4e08b8` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 128 | `0x4e08b8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x19a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 129 | `0x4e08b8` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x100000fc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 130 | `0x4e08c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 4)` | Store value to memory address |
| 131 | `0x4e08c2` | **INT_MULT** | `(unique, 0x100000c3, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 132 | `0x4e08c2` | **INT_ADD** | `(unique, 0x100000c7, 4)` | `(unique, 0x100000c3, 4), (const, 0xe, 4)` | Integer addition |
| 133 | `0x4e08c2` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x4, 4), (unique, 0x100000c7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x4e08ca` | **LOAD** | `(unique, 0x10000100, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 135 | `0x4e08ca` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 136 | `0x4e08ca` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x19a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 137 | `0x4e08ca` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 138 | `0x4e08d1` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(unique, 0x10000148, 4), (const, 0x666, 4)` | Integer addition |
| 139 | `0x4e08d1` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 140 | `0x4e08d1` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x1, 2)` | Integer addition |
| 141 | `0x4e08d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 142 | `0x4e08d1` | **CAST** | `(unique, 0x10000148, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 143 | `0x4e08d1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x4e08d8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 145 | `0x4e08df` | **INT_SDIV** | `(unique, 0x10000150, 4)` | `(register, 0x0, 4), (const, 0x32, 4)` | Signed integer division |
| 146 | `0x4e08df` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x32, 4)` | Signed integer remainder / modulo |
| 147 | `0x4e08df` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x4e08e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000154, 4), (register, 0x...` | Store value to memory address |
| 149 | `0x4e08e1` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 150 | `0x4e08e1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x19a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 151 | `0x4e08e1` | **CAST** | `(unique, 0x10000154, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x4e08eb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x4e08eb` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x4e08ec` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 155 | `0x4e08ec` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ADD** | Integer addition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **INT_SDIV** | Signed integer division |
| **INT_SREM** | Signed integer remainder / modulo |
| **RETURN** | Return from current function |