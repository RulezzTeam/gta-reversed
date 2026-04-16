# P-code Listing: `FUN_006d2bf0`

> **Function:** `FUN_006d2bf0` | **Entry:** `0x6d2bf0` | **Total ops:** 123

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0055e710` | `0x55e710` | — | [method.md](../FUN_0055e710_0x55e710/method.md) | No |
| `FUN_0055e8d0` | `0x55e8d0` | — | [method.md](../FUN_0055e8d0_0x55e8d0/method.md) | No |
| `FUN_0055e8f0` | `0x55e8f0` | — | [method.md](../FUN_0055e8f0_0x55e8f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d2bf6` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(stack, 0x4, 4), (const, 0x23, 4)` | Integer addition |
| 1 | `0x6d2bf6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6d2bf6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6d2c02` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55e710, 8), (unique, 0x17000, 1)` | Direct function call |
| 4 | `0x6d2c02` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x6d2c02` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x6d2c07` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x6d2c09` | **CBRANCH** | `` | `(ram, 0x6d2d19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x6d2c15` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3e4ccccd, 4), (ram, 0xc81324, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 9 | `0x6d2c20` | **CBRANCH** | `` | `(ram, 0x6d2d19, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x6d2c26` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(stack, 0x4, 4), (const, 0x23, 4)` | Integer addition |
| 11 | `0x6d2c26` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x6d2c26` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x6d2c30` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55e8d0, 8), (unique, 0x17000, 1)` | Direct function call |
| 14 | `0x6d2c30` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6d2c30` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x6d2c35` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x6d2c37` | **CBRANCH** | `` | `(ram, 0x6d2c98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x6d2c39` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 19 | `0x6d2c39` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x6d2c39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x6d2c3c` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 22 | `0x6d2c3c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x6d2c3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x6d2c41` | **FLOAT_MULT** | `(unique, 0x10000067, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x6d2c45` | **FLOAT_MULT** | `(unique, 0x10000043, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 26 | `0x6d2c47` | **FLOAT_ADD** | `(unique, 0x10000047, 4)` | `(unique, 0x10000043, 4), (unique, 0x10000067, 4)` | Floating-point addition |
| | | | | | |
| 27 | `0x6d2c49` | **FLOAT_SQRT** | `(unique, 0x1000004f, 4)` | `(unique, 0x10000047, 4)` | Floating-point square root |
| | | | | | |
| 28 | `0x6d2c57` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000004f, 4), (const, 0x3d75c28f, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 29 | `0x6d2c5a` | **CBRANCH** | `` | `(ram, 0x6d2d44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x6d2c66` | **FLOAT_MULT** | `(unique, 0x10000146, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3b449ba6, 4)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x6d2c6c` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(register, 0x4, 4), (const, 0x4b0, 4)` | Integer addition |
| 32 | `0x6d2c6c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x6d2c6c` | **FLOAT_ADD** | `(unique, 0x1000014a, 4)` | `(unique, 0x10000146, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 34 | `0x6d2c6c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x6d2c78` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x41700000, 4), (unique, 0x1000014a, 4)` | Floating-point less-than |
| | | | | | |
| 36 | `0x6d2c7f` | **CBRANCH** | `` | `(ram, 0x6d2d3e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x6d2c8e` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(register, 0x4, 4), (const, 0x4b0, 4)` | Integer addition |
| 38 | `0x6d2c8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4170000...` | Store value to memory address |
| 39 | `0x6d2c8e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6d2c8e` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6d2c8e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x6d2c95` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 43 | `0x6d2c95` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 44 | `0x6d2c95` | **COPY** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x6d2c98` | **INT_ADD** | `(unique, 0x1000019c, 4)` | `(stack, 0x4, 4), (const, 0x23, 4)` | Integer addition |
| 46 | `0x6d2c98` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x6d2c98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x6d2ca2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55e8f0, 8), (unique, 0x17000, 1)` | Direct function call |
| 49 | `0x6d2ca2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6d2ca2` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x6d2ca7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x6d2ca9` | **CBRANCH** | `` | `(ram, 0x6d2d44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x6d2caf` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 54 | `0x6d2caf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x6d2caf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x6d2cb2` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 57 | `0x6d2cb2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x6d2cb2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x6d2cb7` | **FLOAT_MULT** | `(unique, 0x100000c7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 60 | `0x6d2cbb` | **FLOAT_MULT** | `(unique, 0x100000a3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 61 | `0x6d2cbd` | **FLOAT_ADD** | `(unique, 0x100000a7, 4)` | `(unique, 0x100000a3, 4), (unique, 0x100000c7, 4)` | Floating-point addition |
| | | | | | |
| 62 | `0x6d2cbf` | **FLOAT_SQRT** | `(unique, 0x100000af, 4)` | `(unique, 0x100000a7, 4)` | Floating-point square root |
| | | | | | |
| 63 | `0x6d2ccd` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000af, 4), (const, 0x3d23d70a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 64 | `0x6d2cd0` | **CBRANCH** | `` | `(ram, 0x6d2d44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x6d2cd2` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(register, 0x4, 4), (const, 0x4b0, 4)` | Integer addition |
| 66 | `0x6d2cd2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 67 | `0x6d2cd2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x6d2ce0` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x40800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 69 | `0x6d2ce3` | **CBRANCH** | `` | `(ram, 0x6d2d44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x6d2ceb` | **FLOAT_MULT** | `(unique, 0x1000016e, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x6d2cf1` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(register, 0x4, 4), (const, 0x4b0, 4)` | Integer addition |
| 72 | `0x6d2cf1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 73 | `0x6d2cf1` | **FLOAT_SUB** | `(unique, 0x10000166, 4)` | `(unique, 0xa900, 4), (unique, 0x1000016e, 4)` | Floating-point subtraction |
| 74 | `0x6d2cf1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x6d2d01` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000166, 4), (const, 0x40800000, 4)` | Floating-point less-than |
| | | | | | |
| 76 | `0x6d2d04` | **CBRANCH** | `` | `(ram, 0x6d2d3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x6d2d0f` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(register, 0x4, 4), (const, 0x4b0, 4)` | Integer addition |
| 78 | `0x6d2d0f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4080000...` | Store value to memory address |
| 79 | `0x6d2d0f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6d2d0f` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6d2d0f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x6d2d16` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 83 | `0x6d2d16` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 84 | `0x6d2d16` | **COPY** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x6d2d19` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(register, 0x4, 4), (const, 0x4b0, 4)` | Integer addition |
| 86 | `0x6d2d19` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 87 | `0x6d2d19` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x6d2d27` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 89 | `0x6d2d2a` | **CBRANCH** | `` | `(ram, 0x6d2d44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x6d2d32` | **FLOAT_MULT** | `(unique, 0x10000156, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 91 | `0x6d2d38` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(register, 0x4, 4), (const, 0x4b0, 4)` | Integer addition |
| 92 | `0x6d2d38` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 93 | `0x6d2d38` | **FLOAT_SUB** | `(unique, 0x10000152, 4)` | `(unique, 0xa900, 4), (unique, 0x10000156, 4)` | Floating-point subtraction |
| 94 | `0x6d2d38` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x6d2d3e` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(register, 0x4, 4), (const, 0x4b0, 4)` | Integer addition |
| 96 | `0x6d2d3e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 97 | `0x6d2d3e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6d2d3e` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x6d2d3e` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6d2d3e` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x6d2d3e` | **MULTIEQUAL** | `(unique, 0x1000014e, 4)` | `(unique, 0x1000014a, 4), (unique, 0x10000166, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x6d2d3e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x6d2d44` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 104 | `0x6d2d44` | **COPY** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x6d2d46` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 106 | `0x6d2d46` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 107 | `0x6d2d46` | **COPY** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4)` | Direct copy/assignment of a value |
| 108 | `0x6d2d46` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 109 | `0x6d2d46` | **COPY** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4)` | Direct copy/assignment of a value |
| 110 | `0x6d2d46` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 111 | `0x6d2d46` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 112 | `0x6d2d46` | **COPY** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4)` | Direct copy/assignment of a value |
| 113 | `0x6d2d46` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 114 | `0x6d2d46` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 115 | `0x6d2d46` | **COPY** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4)` | Direct copy/assignment of a value |
| 116 | `0x6d2d46` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 117 | `0x6d2d46` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 118 | `0x6d2d46` | **COPY** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4)` | Direct copy/assignment of a value |
| 119 | `0x6d2d46` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 120 | `0x6d2d46` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 121 | `0x6d2d46` | **COPY** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4)` | Direct copy/assignment of a value |
| 122 | `0x6d2d46` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_SUB** | Floating-point subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |