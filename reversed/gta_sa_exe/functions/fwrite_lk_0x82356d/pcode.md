# P-code Listing: `__fwrite_lk`

> **Function:** `__fwrite_lk` | **Entry:** `0x82356d` | **Total ops:** 103

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memcpy` | `0x8266f0` | — | [method.md](../memcpy_0x8266f0/method.md) | No |
| `__flush` | `0x823d26` | — | [method.md](../flush_0x823d26/method.md) | No |
| `__write` | `0x82b867` | — | [method.md](../write_0x82b867/method.md) | No |
| `__flsbuf` | `0x828b31` | — | [method.md](../flsbuf_0x828b31/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| char * | char | — |
| int | int | — |
| FILE * | FILE | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82357a` | **INT_MULT** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (stack, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x82357e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x823588` | **CBRANCH** | `` | `(ram, 0x823591, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x82358a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x82358c` | **BRANCH** | `` | `(ram, 0x82365c, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x823595` | **LOAD** | `(unique, 0x1000010f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x823595` | **INT_AND** | `(unique, 0xadc00, 2)` | `(unique, 0x1000010f, 4), (const, 0x10c, 4)` | Bitwise AND |
| 7 | `0x823595` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xadc00, 2), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x823595` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x82359b` | **CBRANCH** | `` | `(ram, 0x8235a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 10 | `0x82359b` | **COPY** | `(unique, 0x1000012b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x82359d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x82359d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x8235a3` | **BRANCH** | `` | `(ram, 0x8235ac, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x8235a5` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x8235ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x8235ac` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000012b, 4), (unique, 0x10000117, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x8235ac` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x8235ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x8235ac` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x8235af` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x108, 4)` | Bitwise AND |
| 21 | `0x8235af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x8235b5` | **CBRANCH** | `` | `(ram, 0x8235e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x8235b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x8235b7` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x8235ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x8235bc` | **CBRANCH** | `` | `(ram, 0x8235e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x8235be` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 28 | `0x8235c2` | **CBRANCH** | `` | `(ram, 0x8235c6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 29 | `0x8235c2` | **COPY** | `(unique, 0x10000123, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x8235c4` | **COPY** | `(unique, 0x10000127, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x8235c6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000123, 4), (unique, 0x10000127, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x8235ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000eb, 4)` | Load value from memory address |
| 33 | `0x8235ca` | **PTRSUB** | `(unique, 0x100000eb, 4)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x8235cc` | **CALL** | `` | `(ram, 0x8266f0, 8), (unique, 0x17200, 4), (stack, 0x4, 4)...` | Direct function call |
| | | | | | |
| 35 | `0x8235d1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x8235d1` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x1c, 4)` | Integer subtraction |
| 37 | `0x8235d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 38 | `0x8235d1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x8235d4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x100000f3, 4)` | Load value from memory address |
| 40 | `0x8235d4` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x8235d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f7, 4), (unique, 0xa3...` | Store value to memory address |
| 42 | `0x8235d4` | **PTRSUB** | `(unique, 0x100000f3, 4)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x8235d4` | **PTRSUB** | `(unique, 0x100000f7, 4)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x8235d9` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x1c, 4)` | Integer subtraction |
| | | | | | |
| 45 | `0x8235db` | **PTRADD** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x100000d7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x8235de` | **BRANCH** | `` | `(ram, 0x823622, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x8235e0` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff8, 4), (register, 0xc, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 48 | `0x8235e3` | **CBRANCH** | `` | `(ram, 0x823627, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x8235e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x8235e7` | **CBRANCH** | `` | `(ram, 0x8235f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x8235ea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x823d26, 8), (stack, 0x10, 4)` | Direct function call |
| | | | | | |
| 52 | `0x8235ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x8235f2` | **CBRANCH** | `` | `(ram, 0x823660, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x8235f4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x8235fa` | **CBRANCH** | `` | `(ram, 0x823605, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 56 | `0x8235fa` | **COPY** | `(unique, 0x1000011f, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x823600` | **INT_REM** | `(register, 0x8, 4)` | `(register, 0xc, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 58 | `0x823603` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0xc, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 59 | `0x823605` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000011f, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x823609` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x823609` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x82360c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82b867, 8), (unique, 0x17200, 4), (stack, 0x4, 4)...` | Direct function call |
| | | | | | |
| 63 | `0x823614` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x823617` | **CBRANCH** | `` | `(ram, 0x82366b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x82361c` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 66 | `0x82361e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 67 | `0x823620` | **CBRANCH** | `` | `(ram, 0x82366b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x823622` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x823622` | **MULTIEQUAL** | `(unique, 0x100000d7, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x823625` | **BRANCH** | `` | `(ram, 0x823650, 1)` | Unconditional jump to target address |
| | | | | | |
| 71 | `0x82362a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 72 | `0x82362a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 73 | `0x82362f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x828b31, 8), (register, 0x0, 4), (stack, 0x10, 4)` | Direct function call |
| | | | | | |
| 74 | `0x823634` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x823639` | **CBRANCH** | `` | `(ram, 0x823660, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x82363b` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x82363e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x82363e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x823641` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 80 | `0x823647` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x1000012f, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 81 | `0x823647` | **CBRANCH** | `` | `(ram, 0x823650, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 82 | `0x823647` | **CAST** | `(unique, 0x1000012f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x823649` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x823650` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 85 | `0x823650` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x823650` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x823650` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x823652` | **CBRANCH** | `` | `(ram, 0x8235ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 89 | `0x823652` | **COPY** | `(unique, 0x10000117, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x82365c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x82365c` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x82365f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 93 | `0x82365f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 94 | `0x823662` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (register, 0xc, 4)` | Integer subtraction |
| 95 | `0x823662` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 96 | `0x823666` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Unsigned integer division |
| | | | | | |
| 97 | `0x82366b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x82366b` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x20, 4)` | Bitwise OR |
| 99 | `0x82366b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 100 | `0x82366b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x82366b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 102 | `0x823672` | **BRANCH** | `` | `(ram, 0x823662, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CALL** | Direct function call |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_REM** | Unsigned integer remainder / modulo |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **INT_DIV** | Unsigned integer division |
| **INT_OR** | Bitwise OR |