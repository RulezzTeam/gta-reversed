# P-code Listing: `FUN_0066aed0`

> **Function:** `FUN_0066aed0` | **Entry:** `0x66aed0` | **Total ops:** 38

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_005fe9c0` | `0x5fe9c0` | — | [method.md](../FUN_005fe9c0_0x5fe9c0/method.md) | No |
| `FUN_00601d10` | `0x601d10` | — | [method.md](../FUN_00601d10_0x601d10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66aed6` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(stack, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 1 | `0x66aed6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x66aed6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x66aedc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x66aedf` | **CBRANCH** | `` | `(ram, 0x66af4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x66aee5` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(stack, 0x8, 4), (const, 0x598, 4)` | Integer addition |
| 6 | `0x66aee5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x66aee5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x66aeeb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x66aeee` | **CBRANCH** | `` | `(ram, 0x66af4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x66aef0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x66aef3` | **CBRANCH** | `` | `(ram, 0x66af4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x66aef5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x66aef8` | **CBRANCH** | `` | `(ram, 0x66af4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x66aefc` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| | | | | | |
| 15 | `0x66af01` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x66af03` | **CBRANCH** | `` | `(ram, 0x66af4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x66af07` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| | | | | | |
| 18 | `0x66af0c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x66af0e` | **CBRANCH** | `` | `(ram, 0x66af4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x66af10` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(stack, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 21 | `0x66af10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x66af10` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x66af17` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5fe9c0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 24 | `0x66af1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x66af21` | **CBRANCH** | `` | `(ram, 0x66af4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x66af23` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(stack, 0x8, 4), (const, 0x598, 4)` | Integer addition |
| 27 | `0x66af23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x66af23` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x66af2a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5fe9c0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 30 | `0x66af32` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x66af34` | **CBRANCH** | `` | `(ram, 0x66af4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x66af38` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x601d10, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 33 | `0x66af40` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x66af43` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x66af47` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 36 | `0x66af4b` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x66af4e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |