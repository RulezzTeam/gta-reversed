# P-code Listing: `FUN_007a42e7`

> **Function:** `FUN_007a42e7` | **Entry:** `0x7a42e7` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| uint * | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a42ed` | **INT_ADD** | `(unique, 0x1000000e, 4)` | `(stack, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 1 | `0x7a42ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7a42ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7a42f0` | **INT_ADD** | `(unique, 0x10000012, 4)` | `(stack, 0x4, 4), (const, 0x51, 4)` | Integer addition |
| 4 | `0x7a42f0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x7a42f0` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x7a42f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000012, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7a42f7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 8 | `0x7a42fb` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 9 | `0x7a4301` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x7a4303` | **CBRANCH** | `` | `(ram, 0x7a431b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x7a4305` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x7a4307` | **CBRANCH** | `` | `(ram, 0x7a433a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x7a430c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 14 | `0x7a4312` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x7a4314` | **CBRANCH** | `` | `(ram, 0x7a4336, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x7a4316` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 17 | `0x7a4319` | **BRANCH** | `` | `(ram, 0x7a4336, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x7a431b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x7a431e` | **CBRANCH** | `` | `(ram, 0x7a433a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x7a4320` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x7a4322` | **CBRANCH** | `` | `(ram, 0x7a433a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x7a4327` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x9, 4)` | Store value to memory address |
| | | | | | |
| 23 | `0x7a4330` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x7a4332` | **CBRANCH** | `` | `(ram, 0x7a4336, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x7a4334` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x1, 4)` | Store value to memory address |
| | | | | | |
| 26 | `0x7a433f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x7a433f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 28 | `0x7a433f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 29 | `0x7a433f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x7a4340` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 31 | `0x7a4340` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 32 | `0x7a4340` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 33 | `0x7a4340` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |