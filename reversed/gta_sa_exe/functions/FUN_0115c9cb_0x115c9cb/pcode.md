# P-code Listing: `FUN_0115c9cb`

> **Function:** `FUN_0115c9cb` | **Entry:** `0x115c9cb` | **Total ops:** 103

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |
| `__flush` | `0x115cc27` | — | [method.md](../flush_0x115cc27/method.md) | No |
| `__write` | `0x11610de` | — | [method.md](../write_0x11610de/method.md) | No |
| `__flsbuf` | `0x115dcd1` | — | [method.md](../flsbuf_0x115dcd1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| FILE * | FILE | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115c9d8` | **INT_MULT** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (stack, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x115c9dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x115c9e6` | **CBRANCH** | `` | `(ram, 0x115c9ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x115c9e8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x115c9ea` | **BRANCH** | `` | `(ram, 0x115caba, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x115c9f3` | **LOAD** | `(unique, 0x1000010f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x115c9f3` | **INT_AND** | `(unique, 0xadc00, 2)` | `(unique, 0x1000010f, 4), (const, 0x10c, 4)` | Bitwise AND |
| 7 | `0x115c9f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xadc00, 2), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x115c9f3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x115c9f9` | **CBRANCH** | `` | `(ram, 0x115ca03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 10 | `0x115c9f9` | **COPY** | `(unique, 0x1000012b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x115c9fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x115c9fb` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x115ca01` | **BRANCH** | `` | `(ram, 0x115ca0a, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x115ca03` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x115ca0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x115ca0a` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000012b, 4), (unique, 0x10000117, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x115ca0a` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x115ca0a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x115ca0a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x115ca0d` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x108, 4)` | Bitwise AND |
| 21 | `0x115ca0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x115ca13` | **CBRANCH** | `` | `(ram, 0x115ca3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x115ca15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x115ca15` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x115ca18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x115ca1a` | **CBRANCH** | `` | `(ram, 0x115ca3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x115ca1c` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 28 | `0x115ca20` | **CBRANCH** | `` | `(ram, 0x115ca24, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 29 | `0x115ca20` | **COPY** | `(unique, 0x10000123, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x115ca22` | **COPY** | `(unique, 0x10000127, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x115ca24` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000123, 4), (unique, 0x10000127, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x115ca28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000eb, 4)` | Load value from memory address |
| 33 | `0x115ca28` | **PTRSUB** | `(unique, 0x100000eb, 4)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x115ca2a` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x17200, 4), (stack, 0x4, 4...` | Direct function call |
| | | | | | |
| 35 | `0x115ca2f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x115ca2f` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x1c, 4)` | Integer subtraction |
| 37 | `0x115ca2f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 38 | `0x115ca2f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x115ca32` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x100000f3, 4)` | Load value from memory address |
| 40 | `0x115ca32` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x115ca32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f7, 4), (unique, 0xa3...` | Store value to memory address |
| 42 | `0x115ca32` | **PTRSUB** | `(unique, 0x100000f3, 4)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x115ca32` | **PTRSUB** | `(unique, 0x100000f7, 4)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x115ca37` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x1c, 4)` | Integer subtraction |
| | | | | | |
| 45 | `0x115ca39` | **PTRADD** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x100000d7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x115ca3c` | **BRANCH** | `` | `(ram, 0x115ca80, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x115ca3e` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff8, 4), (register, 0xc, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 48 | `0x115ca41` | **CBRANCH** | `` | `(ram, 0x115ca85, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x115ca43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x115ca45` | **CBRANCH** | `` | `(ram, 0x115ca52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x115ca48` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115cc27, 8), (stack, 0x10, 4)` | Direct function call |
| | | | | | |
| 52 | `0x115ca4d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x115ca50` | **CBRANCH** | `` | `(ram, 0x115cabe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x115ca52` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x115ca58` | **CBRANCH** | `` | `(ram, 0x115ca63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 56 | `0x115ca58` | **COPY** | `(unique, 0x1000011f, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x115ca5e` | **INT_REM** | `(register, 0x8, 4)` | `(register, 0xc, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 58 | `0x115ca61` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0xc, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 59 | `0x115ca63` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000011f, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x115ca67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x115ca67` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x115ca6a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11610de, 8), (unique, 0x17200, 4), (stack, 0x4, 4...` | Direct function call |
| | | | | | |
| 63 | `0x115ca72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x115ca75` | **CBRANCH** | `` | `(ram, 0x115cac9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x115ca7a` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 66 | `0x115ca7c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 67 | `0x115ca7e` | **CBRANCH** | `` | `(ram, 0x115cac9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x115ca80` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x115ca80` | **MULTIEQUAL** | `(unique, 0x100000d7, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x115ca83` | **BRANCH** | `` | `(ram, 0x115caae, 1)` | Unconditional jump to target address |
| | | | | | |
| 71 | `0x115ca88` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 72 | `0x115ca88` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 73 | `0x115ca8d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115dcd1, 8), (register, 0x0, 4), (stack, 0x10, 4)` | Direct function call |
| | | | | | |
| 74 | `0x115ca92` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x115ca97` | **CBRANCH** | `` | `(ram, 0x115cabe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x115ca99` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x115ca9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x115ca9c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x115ca9f` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 80 | `0x115caa5` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x1000012f, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 81 | `0x115caa5` | **CBRANCH** | `` | `(ram, 0x115caae, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 82 | `0x115caa5` | **CAST** | `(unique, 0x1000012f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x115caa7` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x115caae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 85 | `0x115caae` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x115caae` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x115caae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x115cab0` | **CBRANCH** | `` | `(ram, 0x115ca0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 89 | `0x115cab0` | **COPY** | `(unique, 0x10000117, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x115caba` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x115caba` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x115cabd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 93 | `0x115cabd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 94 | `0x115cac0` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (register, 0xc, 4)` | Integer subtraction |
| 95 | `0x115cac0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 96 | `0x115cac4` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Unsigned integer division |
| | | | | | |
| 97 | `0x115cac9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x115cac9` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x20, 4)` | Bitwise OR |
| 99 | `0x115cac9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 100 | `0x115cac9` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x115cac9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 102 | `0x115cad0` | **BRANCH** | `` | `(ram, 0x115cac0, 1)` | Unconditional jump to target address |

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