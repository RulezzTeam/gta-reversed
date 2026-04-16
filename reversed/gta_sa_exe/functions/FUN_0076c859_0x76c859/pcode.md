# P-code Listing: `FUN_0076c859`

> **Function:** `FUN_0076c859` | **Entry:** `0x76c859` | **Total ops:** 48

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76c860` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x76c862` | **COPY** | `(unique, 0x1000001d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x76c864` | **COPY** | `(unique, 0x10000024, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x76c866` | **INT_NOTEQUAL** | `(unique, 0x1000002d, 1)` | `(unique, 0x1000002e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x76c868` | **CBRANCH** | `` | `(ram, 0x76c8b9, 1), (unique, 0x1000002d, 1)` | Conditional branch based on boolean condition |
| 5 | `0x76c868` | **MULTIEQUAL** | `(unique, 0x10000029, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x76c868` | **MULTIEQUAL** | `(unique, 0x1000002e, 4)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x76c868` | **MULTIEQUAL** | `(unique, 0x10000032, 4)` | `(stack, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x76c868` | **MULTIEQUAL** | `(unique, 0x10000036, 1)` | `(unique, 0x1000001d, 1), (unique, 0x1000001a, 1)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x76c868` | **MULTIEQUAL** | `(unique, 0x10000037, 1)` | `(unique, 0x10000024, 1), (unique, 0x10000021, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x76c875` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000032, 4)` | Load value from memory address |
| 11 | `0x76c875` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x22, 1)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x76c878` | **CBRANCH** | `` | `(ram, 0x76c890, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x76c87a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x76c87c` | **CBRANCH** | `` | `(ram, 0x76c882, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x76c87e` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(unique, 0x10000029, 4), (stack, 0xc, 4)` | Integer addition |
| 16 | `0x76c87e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x5c, 1)` | Store value to memory address |
| 17 | `0x76c87e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x76c882` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000029, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 19 | `0x76c885` | **CBRANCH** | `` | `(ram, 0x76c890, 1), (unique, 0x1000001e, 1)` | Conditional branch based on boolean condition |
| 20 | `0x76c885` | **BOOL_NEGATE** | `(unique, 0x1000001e, 1)` | `(unique, 0x10000036, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 21 | `0x76c889` | **BOOL_NEGATE** | `(unique, 0x10000020, 1)` | `(unique, 0x10000037, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 22 | `0x76c890` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000029, 4), (register, 0x0, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x76c890` | **COPY** | `(unique, 0x1000001c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x76c890` | **MULTIEQUAL** | `(unique, 0x10000021, 1)` | `(unique, 0x10000037, 1), (unique, 0x10000037, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x76c894` | **CBRANCH** | `` | `(ram, 0x76c8a7, 1), (unique, 0x10000021, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x76c896` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000032, 4)` | Load value from memory address |
| 27 | `0x76c896` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5c, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x76c899` | **CBRANCH** | `` | `(ram, 0x76c8a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x76c89b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x76c89d` | **CBRANCH** | `` | `(ram, 0x76c8a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x76c89f` | **INT_ADD** | `(unique, 0x1000003c, 4)` | `(register, 0x0, 4), (stack, 0xc, 4)` | Integer addition |
| 32 | `0x76c89f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x5c, 1)` | Store value to memory address |
| 33 | `0x76c89f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x76c8a5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 35 | `0x76c8a6` | **COPY** | `(unique, 0x1000001b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x76c8a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 37 | `0x76c8a7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x76c8a7` | **MULTIEQUAL** | `(unique, 0x1000001a, 1)` | `(unique, 0x1000001c, 1), (unique, 0x1000001c, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x76c8a9` | **CBRANCH** | `` | `(ram, 0x76c8b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x76c8ab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000032, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0x76c8ad` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(register, 0x0, 4), (stack, 0xc, 4)` | Integer addition |
| 42 | `0x76c8ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 43 | `0x76c8ad` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x76c8b0` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 45 | `0x76c8b1` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000032, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x76c8b2` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x1000002e, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 47 | `0x76c8bb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |