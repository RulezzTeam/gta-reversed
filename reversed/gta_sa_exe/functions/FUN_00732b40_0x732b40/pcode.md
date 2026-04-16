# P-code Listing: `FUN_00732b40`

> **Function:** `FUN_00732b40` | **Entry:** `0x732b40` | **Total ops:** 154

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00732500` | `0x732500` | — | [method.md](../FUN_00732500_0x732500/method.md) | No |
| `FUN_00732610` | `0x732610` | — | [method.md](../FUN_00732610_0x732610/method.md) | No |
| `FUN_00732680` | `0x732680` | — | [method.md](../FUN_00732680_0x732680/method.md) | No |
| `FUN_00553260` | `0x553260` | — | [method.md](../FUN_00553260_0x553260/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int * | int | — |
| undefined1 | undefined1 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x732b45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x732b45` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x732b48` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x732b4a` | **CBRANCH** | `` | `(ram, 0x732c71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x732b50` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(unique, 0x10000106, 4), (const, 0x22, 4)` | Integer addition |
| 5 | `0x732b50` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x732b50` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 7 | `0x732b50` | **CAST** | `(unique, 0x10000106, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 8 | `0x732b50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x732b55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 10 | `0x732b55` | **PTRSUB** | `(unique, 0x100000de, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x732b55` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000de, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x732b5c` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer addition |
| 13 | `0x732b5c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x732b5c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 15 | `0x732b5c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x732b5c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x732b60` | **CBRANCH** | `` | `(ram, 0x732b72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x732b6c` | **INT_ADD** | `(unique, 0x10000112, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 19 | `0x732b6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x732b6c` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 21 | `0x732b6c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x732b6c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x732b6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x732b72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x732b72` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x732b72` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x732b72` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x732b75` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x1, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 29 | `0x732b75` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000102, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 30 | `0x732b75` | **INT_RIGHT** | `(unique, 0x10000102, 4)` | `(unique, 0x10000116, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 31 | `0x732b75` | **CAST** | `(unique, 0x10000116, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x732b77` | **CBRANCH** | `` | `(ram, 0x732c1a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x732b88` | **INT_ADD** | `(unique, 0x10000126, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 34 | `0x732b88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x732b88` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1e, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 36 | `0x732b88` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x732b88` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x732b88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x732b92` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x732500, 8), (unique, 0x17200, 4), (stack, 0x4, 4)...` | Direct function call |
| 40 | `0x732b92` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x732b92` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x732b97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x732b97` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x732b9a` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x2000, 4)` | Bitwise OR |
| | | | | | |
| 45 | `0x732ba7` | **INT_AND** | `(unique, 0x100000ce, 4)` | `(unique, 0x17200, 4), (const, 0x8000000, 4)` | Bitwise AND |
| 46 | `0x732ba7` | **INT_EQUAL** | `(unique, 0x100000d6, 1)` | `(unique, 0x100000ce, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x732bac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 48 | `0x732bac` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x732bac` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x732bac` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x732baf` | **CBRANCH** | `` | `(ram, 0x732bc1, 1), (unique, 0x100000d6, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x732bbb` | **INT_ADD** | `(unique, 0x1000012a, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 53 | `0x732bbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x732bbb` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 55 | `0x732bbb` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x732bbb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x732bbb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x732bc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 59 | `0x732bc1` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x732bc1` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x732bc5` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 62 | `0x732bc5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x732bc5` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 64 | `0x732bc5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x732bc5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x732bc5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x732bcc` | **LOAD** | `(unique, 0x10000132, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x732bcc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x732bcc` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000132, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x732bcf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 71 | `0x732bcf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x732bd5` | **CBRANCH** | `` | `(ram, 0x732bde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x732bd7` | **CALL** | `` | `(ram, 0x732610, 8)` | Direct function call |
| 74 | `0x732bd7` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x732bd7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x732bdc` | **BRANCH** | `` | `(ram, 0x732be3, 1)` | Unconditional jump to target address |
| | | | | | |
| 77 | `0x732bde` | **CALL** | `` | `(ram, 0x732680, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 78 | `0x732bde` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x732bde` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x732be3` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x732be3` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x732be7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 83 | `0x732bef` | **INT_ADD** | `(unique, 0x10000136, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 84 | `0x732bef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x732bef` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 1)` | Indirect (virtual/computed) function call |
| 86 | `0x732bef` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x732bef` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x732bef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000136, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x732bf2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x732bf2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x732bf5` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffdfff, 4)` | Bitwise AND |
| | | | | | |
| 92 | `0x732bfd` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x8000000, 4)` | Bitwise AND |
| 93 | `0x732bfd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x732c02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 95 | `0x732c02` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x732c02` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x732c02` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x732c06` | **CBRANCH** | `` | `(ram, 0x732c50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x732c12` | **INT_ADD** | `(unique, 0x1000013a, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 100 | `0x732c12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x732c12` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 102 | `0x732c12` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x732c12` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x732c12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x732c18` | **BRANCH** | `` | `(ram, 0x732c50, 1)` | Unconditional jump to target address |
| | | | | | |
| 106 | `0x732c1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x732c21` | **CBRANCH** | `` | `(ram, 0x732c37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x732c23` | **INT_ADD** | `(unique, 0x1000011a, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer addition |
| 109 | `0x732c23` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x732c23` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 111 | `0x732c23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 112 | `0x732c23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x732c27` | **CBRANCH** | `` | `(ram, 0x732c37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x732c32` | **INT_ADD** | `(unique, 0x10000122, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 115 | `0x732c32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x732c32` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1e, 4), (const, 0x64, 4)` | Indirect (virtual/computed) function call |
| 117 | `0x732c32` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x732c32` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x732c32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000122, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x732c35` | **BRANCH** | `` | `(ram, 0x732c44, 1)` | Unconditional jump to target address |
| | | | | | |
| 121 | `0x732c41` | **INT_ADD** | `(unique, 0x1000011e, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 122 | `0x732c41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x732c41` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1e, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 124 | `0x732c41` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x732c41` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x732c41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x732c44` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x732c44` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x732c48` | **CALL** | `` | `(ram, 0x553260, 8), (stack, 0x4, 4)` | Direct function call |
| 130 | `0x732c48` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x732c48` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x732c50` | **INT_ADD** | `(unique, 0x1000013e, 4)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer addition |
| 133 | `0x732c50` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x732c50` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 135 | `0x732c50` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 136 | `0x732c50` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x732c50` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x732c50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x732c55` | **CBRANCH** | `` | `(ram, 0x732c71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x732c6e` | **INT_ADD** | `(unique, 0x10000142, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 141 | `0x732c6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x732c6e` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 143 | `0x732c6e` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 144 | `0x732c6e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x732c6e` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 146 | `0x732c6e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x732c6e` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 148 | `0x732c6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000142, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x732c71` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x732c71` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 151 | `0x732c72` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 152 | `0x732c72` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 153 | `0x732c72` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_AND** | Bitwise AND |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CALL** | Direct function call |
| **INT_OR** | Bitwise OR |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |