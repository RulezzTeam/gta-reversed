# P-code Listing: `_fclose`

> **Function:** `_fclose` | **Entry:** `0x14b5807` | **Total ops:** 31

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__flush` | `0x14b4347` | — | [method.md](../flush_0x14b4347/method.md) | No |
| `__freebuf` | `0x14b60cf` | — | [method.md](../freebuf_0x14b60cf/method.md) | No |
| `__close` | `0x14b601c` | — | [method.md](../close_0x14b601c/method.md) | No |
| `_free` | `0x14b02bc` | — | [method.md](../free_0x14b02bc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| FILE * | FILE | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b580c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x14b580c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x14b5810` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x14b5813` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000028, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x14b5813` | **INT_AND** | `(unique, 0x10000028, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x14b5815` | **CBRANCH** | `` | `(ram, 0x14b581c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x14b5817` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x14b581a` | **BRANCH** | `` | `(ram, 0x14b5856, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x14b581c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000002c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x14b581c` | **INT_AND** | `(unique, 0x1000002c, 4)` | `(unique, 0x17200, 4), (const, 0x83, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x14b581e` | **CBRANCH** | `` | `(ram, 0x14b5854, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x14b5821` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b4347, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 12 | `0x14b5829` | **CALL** | `` | `(ram, 0x14b60cf, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 13 | `0x14b582e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x14b582e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x14b5831` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b601c, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 16 | `0x14b5839` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 17 | `0x14b583b` | **CBRANCH** | `` | `(ram, 0x14b5842, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x14b583d` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x14b5840` | **BRANCH** | `` | `(ram, 0x14b5854, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x14b5842` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x14b5842` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x14b5845` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x14b5847` | **CBRANCH** | `` | `(ram, 0x14b5854, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x14b584a` | **CALL** | `` | `(ram, 0x14b02bc, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 25 | `0x14b584f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x14b584f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x14b5856` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x14b5856` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4), (register, 0x1c,...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x14b5856` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x14b585c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |