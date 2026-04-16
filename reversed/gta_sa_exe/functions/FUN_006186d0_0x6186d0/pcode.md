# P-code Listing: `FUN_006186d0`

> **Function:** `FUN_006186d0` | **Entry:** `0x6186d0` | **Total ops:** 64

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_00408258` | `0x563470` | — | [method.md](../thunk_FUN_00408258_0x563470/method.md) | No |
| `FUN_00532b20` | `0x532b20` | — | [method.md](../FUN_00532b20_0x532b20/method.md) | No |
| `FUN_006184b0` | `0x6184b0` | — | [method.md](../FUN_006184b0_0x6184b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6186e0` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x6186e0` | **COPY** | `(unique, 0x1000004e, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x6186e2` | **INT_EQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 3 | `0x6186e2` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(unique, 0x1000004e, 2), (unique, 0x10000042, 2)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x6186e2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x6186e2` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x10000044, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x6186e6` | **CBRANCH** | `` | `(ram, 0x6186ec, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x6186e8` | **INT_ADD** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 8 | `0x6186ea` | **BRANCH** | `` | `(ram, 0x6186f5, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x6186ec` | **CALL** | `` | `(ram, 0x563470, 8)` | Direct function call |
| 10 | `0x6186ec` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x6186f1` | **COPY** | `(register, 0x0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x6186f5` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x6186fb` | **INT_ADD** | `(unique, 0x10000052, 4)` | `(register, 0x4, 4), (const, 0xb00, 4)` | Integer addition |
| 14 | `0x6186fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x6186fb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000052, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x618701` | **INT_NOTEQUAL** | `(unique, 0x10000041, 1)` | `(unique, 0x1000003d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x618703` | **CBRANCH** | `` | `(ram, 0x618741, 1), (unique, 0x10000041, 1)` | Conditional branch based on boolean condition |
| 18 | `0x618703` | **MULTIEQUAL** | `(unique, 0x1000003d, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x618703` | **MULTIEQUAL** | `(unique, 0x10000042, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x618703` | **MULTIEQUAL** | `(unique, 0x10000044, 2)` | `(unique, 0x10000050, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x618703` | **COPY** | `(unique, 0x10000050, 2)` | `(register, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x618705` | **INT_ADD** | `(unique, 0x10000056, 4)` | `(unique, 0x1000003d, 4), (const, 0x55, 4)` | Integer addition |
| 23 | `0x618705` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x618705` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 25 | `0x618705` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x618709` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x61870b` | **CBRANCH** | `` | `(ram, 0x61873a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 28 | `0x61870b` | **COPY** | `(unique, 0x1000004a, 2)` | `(unique, 0x10000042, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x61870d` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(unique, 0x1000003d, 4), (const, 0x8, 4)` | Integer addition |
| 30 | `0x61870d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x61870d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x618710` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x618712` | **CBRANCH** | `` | `(ram, 0x61872c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x618714` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 35 | `0x618714` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x618714` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x10000042, 2)` | Integer inequality comparison (!=) |
| 37 | `0x618714` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x618718` | **CBRANCH** | `` | `(ram, 0x61872c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x61871a` | **CALL** | `` | `(ram, 0x532b20, 8)` | Direct function call |
| 40 | `0x61871a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000044, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x61871f` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(unique, 0x1000003d, 4), (const, 0x8, 4)` | Integer addition |
| 42 | `0x61871f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x61871f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x618728` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 45 | `0x618728` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cd78, 2)` | Store value to memory address |
| 46 | `0x618728` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x618728` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x61872c` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000044, 2), (unique, 0x10000044, 2), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x61872f` | **CALL** | `` | `(ram, 0x6184b0, 8), (stack, 0x4, 4)` | Direct function call |
| 50 | `0x61872f` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x618734` | **COPY** | `(unique, 0x1000004c, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x61873a` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(unique, 0x1000003d, 4), (const, 0x4, 4)` | Integer addition |
| 53 | `0x61873a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x61873a` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(unique, 0x1000004a, 2), (unique, 0x1000004c, 2)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x61873a` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000044, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x61873a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x618741` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 58 | `0x618741` | **COPY** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000044, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x618745` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000006e, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 60 | `0x618745` | **CBRANCH** | `` | `(ram, 0x6186e2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 61 | `0x618745` | **CAST** | `(unique, 0x1000006e, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x61874b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 63 | `0x61874b` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |