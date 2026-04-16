# P-code Listing: `FUN_007ee200`

> **Function:** `FUN_007ee200` | **Entry:** `0x7ee200` | **Total ops:** 47

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ee208` | **INT_ADD** | `(unique, 0x10000104, 4)` | `(ram, 0xc97b24, 4), (const, 0x18, 4)` | Integer addition |
| 1 | `0x7ee208` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7ee208` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7ee20f` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c, 4)` | Integer addition |
| 4 | `0x7ee20f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x7ee20f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7ee216` | **INT_ADD** | `(unique, 0x1000010c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 7 | `0x7ee216` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x7ee216` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7ee21d` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(stack, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 10 | `0x7ee21d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x7ee21d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x7ee223` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x7ee226` | **CBRANCH** | `` | `(ram, 0x7ee23c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x7ee228` | **FLOAT_DIV** | `(unique, 0x10000014, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| | | | | | |
| 15 | `0x7ee22e` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(stack, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 16 | `0x7ee22e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x7ee22e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x7ee234` | **FLOAT_DIV** | `(unique, 0x100000b0, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| | | | | | |
| 19 | `0x7ee23a` | **BRANCH** | `` | `(ram, 0x7ee242, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x7ee23c` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(stack, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 21 | `0x7ee23c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x7ee23c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7ee242` | **MULTIEQUAL** | `(unique, 0x1000001c, 4)` | `(unique, 0x10000014, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x7ee242` | **MULTIEQUAL** | `(unique, 0x100000a8, 4)` | `(unique, 0x100000b0, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x7ee246` | **FLOAT_SUB** | `(unique, 0x100000e4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 26 | `0x7ee24a` | **FLOAT_MULT** | `(unique, 0x100000dc, 4)` | `(unique, 0x100000e4, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x7ee254` | **FLOAT_SUB** | `(unique, 0x100000d4, 4)` | `(unique, 0xa900, 4), (unique, 0x100000dc, 4)` | Floating-point subtraction |
| | | | | | |
| 28 | `0x7ee25a` | **FLOAT_ADD** | `(unique, 0x100000c4, 4)` | `(unique, 0x100000dc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 29 | `0x7ee262` | **FLOAT_SUB** | `(unique, 0x10000078, 4)` | `(unique, 0x100000d4, 4), (unique, 0x100000c4, 4)` | Floating-point subtraction |
| | | | | | |
| 30 | `0x7ee266` | **FLOAT_SUB** | `(unique, 0x10000088, 4)` | `(unique, 0x1000001c, 4), (unique, 0x100000a8, 4)` | Floating-point subtraction |
| | | | | | |
| 31 | `0x7ee268` | **FLOAT_DIV** | `(unique, 0x10000080, 4)` | `(unique, 0x10000078, 4), (unique, 0x10000088, 4)` | Floating-point division |
| | | | | | |
| 32 | `0x7ee26a` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(stack, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 33 | `0x7ee26a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 34 | `0x7ee26a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7ee26a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7ee274` | **FLOAT_ADD** | `(unique, 0x10000064, 4)` | `(unique, 0x100000d4, 4), (unique, 0x100000c4, 4)` | Floating-point addition |
| | | | | | |
| 37 | `0x7ee278` | **FLOAT_ADD** | `(unique, 0x10000040, 4)` | `(unique, 0x100000a8, 4), (unique, 0x1000001c, 4)` | Floating-point addition |
| | | | | | |
| 38 | `0x7ee27a` | **FLOAT_MULT** | `(unique, 0x10000044, 4)` | `(unique, 0x10000040, 4), (unique, 0x10000080, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x7ee27c` | **FLOAT_SUB** | `(unique, 0x10000048, 4)` | `(unique, 0x10000064, 4), (unique, 0x10000044, 4)` | Floating-point subtraction |
| | | | | | |
| 40 | `0x7ee280` | **FLOAT_MULT** | `(unique, 0x10000054, 4)` | `(unique, 0x10000048, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x7ee286` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(stack, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 42 | `0x7ee286` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 43 | `0x7ee286` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7ee286` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x7ee295` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 46 | `0x7ee295` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_DIV** | Floating-point division |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |