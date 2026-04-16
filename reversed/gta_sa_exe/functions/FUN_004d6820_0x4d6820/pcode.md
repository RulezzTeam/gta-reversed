# P-code Listing: `FUN_004d6820`

> **Function:** `FUN_004d6820` | **Entry:** `0x4d6820` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| ushort * | ushort | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d682a` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(ram, 0xb5f878, 4), (stack, 0x4, 4)` | Integer addition |
| 1 | `0x4d682a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2 | `0x4d682a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4d682d` | **LOAD** | `(unique, 0x1000003d, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 4 | `0x4d682d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4d682f` | **INT_NOTEQUAL** | `(unique, 0x10000020, 1)` | `(unique, 0x1000001c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x4d6831` | **CBRANCH** | `` | `(ram, 0x4d6863, 1), (unique, 0x10000020, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4d6831` | **MULTIEQUAL** | `(unique, 0x1000001c, 4)` | `(unique, 0x10000025, 4), (unique, 0x10000029, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x4d6831` | **MULTIEQUAL** | `(unique, 0x10000021, 4)` | `(ram, 0xb5f878, 4), (unique, 0x10000021, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x4d6831` | **COPY** | `(unique, 0x10000025, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4d6840` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x4d6842` | **LOAD** | `(unique, 0x10000041, 4)` | `(const, 0x1a1, 4), (unique, 0x1000001c, 4)` | Load value from memory address |
| 12 | `0x4d6842` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4d6844` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000001c, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x4d6847` | **CBRANCH** | `` | `(ram, 0x4d6851, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4d6849` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(unique, 0x10000045, 4), (const, 0x2a, 4)` | Integer addition |
| 16 | `0x4d6849` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x4d6849` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 18 | `0x4d6849` | **CAST** | `(unique, 0x10000045, 4)` | `(unique, 0x1000001c, 4)` | Type cast without changing bit representation |
| 19 | `0x4d6849` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4d684d` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0x8, 4), (register, 0x8, 4)` | Bitwise AND |
| 21 | `0x4d684d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x4d684f` | **CBRANCH** | `` | `(ram, 0x4d685b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4d684f` | **COPY** | `(unique, 0x10000029, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x4d6851` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6600, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x4d6853` | **CBRANCH** | `` | `(ram, 0x4d685b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4d6853` | **COPY** | `(unique, 0x1000002d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x4d6855` | **LOAD** | `(unique, 0x1000004d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x4d6855` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4d6859` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 30 | `0x4d6859` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 31 | `0x4d6859` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(unique, 0x10000021, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4d6859` | **COPY** | `(unique, 0x10000031, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x4d6863` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 34 | `0x4d6863` | **COPY** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4)` | Direct copy/assignment of a value |
| 35 | `0x4d6863` | **COPY** | `(ram, 0xb5f878, 4)` | `(unique, 0x10000021, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |