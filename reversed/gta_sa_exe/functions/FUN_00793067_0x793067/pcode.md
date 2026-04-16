# P-code Listing: `FUN_00793067`

> **Function:** `FUN_00793067` | **Entry:** `0x793067` | **Total ops:** 78

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00793067` | `0x793067` | — | [method.md](../FUN_00793067_0x793067/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79306f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x79306f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2 | `0x793071` | **CBRANCH** | `` | `(ram, 0x7930d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x793073` | **INT_ADD** | `(unique, 0x10000056, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 4 | `0x793073` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x793073` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x793076` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x793079` | **CBRANCH** | `` | `(ram, 0x79308e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x79307b` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 9 | `0x79307b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x79307b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x793080` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x793067, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 12 | `0x793085` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x793087` | **CBRANCH** | `` | `(ram, 0x7930d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x793089` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 15 | `0x793089` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x793089` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x79308c` | **BRANCH** | `` | `(ram, 0x79306f, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x79308e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x793091` | **CBRANCH** | `` | `(ram, 0x7930b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x793093` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x793096` | **CBRANCH** | `` | `(ram, 0x7930d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x793098` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 23 | `0x793098` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x793098` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x79309e` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x17, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 26 | `0x79309e` | **CBRANCH** | `` | `(ram, 0x7930c8, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x7930a3` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x16, 4)` | Signed integer less-than (<) |
| 28 | `0x7930a3` | **CBRANCH** | `` | `(ram, 0x7930ae, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x7930a5` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 30 | `0x7930a7` | **CBRANCH** | `` | `(ram, 0x7930d2, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x7930ac` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x1, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 32 | `0x7930ac` | **CBRANCH** | `` | `(ram, 0x7930be, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x7930ae` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer addition |
| 34 | `0x7930ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x7930ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7930b1` | **BRANCH** | `` | `(ram, 0x79306f, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x7930b5` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 38 | `0x7930b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x7930b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 40 | `0x7930b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7930c1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Signed integer less-than (<) |
| 42 | `0x7930c1` | **CBRANCH** | `` | `(ram, 0x7930d2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x7930c3` | **INT_SBORROW** | `(register, 0x20b, 1)` | `(unique, 0x17200, 4), (const, 0x15, 4)` | Produce signed borrow flag from subtraction |
| 44 | `0x7930c3` | **INT_ADD** | `(unique, 0x66300, 4)` | `(unique, 0x17200, 4), (unique, 0x10000041, 4)` | Integer addition |
| 45 | `0x7930c3` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x66300, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 46 | `0x7930c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x15, 4)` | Integer equality comparison (==) |
| 47 | `0x7930c3` | **COPY** | `(unique, 0x10000035, 4)` | `(const, 0xffffffeb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x7930c6` | **BRANCH** | `` | `(ram, 0x7930d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x7930cb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (const, 0x19, 4)` | Signed integer less-than (<) |
| 50 | `0x7930cb` | **CBRANCH** | `` | `(ram, 0x7930d2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x7930cd` | **INT_SBORROW** | `(register, 0x20b, 1)` | `(unique, 0x17200, 4), (const, 0x1a, 4)` | Produce signed borrow flag from subtraction |
| 52 | `0x7930cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1a, 4)` | Integer equality comparison (==) |
| 53 | `0x7930cd` | **COPY** | `(unique, 0x1000003d, 4)` | `(const, 0xffffffe6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x7930d0` | **INT_NOTEQUAL** | `(unique, 0x18a00, 1)` | `(register, 0x20b, 1), (register, 0x207, 1)` | Integer inequality comparison (!=) |
| 55 | `0x7930d0` | **CBRANCH** | `` | `(ram, 0x7930d7, 1), (unique, 0x10000053, 1)` | Conditional branch based on boolean condition |
| 56 | `0x7930d0` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x7930d0` | **MULTIEQUAL** | `(register, 0x20b, 1)` | `(register, 0x20b, 1), (register, 0x20b, 1)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x7930d0` | **MULTIEQUAL** | `(unique, 0x10000041, 4)` | `(unique, 0x10000035, 4), (unique, 0x1000003d, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x7930d0` | **BOOL_OR** | `(unique, 0x10000053, 1)` | `(register, 0x206, 1), (unique, 0x18a00, 1)` | Boolean OR |
| | | | | | |
| 60 | `0x7930d9` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 61 | `0x7930d9` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| 62 | `0x7930d9` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 63 | `0x7930d9` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 64 | `0x7930d9` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 65 | `0x7930d9` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 66 | `0x7930d9` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 67 | `0x7930d9` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 68 | `0x7930d9` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x7930db` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 70 | `0x7930db` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 71 | `0x7930db` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 72 | `0x7930db` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 73 | `0x7930db` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 74 | `0x7930db` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 75 | `0x7930db` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 76 | `0x7930db` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 77 | `0x7930db` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SBORROW** | Produce signed borrow flag from subtraction |
| **COPY** | Direct copy/assignment of a value |
| **BOOL_OR** | Boolean OR |
| **RETURN** | Return from current function |