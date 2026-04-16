# P-code Listing: `FUN_0148f0ac`

> **Function:** `FUN_0148f0ac` | **Entry:** `0x148f0ac` | **Total ops:** 116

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
| 0 | `0x148f0be` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(stack, 0xc, 4), (unique, 0x10000087, 4)` | Integer addition |
| 1 | `0x148f0be` | **CAST** | `(unique, 0x10000087, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 2 | `0x148f0be` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x148f0c2` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0x8, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| 4 | `0x148f0c2` | **CBRANCH** | `` | `(ram, 0x148f0cc, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x148f0c4` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 6 | `0x148f0c6` | **CBRANCH** | `` | `(ram, 0x148f248, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x148f0cc` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x100000b7, 4), (const, 0x3, 4)` | Bitwise AND |
| 8 | `0x148f0cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x148f0cc` | **CAST** | `(unique, 0x100000b7, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x148f0d2` | **CBRANCH** | `` | `(ram, 0x148f0e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x148f0d4` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 12 | `0x148f0d7` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 13 | `0x148f0da` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 14 | `0x148f0dd` | **CBRANCH** | `` | `(ram, 0x148f108, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 15 | `0x148f0dd` | **COPY** | `(unique, 0x10000073, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 16 | `0x148f0dd` | **COPY** | `(unique, 0x1000007f, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x148f0df` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x148f0df` | **CBRANCH** | `` | `(ram, 0x148f0e1, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 19 | `0x148f0df` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 20 | `0x148f0df` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 21 | `0x148f0df` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 22 | `0x148f0df` | **BRANCH** | `` | `(ram, 0x148f0df, 1)` | Unconditional jump to target address |
| 23 | `0x148f0df` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x148f0df` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000073, 4), (unique, 0x10000077, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x148f0df` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000007f, 4), (unique, 0x10000083, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x148f0df` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x148f0df` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x148f0df` | **COPY** | `(unique, 0x10000077, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 29 | `0x148f0df` | **COPY** | `(unique, 0x10000083, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x148f0e1` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 31 | `0x148f0e1` | **INT_ADD** | `(unique, 0x100000c7, 4)` | `(unique, 0x6d00, 4), (const, 0x1000b8cc, 4)` | Integer addition |
| 32 | `0x148f0e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 33 | `0x148f0e1` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 34 | `0x148f0e1` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 35 | `0x148f0e1` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x148f0ef` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 37 | `0x148f0ef` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 38 | `0x148f0f2` | **CBRANCH** | `` | `(ram, 0x148f100, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x148f0f4` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100000bb, 4), (const, 0x3, 4)` | Bitwise AND |
| 40 | `0x148f0f4` | **CAST** | `(unique, 0x100000bb, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x148f0f9` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 42 | `0x148f0f9` | **INT_ADD** | `(unique, 0x100000bf, 4)` | `(unique, 0x6d00, 4), (const, 0x1000b7e0, 4)` | Integer addition |
| 43 | `0x148f0f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 44 | `0x148f0f9` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 45 | `0x148f0f9` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 46 | `0x148f0f9` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x148f100` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 48 | `0x148f100` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(unique, 0x6d00, 4), (const, 0x1000b8dc, 4)` | Integer addition |
| 49 | `0x148f100` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 50 | `0x148f100` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 51 | `0x148f100` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 52 | `0x148f100` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x148f108` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 54 | `0x148f108` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(unique, 0x6d00, 4), (const, 0x1000b860, 4)` | Integer addition |
| 55 | `0x148f108` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 56 | `0x148f108` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 57 | `0x148f108` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 58 | `0x148f108` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x148f248` | **INT_SUB** | `(unique, 0x7100, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer subtraction |
| 60 | `0x148f248` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(unique, 0x7100, 4), (unique, 0x1000008f, 4)` | Integer addition |
| 61 | `0x148f248` | **CAST** | `(unique, 0x1000008f, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 62 | `0x148f248` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x148f24c` | **INT_SUB** | `(unique, 0x7100, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer subtraction |
| 64 | `0x148f24c` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(unique, 0x7100, 4), (unique, 0x10000097, 4)` | Integer addition |
| 65 | `0x148f24c` | **CAST** | `(unique, 0x10000097, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 66 | `0x148f24c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x148f250` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x1000009f, 4), (const, 0x3, 4)` | Bitwise AND |
| 68 | `0x148f250` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 69 | `0x148f250` | **CAST** | `(unique, 0x1000009f, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x148f256` | **CBRANCH** | `` | `(ram, 0x148f27c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x148f258` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 72 | `0x148f25b` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 73 | `0x148f25e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 74 | `0x148f261` | **CBRANCH** | `` | `(ram, 0x148f270, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x148f264` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 76 | `0x148f264` | **CBRANCH** | `` | `(ram, 0x148f266, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 77 | `0x148f264` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 78 | `0x148f264` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 79 | `0x148f264` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 80 | `0x148f264` | **BRANCH** | `` | `(ram, 0x148f264, 1)` | Unconditional jump to target address |
| 81 | `0x148f264` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x148f264` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000006f, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x148f264` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000007b, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x148f264` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 85 | `0x148f264` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 86 | `0x148f264` | **COPY** | `(unique, 0x1000006f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 87 | `0x148f264` | **COPY** | `(unique, 0x1000007b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x148f267` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 89 | `0x148f267` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(unique, 0x6d00, 4), (const, 0x1000ba68, 4)` | Integer addition |
| 90 | `0x148f267` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 91 | `0x148f267` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 92 | `0x148f267` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 93 | `0x148f267` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x148f272` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4)` | Integer multiplication |
| 95 | `0x148f272` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(unique, 0x6d00, 4), (const, 0x1000ba18, 4)` | Integer addition |
| 96 | `0x148f272` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 97 | `0x148f272` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 98 | `0x148f272` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 99 | `0x148f272` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x148f283` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 101 | `0x148f286` | **CBRANCH** | `` | `(ram, 0x148f294, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x148f288` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100000a3, 4), (const, 0x3, 4)` | Bitwise AND |
| 103 | `0x148f288` | **CAST** | `(unique, 0x100000a3, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x148f28d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 105 | `0x148f28d` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(unique, 0x6d00, 4), (const, 0x1000b96c, 4)` | Integer addition |
| 106 | `0x148f28d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 107 | `0x148f28d` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 108 | `0x148f28d` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 109 | `0x148f28d` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x148f294` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 111 | `0x148f294` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(unique, 0x6d00, 4), (const, 0x1000ba68, 4)` | Integer addition |
| 112 | `0x148f294` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 113 | `0x148f294` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 114 | `0x148f294` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 115 | `0x148f294` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |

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