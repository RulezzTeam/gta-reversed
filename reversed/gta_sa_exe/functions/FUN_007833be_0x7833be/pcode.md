# P-code Listing: `FUN_007833be`

> **Function:** `FUN_007833be` | **Entry:** `0x7833be` | **Total ops:** 51

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00781efd` | `0x781efd` | — | [method.md](../FUN_00781efd_0x781efd/method.md) | No |
| `FUN_00781f36` | `0x781f36` | — | [method.md](../FUN_00781f36_0x781f36/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined8 | undefined8 | — |
| int | int | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7833c6` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x781efd, 8), (stack, 0x4, 4)` | Direct function call |
| 1 | `0x7833c6` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2 | `0x7833c6` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x1000005a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3 | `0x7833c6` | **INT_RIGHT** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000072, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 4 | `0x7833c6` | **CAST** | `(unique, 0x10000072, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7833cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x7833cd` | **CBRANCH** | `` | `(ram, 0x783405, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x7833d0` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(register, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 8 | `0x7833d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7833d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x7833d6` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 11 | `0x7833d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x7833d9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x7833d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x7833db` | **CBRANCH** | `` | `(ram, 0x783401, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x7833e0` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x7833e1` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 17 | `0x7833e1` | **COPY** | `(unique, 0x10000062, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 18 | `0x7833e1` | **COPY** | `(unique, 0x1000006a, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x7833e3` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x7833e3` | **CBRANCH** | `` | `(ram, 0x7833e5, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7833e3` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 22 | `0x7833e3` | **LOAD** | `(unique, 0x16f00, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 23 | `0x7833e3` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 24 | `0x7833e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x14800, 4), (unique, 0x16f00, 4)` | Integer equality comparison (==) |
| 25 | `0x7833e3` | **CBRANCH** | `` | `(ram, 0x7833e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7833e3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x7833e3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000062, 4), (unique, 0x10000066, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x7833e3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000006a, 4), (unique, 0x1000006e, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x7833e3` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x7833e3` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x7833e3` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x7833e3` | **COPY** | `(unique, 0x10000066, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 33 | `0x7833e3` | **COPY** | `(unique, 0x1000006e, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x7833e5` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x7833e6` | **CBRANCH** | `` | `(ram, 0x7833ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x7833ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x7833f0` | **CBRANCH** | `` | `(ram, 0x783401, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x7833f2` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 39 | `0x7833f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x7833f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7833f5` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(register, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 42 | `0x7833f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x7833f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x7833f8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x781f36, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 45 | `0x7833fd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x7833ff` | **CBRANCH** | `` | `(ram, 0x7833e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x783405` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 48 | `0x783405` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x783406` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 50 | `0x783406` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |