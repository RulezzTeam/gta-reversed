# P-code Listing: `FUN_0066b9d0`

> **Function:** `FUN_0066b9d0` | **Entry:** `0x66b9d0` | **Total ops:** 50

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0053cbe0` | `0x53cbe0` | — | [method.md](../FUN_0053cbe0_0x53cbe0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66b9d0` | **INT_ADD** | `(unique, 0x10000052, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1 | `0x66b9d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x66b9d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000052, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x66b9d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x66b9d8` | **CBRANCH** | `` | `(ram, 0x66ba02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x66b9da` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 6 | `0x66b9da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x66b9da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x66b9dd` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 9 | `0x66b9dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x66b9dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x66b9e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x66b9e2` | **CBRANCH** | `` | `(ram, 0x66b9e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x66b9e4` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 14 | `0x66b9e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x66b9e7` | **BRANCH** | `` | `(ram, 0x66b9ec, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x66b9e9` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 17 | `0x66b9e9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x66b9ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 19 | `0x66b9ec` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x66b9ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x66b9ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x66ba00` | **BRANCH** | `` | `(ram, 0x66ba19, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x66ba02` | **INT_ADD** | `(unique, 0x10000056, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 24 | `0x66ba02` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x66ba05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x66ba07` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 27 | `0x66ba07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x66ba07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x66ba19` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x66ba19` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x66ba1d` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 32 | `0x66ba1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x66ba1d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x66ba20` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x66ba22` | **CBRANCH** | `` | `(ram, 0x66ba29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x66ba24` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 37 | `0x66ba24` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x66ba27` | **BRANCH** | `` | `(ram, 0x66ba2c, 1)` | Unconditional jump to target address |
| | | | | | |
| 39 | `0x66ba29` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 40 | `0x66ba29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x66ba2c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x66ba34` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 43 | `0x66ba34` | **FLOAT_SUB** | `(unique, 0x10000012, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 44 | `0x66ba3e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x66ba3e` | **FLOAT_SUB** | `(unique, 0x1000001e, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 46 | `0x66ba3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x66ba50` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| | | | | | |
| 48 | `0x66ba63` | **CALL** | `` | `(ram, 0x53cbe0, 8), (unique, 0x10000012, 4), (unique, 0x1...` | Direct function call |
| | | | | | |
| 49 | `0x66ba6b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |