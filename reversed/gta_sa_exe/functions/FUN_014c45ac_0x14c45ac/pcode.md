# P-code Listing: `FUN_014c45ac`

> **Function:** `FUN_014c45ac` | **Entry:** `0x14c45ac` | **Total ops:** 116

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
| undefined4 * | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c45be` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(stack, 0xc, 4), (unique, 0x10000087, 4)` | Integer addition |
| 1 | `0x14c45be` | **CAST** | `(unique, 0x10000087, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 2 | `0x14c45be` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x14c45c2` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0x8, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| 4 | `0x14c45c2` | **CBRANCH** | `` | `(ram, 0x14c45cc, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x14c45c4` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 6 | `0x14c45c6` | **CBRANCH** | `` | `(ram, 0x14c4744, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x14c45cc` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x100000b7, 4), (const, 0x3, 4)` | Bitwise AND |
| 8 | `0x14c45cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x14c45cc` | **CAST** | `(unique, 0x100000b7, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x14c45d2` | **CBRANCH** | `` | `(ram, 0x14c45e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x14c45d4` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 12 | `0x14c45d7` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 13 | `0x14c45da` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 14 | `0x14c45dd` | **CBRANCH** | `` | `(ram, 0x14c4608, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 15 | `0x14c45dd` | **COPY** | `(unique, 0x10000073, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 16 | `0x14c45dd` | **COPY** | `(unique, 0x1000007f, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x14c45df` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x14c45df` | **CBRANCH** | `` | `(ram, 0x14c45e1, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 19 | `0x14c45df` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 20 | `0x14c45df` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 21 | `0x14c45df` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 22 | `0x14c45df` | **BRANCH** | `` | `(ram, 0x14c45df, 1)` | Unconditional jump to target address |
| 23 | `0x14c45df` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x14c45df` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000073, 4), (unique, 0x10000077, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x14c45df` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000007f, 4), (unique, 0x10000083, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x14c45df` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x14c45df` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x14c45df` | **COPY** | `(unique, 0x10000077, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 29 | `0x14c45df` | **COPY** | `(unique, 0x10000083, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x14c45e1` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 31 | `0x14c45e1` | **INT_ADD** | `(unique, 0x100000c7, 4)` | `(unique, 0x6d00, 4), (const, 0x10004b18, 4)` | Integer addition |
| 32 | `0x14c45e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 33 | `0x14c45e1` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 34 | `0x14c45e1` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 35 | `0x14c45e1` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x14c45ef` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 37 | `0x14c45ef` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 38 | `0x14c45f2` | **CBRANCH** | `` | `(ram, 0x14c4600, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x14c45f4` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100000bb, 4), (const, 0x3, 4)` | Bitwise AND |
| 40 | `0x14c45f4` | **CAST** | `(unique, 0x100000bb, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x14c45f9` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 42 | `0x14c45f9` | **INT_ADD** | `(unique, 0x100000bf, 4)` | `(unique, 0x6d00, 4), (const, 0x10004a30, 4)` | Integer addition |
| 43 | `0x14c45f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 44 | `0x14c45f9` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 45 | `0x14c45f9` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 46 | `0x14c45f9` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x14c4600` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 48 | `0x14c4600` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(unique, 0x6d00, 4), (const, 0x10004b28, 4)` | Integer addition |
| 49 | `0x14c4600` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 50 | `0x14c4600` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 51 | `0x14c4600` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 52 | `0x14c4600` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x14c4608` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 54 | `0x14c4608` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(unique, 0x6d00, 4), (const, 0x10004aac, 4)` | Integer addition |
| 55 | `0x14c4608` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 56 | `0x14c4608` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 57 | `0x14c4608` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 58 | `0x14c4608` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x14c4744` | **INT_SUB** | `(unique, 0x7100, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer subtraction |
| 60 | `0x14c4744` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(unique, 0x7100, 4), (unique, 0x1000008f, 4)` | Integer addition |
| 61 | `0x14c4744` | **CAST** | `(unique, 0x1000008f, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 62 | `0x14c4744` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x14c4748` | **INT_SUB** | `(unique, 0x7100, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer subtraction |
| 64 | `0x14c4748` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(unique, 0x7100, 4), (unique, 0x10000097, 4)` | Integer addition |
| 65 | `0x14c4748` | **CAST** | `(unique, 0x10000097, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 66 | `0x14c4748` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x14c474c` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x1000009f, 4), (const, 0x3, 4)` | Bitwise AND |
| 68 | `0x14c474c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 69 | `0x14c474c` | **CAST** | `(unique, 0x1000009f, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x14c4752` | **CBRANCH** | `` | `(ram, 0x14c4778, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x14c4754` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 72 | `0x14c4757` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 73 | `0x14c475a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 74 | `0x14c475d` | **CBRANCH** | `` | `(ram, 0x14c476c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x14c4760` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 76 | `0x14c4760` | **CBRANCH** | `` | `(ram, 0x14c4762, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 77 | `0x14c4760` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 78 | `0x14c4760` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 79 | `0x14c4760` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 80 | `0x14c4760` | **BRANCH** | `` | `(ram, 0x14c4760, 1)` | Unconditional jump to target address |
| 81 | `0x14c4760` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x14c4760` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000006f, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x14c4760` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000007b, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x14c4760` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 85 | `0x14c4760` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 86 | `0x14c4760` | **COPY** | `(unique, 0x1000006f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 87 | `0x14c4760` | **COPY** | `(unique, 0x1000007b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x14c4763` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 89 | `0x14c4763` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(unique, 0x6d00, 4), (const, 0x10004cb0, 4)` | Integer addition |
| 90 | `0x14c4763` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 91 | `0x14c4763` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 92 | `0x14c4763` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 93 | `0x14c4763` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x14c476e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4)` | Integer multiplication |
| 95 | `0x14c476e` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(unique, 0x6d00, 4), (const, 0x10004c60, 4)` | Integer addition |
| 96 | `0x14c476e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 97 | `0x14c476e` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 98 | `0x14c476e` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 99 | `0x14c476e` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x14c477f` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 101 | `0x14c4782` | **CBRANCH** | `` | `(ram, 0x14c4790, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x14c4784` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100000a3, 4), (const, 0x3, 4)` | Bitwise AND |
| 103 | `0x14c4784` | **CAST** | `(unique, 0x100000a3, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x14c4789` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 105 | `0x14c4789` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(unique, 0x6d00, 4), (const, 0x10004bb8, 4)` | Integer addition |
| 106 | `0x14c4789` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 107 | `0x14c4789` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 108 | `0x14c4789` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 109 | `0x14c4789` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x14c4790` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 111 | `0x14c4790` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(unique, 0x6d00, 4), (const, 0x10004cb0, 4)` | Integer addition |
| 112 | `0x14c4790` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 113 | `0x14c4790` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 114 | `0x14c4790` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 115 | `0x14c4790` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **COPY** | Direct copy/assignment of a value |
| **INT_SUB** | Integer subtraction |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |