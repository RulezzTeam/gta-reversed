# P-code Listing: `FUN_00801d50`

> **Function:** `FUN_00801d50` | **Entry:** `0x801d50` | **Total ops:** 98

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x801d58` | **LOAD** | `(unique, 0x10000088, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x801d58` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x801d58` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x801d5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x801d5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x801d5e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x801d61` | **INT_EQUAL** | `(unique, 0x1000007e, 1)` | `(unique, 0x1000007a, 4), (unique, 0x6600, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x801d63` | **CBRANCH** | `` | `(ram, 0x801d83, 1), (unique, 0x1000007e, 1)` | Conditional branch based on boolean condition |
| 8 | `0x801d63` | **MULTIEQUAL** | `(unique, 0x1000007a, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x801d69` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000008c, 4), (unique, 0x1000005e, 4)` | Integer addition |
| 10 | `0x801d69` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 11 | `0x801d69` | **CAST** | `(unique, 0x1000008c, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x801d6d` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x7400, 4), (stack, 0x8, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 13 | `0x801d6f` | **CBRANCH** | `` | `(ram, 0x801d7d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x801d71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x801d71` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x801d74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 17 | `0x801d74` | **INT_MULT** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 18 | `0x801d77` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x7400, 4)` | Integer addition |
| | | | | | |
| 19 | `0x801d7b` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0x8, 4), (register, 0xc, 4)` | Unsigned integer less-than-or-equal (<=) |
| 20 | `0x801d7b` | **CBRANCH** | `` | `(ram, 0x801d8a, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x801d7d` | **LOAD** | `(unique, 0x100000b4, 4)` | `(const, 0x1a1, 4), (unique, 0x1000007a, 4)` | Load value from memory address |
| 22 | `0x801d7d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x801d86` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x801d89` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 25 | `0x801d89` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x801d8a` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (unique, 0x7400, 4)` | Integer subtraction |
| | | | | | |
| 27 | `0x801d8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 28 | `0x801d8e` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Unsigned integer division |
| | | | | | |
| 29 | `0x801d94` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 30 | `0x801da3` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x1000004a, 1), (unique, 0x1000004b, 1)` | Integer addition |
| 31 | `0x801da3` | **INT_MULT** | `(unique, 0x1000004b, 1)` | `(unique, 0x1000004c, 1), (const, 0xf8, 1)` | Integer multiplication |
| | | | | | |
| 32 | `0x801da5` | **INT_AND** | `(unique, 0xa3100, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 33 | `0x801da5` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(const, 0x80, 4), (unique, 0xa3100, 1)` | Signed (arithmetic) right bit shift |
| 34 | `0x801da5` | **SUBPIECE** | `(unique, 0x1000004a, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 35 | `0x801da5` | **SUBPIECE** | `(unique, 0x1000004c, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 36 | `0x801da7` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(unique, 0x10000090, 4), (unique, 0x10000066, 4)` | Integer addition |
| 37 | `0x801da7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 38 | `0x801da7` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 39 | `0x801da7` | **CAST** | `(unique, 0x10000090, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| 40 | `0x801da7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x801dab` | **INT_NEGATE** | `(register, 0x0, 1)` | `(register, 0x0, 1)` | Bitwise NOT (one's complement) |
| 42 | `0x801dab` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 43 | `0x801dad` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Bitwise AND |
| | | | | | |
| 44 | `0x801daf` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(unique, 0x10000098, 4), (unique, 0x1000006a, 4)` | Integer addition |
| 45 | `0x801daf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 1)` | Store value to memory address |
| 46 | `0x801daf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x801daf` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 48 | `0x801daf` | **CAST** | `(unique, 0x10000098, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| 49 | `0x801daf` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x801db3` | **LOAD** | `(unique, 0x10000084, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x801db3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x801db6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000041, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 53 | `0x801db6` | **INT_AND** | `(unique, 0x10000041, 1)` | `(unique, 0x10000084, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 54 | `0x801db8` | **CBRANCH** | `` | `(ram, 0x801df2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x801dba` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x801dbc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x801dbe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x801dc0` | **CBRANCH** | `` | `(ram, 0x801dd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x801dc2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x801dc2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x801dc4` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 62 | `0x801dc4` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(unique, 0x7100, 4), (unique, 0x100000a0, 4)` | Integer addition |
| 63 | `0x801dc4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 64 | `0x801dc4` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 65 | `0x801dc4` | **CAST** | `(unique, 0x100000a0, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| 66 | `0x801dc4` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x801dc8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 68 | `0x801dca` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 69 | `0x801dcb` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 70 | `0x801dcd` | **CBRANCH** | `` | `(ram, 0x801dc2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x801dcf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 72 | `0x801dd1` | **CBRANCH** | `` | `(ram, 0x801df2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x801dd3` | **LOAD** | `(unique, 0x100000a8, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x801dd3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 75 | `0x801dd3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x801dd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000007a, 4)` | Load value from memory address |
| | | | | | |
| 77 | `0x801dd9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| 78 | `0x801dd9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x801ddb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000007a, 4)` | Load value from memory address |
| | | | | | |
| 80 | `0x801ddd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x801ddd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x801de0` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 83 | `0x801de0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 84 | `0x801de0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x801de0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x801de9` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 87 | `0x801de9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 88 | `0x801de9` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x1000007a, 4)` | Indirect (virtual/computed) function call |
| 89 | `0x801de9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x801de9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x801df2` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 92 | `0x801df2` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x801df2` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x801df8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 95 | `0x801df8` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 96 | `0x801df8` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 97 | `0x801df8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_MULT** | Integer multiplication |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_SUB** | Integer subtraction |
| **INT_DIV** | Unsigned integer division |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |