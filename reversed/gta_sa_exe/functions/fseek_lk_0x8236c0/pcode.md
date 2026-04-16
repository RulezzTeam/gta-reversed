# P-code Listing: `__fseek_lk`

> **Function:** `__fseek_lk` | **Entry:** `0x8236c0` | **Total ops:** 55

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__ftell_lk` | `0x8260ff` | — | [method.md](../ftell_lk_0x8260ff/method.md) | No |
| `__flush` | `0x823d26` | — | [method.md](../flush_0x823d26/method.md) | No |
| `__lseek` | `0x82b986` | — | [method.md](../lseek_0x82b986/method.md) | No |
| `FUN_0082b181` | `0x82b181` | — | [method.md](../FUN_0082b181_0x82b181/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| FILE * | FILE | — |
| undefined4 * | undefined4 | — |
| long | long | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8236c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x8236c5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x8236c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000002e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x8236c8` | **INT_AND** | `(unique, 0x1000002e, 4)` | `(unique, 0x17200, 4), (const, 0x83, 4)` | Bitwise AND |
| | | | | | |
| 4 | `0x8236cb` | **CBRANCH** | `` | `(ram, 0x82373e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x8236d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x8236d3` | **CBRANCH** | `` | `(ram, 0x8236df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x8236d5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x8236d8` | **CBRANCH** | `` | `(ram, 0x8236df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x8236da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x8236dd` | **CBRANCH** | `` | `(ram, 0x82373e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x8236df` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffef, 4)` | Bitwise AND |
| | | | | | |
| 12 | `0x8236e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x8236e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 14 | `0x8236e5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x8236e8` | **CBRANCH** | `` | `(ram, 0x8236f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x8236eb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8260ff, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 17 | `0x8236f0` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 18 | `0x8236f5` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x8236f7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0xc, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x8236f7` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x8236f8` | **CALL** | `` | `(ram, 0x823d26, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 22 | `0x8236fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x8236fd` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x823700` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 25 | `0x823700` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 26 | `0x823703` | **CBRANCH** | `` | `(ram, 0x82370d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x823705` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| | | | | | |
| 28 | `0x823708` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 29 | `0x823708` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x82370b` | **BRANCH** | `` | `(ram, 0x823721, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x82370d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000052, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 32 | `0x82370d` | **INT_AND** | `(unique, 0x10000052, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 33 | `0x82370f` | **CBRANCH** | `` | `(ram, 0x823721, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x823711` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000056, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 35 | `0x823711` | **INT_AND** | `(unique, 0x10000056, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 36 | `0x823713` | **CBRANCH** | `` | `(ram, 0x823721, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x823715` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000005a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x823715` | **INT_AND** | `(unique, 0x1000005a, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 39 | `0x823718` | **CBRANCH** | `` | `(ram, 0x823721, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x82371a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x200, 4)` | Store value to memory address |
| 41 | `0x82371a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x823726` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x823726` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x823729` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82b986, 8), (unique, 0x17200, 4), (stack, 0x8, 4)...` | Direct function call |
| | | | | | |
| 45 | `0x823733` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x823736` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 47 | `0x823739` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 48 | `0x82373c` | **BRANCH** | `` | `(ram, 0x82374c, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x82373e` | **CALL** | `(unique, 0x10000098, 4)` | `(ram, 0x82b181, 8)` | Direct function call |
| 50 | `0x82373e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x823743` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x16, 4)` | Store value to memory address |
| | | | | | |
| 52 | `0x823749` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x82374c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x82374e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |