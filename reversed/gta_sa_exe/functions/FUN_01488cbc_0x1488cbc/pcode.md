# P-code Listing: `FUN_01488cbc`

> **Function:** `FUN_01488cbc` | **Entry:** `0x1488cbc` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01488d3c` | `0x1488d3c` | — | [method.md](../FUN_01488d3c_0x1488d3c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1488cc2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x1488cc6` | **CBRANCH** | `` | `(ram, 0x1488ccc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1488cc8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1488cca` | **BRANCH** | `` | `(ram, 0x1488d28, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x1488ccf` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1488cd5` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 6 | `0x1488cd5` | **COPY** | `(unique, 0x1000002b, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 7 | `0x1488cd5` | **COPY** | `(unique, 0x10000037, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x1488cd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000002b, 4), (unique, 0x1000002f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x1488cd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000037, 4), (unique, 0x1000003b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x1488cdb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x1488cde` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x1488ce0` | **CBRANCH** | `` | `(ram, 0x1488d20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x1488ce6` | **CALL** | `(unique, 0x10000047, 4)` | `(ram, 0x1488d3c, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |
| 14 | `0x1488ce6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x1488cf4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x1488cf7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5c, 2)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x1488cfa` | **CBRANCH** | `` | `(ram, 0x1488d12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x1488cff` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x1488d02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2f, 2)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x1488d05` | **CBRANCH** | `` | `(ram, 0x1488d12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x1488d0a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x1488d0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x3a, 2)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x1488d10` | **CBRANCH** | `` | `(ram, 0x1488d18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 24 | `0x1488d10` | **COPY** | `(unique, 0x1000002f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x1488d10` | **COPY** | `(unique, 0x1000003b, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x1488d15` | **COPY** | `(unique, 0x10000033, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x1488d15` | **COPY** | `(unique, 0x1000003f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x1488d23` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x1000004b, 4), (unique, 0x1000004f, 4)` | Integer subtraction |
| 29 | `0x1488d23` | **CAST** | `(unique, 0x1000004b, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 30 | `0x1488d23` | **CAST** | `(unique, 0x1000004f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x1488d26` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 32 | `0x1488d28` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x1488d2b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **RETURN** | Return from current function |