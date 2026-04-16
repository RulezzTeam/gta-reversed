# P-code Listing: `FUN_0076e5a5`

> **Function:** `FUN_0076e5a5` | **Entry:** `0x76e5a5` | **Total ops:** 66

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76e5ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1 | `0x76e5ad` | **COPY** | `(unique, 0x10000056, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x76e5b0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 3 | `0x76e5b0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000056, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x76e5b2` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x76e5b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x76e5b5` | **CBRANCH** | `` | `(ram, 0x76e5b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x76e5b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (unique, 0x1000003a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x76e5b9` | **INT_SUB** | `(unique, 0x1000003a, 4)` | `(const, 0x1, 4), (unique, 0x10000072, 4)` | Integer subtraction |
| 9 | `0x76e5b9` | **CAST** | `(unique, 0x10000072, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x76e5bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (unique, 0x1000003e, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x76e5bc` | **INT_SUB** | `(unique, 0x1000003e, 4)` | `(const, 0x5, 4), (unique, 0x10000076, 4)` | Integer subtraction |
| 12 | `0x76e5bc` | **CAST** | `(unique, 0x10000076, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x76e5c0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (unique, 0x1000007a, 4)` | Direct function call |
| 14 | `0x76e5c0` | **CAST** | `(unique, 0x1000007a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x76e5c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x76e5c8` | **CBRANCH** | `` | `(ram, 0x76e5d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x76e5ca` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x76e5cf` | **BRANCH** | `` | `(ram, 0x76e5f6, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x76e5d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x76e5d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000007e, 4), (unique, 0x17...` | Store value to memory address |
| 21 | `0x76e5d3` | **CAST** | `(unique, 0x1000007e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x76e5d8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x76e5d8` | **PTRADD** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0x10000042, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x76e5d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 25 | `0x76e5d8` | **INT_SUB** | `(unique, 0x10000042, 4)` | `(unique, 0xa300, 4), (unique, 0x10000082, 4)` | Integer subtraction |
| 26 | `0x76e5d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x76e5d8` | **CAST** | `(unique, 0x10000082, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x76e5db` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 29 | `0x76e5e3` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000034, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x76e5e8` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000086, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 31 | `0x76e5e8` | **COPY** | `(unique, 0x10000062, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 32 | `0x76e5e8` | **CAST** | `(unique, 0x10000086, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x76e5eb` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x76e5eb` | **CBRANCH** | `` | `(ram, 0x76e5ed, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 35 | `0x76e5eb` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 36 | `0x76e5eb` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x76e5eb` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x1000008e, 4)` | Load value from memory address |
| 38 | `0x76e5eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000092, 4), (unique, 0x14...` | Store value to memory address |
| 39 | `0x76e5eb` | **BRANCH** | `` | `(ram, 0x76e5eb, 1)` | Unconditional jump to target address |
| 40 | `0x76e5eb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x76e5eb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000062, 4), (unique, 0x10000066, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x76e5eb` | **MULTIEQUAL** | `(unique, 0x10000034, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x76e5eb` | **COPY** | `(unique, 0x10000066, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 44 | `0x76e5eb` | **CAST** | `(unique, 0x1000008e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 45 | `0x76e5eb` | **CAST** | `(unique, 0x10000092, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x76e5ef` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000008a, 4), (const, 0x3, 4)` | Bitwise AND |
| 47 | `0x76e5ef` | **COPY** | `(unique, 0x1000005a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 48 | `0x76e5ef` | **COPY** | `(unique, 0x1000006a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 49 | `0x76e5ef` | **CAST** | `(unique, 0x1000008a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x76e5f2` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 51 | `0x76e5f2` | **CBRANCH** | `` | `(ram, 0x76e5f4, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 52 | `0x76e5f2` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 53 | `0x76e5f2` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x76e5f2` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x76e5f2` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 56 | `0x76e5f2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x12e00, 1)` | Store value to memory address |
| 57 | `0x76e5f2` | **BRANCH** | `` | `(ram, 0x76e5f2, 1)` | Unconditional jump to target address |
| 58 | `0x76e5f2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x76e5f2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000005a, 4), (unique, 0x1000005e, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x76e5f2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000006a, 4), (unique, 0x1000006e, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x76e5f2` | **COPY** | `(unique, 0x1000005e, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 62 | `0x76e5f2` | **COPY** | `(unique, 0x1000006e, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x76e5f4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x76e5f6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x76e5f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |