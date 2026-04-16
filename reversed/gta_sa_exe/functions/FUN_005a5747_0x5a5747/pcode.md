# P-code Listing: `FUN_005a5747`

> **Function:** `FUN_005a5747` | **Entry:** `0x5a5747` | **Total ops:** 60

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007fb230` | `0x7fb230` | — | [method.md](../FUN_007fb230_0x7fb230/method.md) | No |
| `FUN_007fb2d0` | `0x7fb2d0` | — | [method.md](../FUN_007fb2d0_0x7fb2d0/method.md) | No |
| `FUN_007faec0` | `0x7faec0` | — | [method.md](../FUN_007faec0_0x7faec0/method.md) | No |
| `FUN_007f37c0` | `0x7f37c0` | — | [method.md](../FUN_007f37c0_0x7f37c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a5750` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(register, 0xc, 4), (const, 0xc, 4)` | Integer addition |
| 1 | `0x5a5750` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5a5750` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5a5756` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fb230, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 4 | `0x5a5762` | **CALL** | `(unique, 0x100000c0, 4)` | `(ram, 0x7fb2d0, 8)` | Direct function call |
| 5 | `0x5a5762` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5a576e` | **CALL** | `(unique, 0x100000c4, 4)` | `(ram, 0x7fb2d0, 8), (register, 0x0, 4), (const, 0x0, 4), ...` | Direct function call |
| 7 | `0x5a576e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5a5773` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(register, 0xc, 4), (const, 0x18, 4)` | Integer addition |
| 9 | `0x5a5773` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x5a5773` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5a5776` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer addition |
| 12 | `0x5a5776` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x5a5776` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 14 | `0x5a5776` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5a577c` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 16 | `0x5a577f` | **COPY** | `(unique, 0x100000a4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x5a577f` | **COPY** | `(unique, 0x100000b4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x5a5781` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19 | `0x5a5781` | **CBRANCH** | `` | `(ram, 0x5a5783, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5a5781` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 21 | `0x5a5781` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 22 | `0x5a5781` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 23 | `0x5a5781` | **BRANCH** | `` | `(ram, 0x5a5781, 1)` | Unconditional jump to target address |
| 24 | `0x5a5781` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x5a5781` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000a4, 4), (unique, 0x100000a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x5a5781` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000b4, 4), (unique, 0x100000b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x5a5781` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x5a5781` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x5a5781` | **COPY** | `(unique, 0x100000a8, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 30 | `0x5a5781` | **COPY** | `(unique, 0x100000b8, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x5a5785` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 32 | `0x5a5788` | **COPY** | `(unique, 0x1000009c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 33 | `0x5a5788` | **COPY** | `(unique, 0x100000ac, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x5a5789` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 35 | `0x5a5789` | **CBRANCH** | `` | `(ram, 0x5a578b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5a5789` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 37 | `0x5a5789` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(unique, 0x100000d4, 4), (const, 0x1, 4)` | Integer addition |
| 38 | `0x5a5789` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(unique, 0x100000dc, 4), (const, 0x1, 4)` | Integer addition |
| 39 | `0x5a5789` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100000e4, 4)` | Load value from memory address |
| 40 | `0x5a5789` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000e8, 4), (unique, 0x12...` | Store value to memory address |
| 41 | `0x5a5789` | **BRANCH** | `` | `(ram, 0x5a5789, 1)` | Unconditional jump to target address |
| 42 | `0x5a5789` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x5a5789` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000009c, 4), (unique, 0x100000a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x5a5789` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000ac, 4), (unique, 0x100000b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x5a5789` | **COPY** | `(unique, 0x100000a0, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 46 | `0x5a5789` | **COPY** | `(unique, 0x100000b0, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 47 | `0x5a5789` | **CAST** | `(unique, 0x100000d4, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 48 | `0x5a5789` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| 49 | `0x5a5789` | **CAST** | `(unique, 0x100000dc, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 50 | `0x5a5789` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| 51 | `0x5a5789` | **CAST** | `(unique, 0x100000e4, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 52 | `0x5a5789` | **CAST** | `(unique, 0x100000e8, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x5a578b` | **CALL** | `` | `(ram, 0x7faec0, 8)` | Direct function call |
| | | | | | |
| 54 | `0x5a5791` | **CALL** | `` | `(ram, 0x7faec0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 55 | `0x5a5797` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f37c0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 56 | `0x5a57a2` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(register, 0x0, 4), (const, 0x50, 4)` | Integer addition |
| 57 | `0x5a57a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 58 | `0x5a57a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x5a57a7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_MULT** | Integer multiplication |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |