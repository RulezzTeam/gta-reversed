# P-code Listing: `FUN_007d5530`

> **Function:** `FUN_007d5530` | **Entry:** `0x7d5530` | **Total ops:** 49

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 | undefined4 | — |
| uint * | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d5534` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7d5536` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x7d5539` | **CBRANCH** | `` | `(ram, 0x7d55a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x7d553f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x7d5541` | **CBRANCH** | `` | `(ram, 0x7d55a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x7d5543` | **INT_ADD** | `(unique, 0x10000011, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 6 | `0x7d5543` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x7d5543` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 8 | `0x7d5543` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x7d5543` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000011, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7d5547` | **CBRANCH** | `` | `(ram, 0x7d55a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x7d5549` | **INT_ADD** | `(unique, 0x10000015, 4)` | `(stack, 0x8, 4), (const, 0x19, 4)` | Integer addition |
| 12 | `0x7d5549` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x7d5549` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 14 | `0x7d5549` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000015, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7d554d` | **CBRANCH** | `` | `(ram, 0x7d5570, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x7d5553` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x7d5555` | **CBRANCH** | `` | `(ram, 0x7d5561, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x7d5557` | **INT_ADD** | `(unique, 0x10000019, 4)` | `(stack, 0x8, 4), (const, 0x4c, 4)` | Integer addition |
| 19 | `0x7d5557` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x7d5557` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000019, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7d555a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 22 | `0x7d555c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x7d5561` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x7d5565` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x7d5567` | **CBRANCH** | `` | `(ram, 0x7d5590, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x7d5569` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x50, 4)` | Integer addition |
| | | | | | |
| 27 | `0x7d556c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0x6600, 4)` | Store value to memory address |
| | | | | | |
| 28 | `0x7d556e` | **BRANCH** | `` | `(ram, 0x7d5590, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x7d5574` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x7d5576` | **CBRANCH** | `` | `(ram, 0x7d5582, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x7d5578` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x50, 4)` | Integer addition |
| | | | | | |
| 32 | `0x7d557b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0x6600, 4)` | Store value to memory address |
| | | | | | |
| 33 | `0x7d557d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x7d5582` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x7d5586` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x7d5588` | **CBRANCH** | `` | `(ram, 0x7d5590, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x7d558a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 38 | `0x7d5590` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x7d5594` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x7d5596` | **CBRANCH** | `` | `(ram, 0x7d55a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x7d559a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x7d559c` | **INT_ADD** | `(unique, 0x1000001d, 4)` | `(stack, 0x8, 4), (const, 0x16, 4)` | Integer addition |
| 43 | `0x7d559c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x7d559c` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 45 | `0x7d559c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x7d55a0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (register, 0x18, 4)` | Store value to memory address |
| | | | | | |
| 47 | `0x7d55a2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x7d55a3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |