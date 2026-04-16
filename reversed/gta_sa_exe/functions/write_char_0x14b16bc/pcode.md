# P-code Listing: `write_char`

> **Function:** `write_char` | **Entry:** `0x14b16bc` | **Total ops:** 38

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__flsbuf` | `0x14b212a` | — | [method.md](../flsbuf_0x14b212a/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| FILE * | FILE | — |
| int * | int | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b16bc` | **LOAD** | `(unique, 0x10000046, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x14b16bc` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x10000046, 4), (const, 0x40, 4)` | Bitwise AND |
| 2 | `0x14b16bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x14b16bc` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x14b16c0` | **CBRANCH** | `` | `(ram, 0x14b16c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x14b16c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x14b16c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x14b16c2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x14b16c6` | **CBRANCH** | `` | `(ram, 0x14b16ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x14b16c8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x14b16c8` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffff, 4)` | Integer addition |
| 11 | `0x14b16c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 12 | `0x14b16c8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x14b16c8` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 14 | `0x14b16c8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x14b16cb` | **CBRANCH** | `` | `(ram, 0x14b16d8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x14b16cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000003a, 4)` | Load value from memory address |
| 17 | `0x14b16cd` | **PTRSUB** | `(unique, 0x1000003a, 4)` | `(register, 0x4, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x14b16cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 19 | `0x14b16d1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x1000003e, 4)` | Load value from memory address |
| 20 | `0x14b16d1` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x14b16d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000042, 4), (unique, 0xa3...` | Store value to memory address |
| 22 | `0x14b16d1` | **PTRSUB** | `(unique, 0x1000003e, 4)` | `(register, 0x4, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x14b16d1` | **PTRSUB** | `(unique, 0x10000042, 4)` | `(register, 0x4, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x14b16d3` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 25 | `0x14b16d6` | **BRANCH** | `` | `(ram, 0x14b16e4, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x14b16d8` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x1000004a, 1)` | Sign-extend integer to a larger bit-width |
| 27 | `0x14b16d8` | **CAST** | `(unique, 0x1000004a, 1)` | `(register, 0x0, 1)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x14b16dd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b212a, 8), (register, 0x0, 4), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 29 | `0x14b16e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 30 | `0x14b16e4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x14b16e7` | **CBRANCH** | `` | `(ram, 0x14b16ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x14b16e9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 33 | `0x14b16eb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 34 | `0x14b16ec` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 35 | `0x14b16ec` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 36 | `0x14b16ec` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 37 | `0x14b16ee` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |