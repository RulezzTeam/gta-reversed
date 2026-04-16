# P-code Listing: `FUN_0056ce80`

> **Function:** `FUN_0056ce80` | **Entry:** `0x56ce80` | **Total ops:** 48

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56ce87` | **INT_ADD** | `(unique, 0x10000033, 4)` | `(stack, 0x4, 4), (const, 0x484, 4)` | Integer addition |
| 1 | `0x56ce87` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x56ce87` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 3 | `0x56ce87` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000033, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x56ce8e` | **CBRANCH** | `` | `(ram, 0x56ced6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x56ce90` | **INT_ADD** | `(unique, 0x10000037, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 6 | `0x56ce90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x56ce90` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000037, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x56ce96` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 9 | `0x56ce98` | **CBRANCH** | `` | `(ram, 0x56ced6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x56ce9b` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x56ce9d` | **COPY** | `(register, 0x18, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x56cea0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 13 | `0x56cea0` | **INT_ADD** | `(unique, 0x1000003b, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 14 | `0x56cea0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 15 | `0x56cea0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x56cea0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x56cea0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x56cea3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x56cea5` | **CBRANCH** | `` | `(ram, 0x56ced5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x56cea7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x56cea9` | **CBRANCH** | `` | `(ram, 0x56ceb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 22 | `0x56cea9` | **COPY** | `(unique, 0x10000027, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x56ceab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x56ceae` | **CBRANCH** | `` | `(ram, 0x56ceb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 25 | `0x56ceae` | **COPY** | `(unique, 0x1000002b, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x56ceb0` | **COPY** | `(unique, 0x1000002f, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x56ceb2` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 28 | `0x56ceb2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000027, 4), (unique, 0x1000002b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x56ceb6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 30 | `0x56ceb6` | **CBRANCH** | `` | `(ram, 0x56cea0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x56ceb8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x56cebb` | **CBRANCH** | `` | `(ram, 0x56ced5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x56cebd` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 34 | `0x56cebd` | **INT_ADD** | `(unique, 0x1000003f, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 35 | `0x56cebd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x56cec1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 37 | `0x56cec3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000043, 4), (const, 0x0, 1)` | Store value to memory address |
| 38 | `0x56cec3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x56cec3` | **CAST** | `(unique, 0x10000043, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x56cec7` | **INT_ADD** | `(unique, 0x1000004b, 4)` | `(unique, 0x10000047, 4), (const, 0x5, 4)` | Integer addition |
| 41 | `0x56cec7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 42 | `0x56cec7` | **CAST** | `(unique, 0x10000047, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| 43 | `0x56cec7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x56ced0` | **CALL** | `` | `(ram, 0x571b70, 8)` | Direct function call |
| 45 | `0x56ced0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 46 | `0x56ced7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 47 | `0x56ced7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |