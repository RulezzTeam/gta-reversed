# P-code Listing: `__mbctoupper`

> **Function:** `__mbctoupper` | **Entry:** `0x8370d0` | **Total ops:** 74

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__getptd` | `0x827b3d` | — | [method.md](../getptd_0x827b3d/method.md) | No |
| `FUN_0083312f` | `0x83312f` | — | [method.md](../FUN_0083312f_0x83312f/method.md) | No |
| `FUN_0082bb1e` | `0x82bb1e` | — | [method.md](../FUN_0082bb1e_0x82bb1e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| undefined2 | undefined2 | — |
| uint | uint | — |
| int | int | — |
| void * | void | — |
| typedef _ptiddata _tiddata * | typedef _ptiddata _tiddata | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8370d5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x827b3d, 8)` | Direct function call |
| 1 | `0x8370d5` | **INDIRECT** | `(ram, 0xc9c084, 4)` | `(ram, 0xc9c084, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x8370d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(const, 0x0, 2), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x8370d5` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 2)` | `(const, 0x0, 2), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x8370da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x8370da` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x8370dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (ram, 0xc9c084, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x8370e3` | **CBRANCH** | `` | `(ram, 0x8370ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x8370e5` | **CALL** | `(unique, 0x10000071, 4)` | `(ram, 0x83312f, 8)` | Direct function call |
| 9 | `0x8370e5` | **INDIRECT** | `(ram, 0xc9c084, 4)` | `(ram, 0xc9c084, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x8370e5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x8370e5` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 2)` | `(stack, 0xfffffffffffffffa, 2), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x8370e5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x8370ea` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x8370ea` | **MULTIEQUAL** | `(ram, 0xc9c084, 4)` | `(ram, 0xc9c084, 4), (ram, 0xc9c084, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x8370ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x8370ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 2)` | `(stack, 0xfffffffffffffffa, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x8370f4` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| 18 | `0x8370f4` | **CBRANCH** | `` | `(ram, 0x83713f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x8370f8` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 20 | `0x8370fb` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x1000006d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 21 | `0x8370fb` | **INT_RIGHT** | `(unique, 0x1000006d, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 22 | `0x8370fe` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 23 | `0x837101` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 24 | `0x837101` | **PIECE** | `(stack, 0xfffffffffffffff8, 2)` | `(register, 0xc, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 25 | `0x837101` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffffa, 2), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| | | | | | |
| 26 | `0x837104` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x1d, 4)` | Integer addition |
| 27 | `0x837104` | **INT_ADD** | `(unique, 0x10000089, 4)` | `(unique, 0x7100, 4), (unique, 0x10000085, 4)` | Integer addition |
| 28 | `0x837104` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 29 | `0x837104` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 30 | `0x837104` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 31 | `0x837104` | **CAST** | `(unique, 0x10000085, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 32 | `0x837104` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x837109` | **CBRANCH** | `` | `(ram, 0x837150, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x83710d` | **INT_ADD** | `(unique, 0x10000091, 4)` | `(unique, 0x1000008d, 4), (const, 0x4, 4)` | Integer addition |
| 35 | `0x83710d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x83710d` | **CAST** | `(unique, 0x1000008d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 37 | `0x83710d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x837110` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x837118` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x837121` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(unique, 0x10000095, 4), (const, 0xc, 4)` | Integer addition |
| 41 | `0x837121` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x837121` | **CAST** | `(unique, 0x10000095, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 43 | `0x837121` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x837124` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82bb1e, 8), (unique, 0x17200, 4), (const, 0x200, ...` | Direct function call |
| 45 | `0x837124` | **INDIRECT** | `(ram, 0xc9c084, 4)` | `(ram, 0xc9c084, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x837124` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x837124` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x83712c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x83712e` | **CBRANCH** | `` | `(ram, 0x837150, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x837130` | **SUBPIECE** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 51 | `0x837134` | **SUBPIECE** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 52 | `0x83713b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000053, 2)` | Zero-extend integer to a larger bit-width |
| 53 | `0x83713b` | **PIECE** | `(unique, 0x10000053, 2)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| | | | | | |
| 54 | `0x83713d` | **BRANCH** | `` | `(ram, 0x837152, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x837141` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(unique, 0x10000075, 4), (unique, 0x10000065, 4)` | Integer addition |
| 56 | `0x837141` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x837141` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 58 | `0x837141` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 59 | `0x837141` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(stack, 0x4, 4), (const, 0x1d, 4)` | Integer addition |
| 60 | `0x837141` | **CAST** | `(unique, 0x10000075, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 61 | `0x837141` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x837145` | **CBRANCH** | `` | `(ram, 0x837150, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x837147` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(unique, 0x1000007d, 4), (unique, 0x10000069, 4)` | Integer addition |
| 64 | `0x837147` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 65 | `0x837147` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 66 | `0x837147` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(stack, 0x4, 4), (const, 0x11d, 4)` | Integer addition |
| 67 | `0x837147` | **CAST** | `(unique, 0x1000007d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 68 | `0x837147` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x83714e` | **BRANCH** | `` | `(ram, 0x837152, 1)` | Unconditional jump to target address |
| | | | | | |
| 70 | `0x837152` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0x4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x837152` | **MULTIEQUAL** | `(ram, 0xc9c084, 4)` | `(ram, 0xc9c084, 4), (ram, 0xc9c084, 4), (ram, 0xc9c084, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x837154` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 73 | `0x837154` | **COPY** | `(ram, 0xc9c084, 4)` | `(ram, 0xc9c084, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **PIECE** | Concatenate two values into a larger one |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |