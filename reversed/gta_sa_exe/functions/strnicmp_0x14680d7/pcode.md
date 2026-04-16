# P-code Listing: `__strnicmp`

> **Function:** `__strnicmp` | **Entry:** `0x14680d7` | **Total ops:** 26

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_tolower` | `0x146972e` | — | [method.md](../tolower_0x146972e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| typedef size_t uint | typedef size_t uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14680da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x14680de` | **CBRANCH** | `` | `(ram, 0x1468128, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x14680f8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 3 | `0x14680f8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000005c, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x14680f8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x14680f8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x14680f8` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0xa300, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x14680f8` | **CAST** | `(unique, 0x1000005c, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x14680fc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146972e, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 9 | `0x1468103` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 10 | `0x1468103` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000005d, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x1468103` | **CAST** | `(unique, 0x1000005d, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x1468107` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x1468108` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146972e, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 14 | `0x146810e` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x146810f` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| 16 | `0x146810f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x1468115` | **CBRANCH** | `` | `(ram, 0x146811f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x1468117` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x1468119` | **CBRANCH** | `` | `(ram, 0x146811f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x146811b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x146811d` | **CBRANCH** | `` | `(ram, 0x14680f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x1468123` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 23 | `0x1468127` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 24 | `0x1468128` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x146812b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |