# P-code Listing: `FUN_0065fdd0`

> **Function:** `FUN_0065fdd0` | **Entry:** `0x65fdd0` | **Total ops:** 48

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053cbe0` | `0x53cbe0` | — | [method.md](../FUN_0053cbe0_0x53cbe0/method.md) | No |
| `FUN_0053cb50` | `0x53cb50` | — | [method.md](../FUN_0053cb50_0x53cb50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65fdd3` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1 | `0x65fdd3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x65fdd3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x65fdd6` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 4 | `0x65fdd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x65fdd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x65fdd9` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 7 | `0x65fdd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x65fdd9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x65fddc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x65fde0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x65fde5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x65fdeb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x65fdeb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x65fdfb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x65fe01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x65fe01` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x65fe0f` | **CBRANCH** | `` | `(ram, 0x65fec2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x65fe15` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x65fe18` | **CBRANCH** | `` | `(ram, 0x65fec2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x65fe1e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x65fe21` | **CBRANCH** | `` | `(ram, 0x65fe92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x65fe23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x65fe26` | **CBRANCH** | `` | `(ram, 0x65fe92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x65fe28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x65fe2b` | **CBRANCH** | `` | `(ram, 0x65fe3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x65fe2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x65fe2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x65fe2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x65fe39` | **BRANCH** | `` | `(ram, 0x65fe6e, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x65fe3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x65fe3e` | **CBRANCH** | `` | `(ram, 0x65fe66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x65fe44` | **FLOAT_NEG** | `(unique, 0x1000002e, 4)` | `(unique, 0x17200, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 33 | `0x65fe4e` | **FLOAT_NEG** | `(unique, 0x10000036, 4)` | `(unique, 0x17200, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 34 | `0x65fe6e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x1000006a, 4), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x65fe6e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x10000062, 4), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x65fe74` | **CALL** | `(unique, 0x10000097, 10)` | `(ram, 0x53cbe0, 8), (register, 0x18, 4), (register, 0x4, ...` | Direct function call |
| 37 | `0x65fe74` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000097, 10)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x65fe79` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 39 | `0x65fe82` | **CALL** | `` | `(ram, 0x53cb50, 8), (unique, 0xa900, 4)` | Direct function call |
| | | | | | |
| 40 | `0x65fe8f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 41 | `0x65fe96` | **FLOAT_NEG** | `(unique, 0x10000062, 4)` | `(unique, 0x17200, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 42 | `0x65fea4` | **FLOAT_NEG** | `(unique, 0x1000006a, 4)` | `(unique, 0x17200, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 43 | `0x65fec0` | **BRANCH** | `` | `(ram, 0x65fe6e, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x65fec2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x65fec4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x65fec4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x65fece` | **BRANCH** | `` | `(ram, 0x65fe6e, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |