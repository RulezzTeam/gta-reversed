# P-code Listing: `FUN_00668fef`

> **Function:** `FUN_00668fef` | **Entry:** `0x668fef` | **Total ops:** 59

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00667720` | `0x667720` | — | [method.md](../FUN_00667720_0x667720/method.md) | No |
| `FUN_00668fe0` | `0x668fe0` | — | [method.md](../FUN_00668fe0_0x668fe0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x668fef` | **CBRANCH** | `` | `(ram, 0x668ff8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1 | `0x668ff1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x668ff7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 3 | `0x668ff9` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer addition |
| 4 | `0x668ff9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x668ff9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x668ffd` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 7 | `0x669000` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x669002` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 9 | `0x669002` | **CBRANCH** | `` | `(ram, 0x66900d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x669004` | **COPY** | `(register, 0x0, 4)` | `(const, 0x384, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x669009` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x66900c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 13 | `0x66900d` | **CBRANCH** | `` | `(ram, 0x669024, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x66900f` | **INT_ADD** | `(unique, 0x1000003c, 4)` | `(register, 0x18, 4), (const, 0x28, 4)` | Integer addition |
| 15 | `0x66900f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x66900f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x669012` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| | | | | | |
| 18 | `0x669014` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x669019` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x669019` | **INT_2COMP** | `(unique, 0x1000001a, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 21 | `0x66901b` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000001a, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 22 | `0x66901e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x384, 4)` | Integer addition |
| | | | | | |
| 23 | `0x669023` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 24 | `0x669024` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x669026` | **CBRANCH** | `` | `(ram, 0x669009, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x669028` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 27 | `0x669028` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x669028` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x66902b` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 30 | `0x66902c` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 31 | `0x66902c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 32 | `0x66902c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x669031` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 34 | `0x669031` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x669031` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x669039` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 37 | `0x669040` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(register, 0x18, 4), (const, 0x28, 4)` | Integer addition |
| 38 | `0x669040` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x669040` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x669043` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000026, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x669043` | **INT_AND** | `(unique, 0x10000026, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 42 | `0x669046` | **COPY** | `(register, 0x0, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x66904b` | **CBRANCH** | `` | `(ram, 0x669009, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x66904e` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffff8f, 4)` | Bitwise AND |
| | | | | | |
| 45 | `0x669052` | **INT_ADD** | `(unique, 0x10000054, 4)` | `(register, 0x18, 4), (const, 0x28, 4)` | Integer addition |
| 46 | `0x669052` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 47 | `0x669052` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x669056` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 49 | `0x669057` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x66905a` | **CBRANCH** | `` | `(ram, 0x669065, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x66905e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x669064` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 53 | `0x669065` | **CALL** | `` | `(ram, 0x667720, 8)` | Direct function call |
| | | | | | |
| 54 | `0x66906c` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer addition |
| 55 | `0x66906c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 56 | `0x66906c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x669076` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x668fe0, 8)` | Direct function call |
| 58 | `0x669076` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **STORE** | Store value to memory address |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **CALL** | Direct function call |