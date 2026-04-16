# P-code Listing: `FUN_01468755`

> **Function:** `FUN_01468755` | **Entry:** `0x1468755` | **Total ops:** 103

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0146824c` | `0x146824c` | — | [method.md](../FUN_0146824c_0x146824c/method.md) | No |
| `__flush` | `0x1469e06` | — | [method.md](../flush_0x1469e06/method.md) | No |
| `__write` | `0x146b8fc` | — | [method.md](../write_0x146b8fc/method.md) | No |
| `__flsbuf` | `0x146a2f7` | — | [method.md](../flsbuf_0x146a2f7/method.md) | No |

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
| 0 | `0x1468762` | **INT_MULT** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (stack, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x1468766` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x1468770` | **CBRANCH** | `` | `(ram, 0x1468779, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1468772` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1468774` | **BRANCH** | `` | `(ram, 0x1468844, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x146877d` | **LOAD** | `(unique, 0x100000fc, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x146877d` | **INT_AND** | `(unique, 0xadc00, 2)` | `(unique, 0x100000fc, 4), (const, 0x10c, 4)` | Bitwise AND |
| 7 | `0x146877d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xadc00, 2), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x146877d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x1468783` | **CBRANCH** | `` | `(ram, 0x146878d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 10 | `0x1468783` | **COPY** | `(unique, 0x10000118, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x1468785` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x1468785` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x146878b` | **BRANCH** | `` | `(ram, 0x1468794, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x146878d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x1468794` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x1468794` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000118, 4), (unique, 0x10000104, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x1468794` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x1468794` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x1468794` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x1468797` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x108, 4)` | Bitwise AND |
| 21 | `0x1468797` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x146879d` | **CBRANCH** | `` | `(ram, 0x14687c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x146879f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x146879f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x14687a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x14687a4` | **CBRANCH** | `` | `(ram, 0x14687c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x14687a6` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 28 | `0x14687aa` | **CBRANCH** | `` | `(ram, 0x14687ae, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 29 | `0x14687aa` | **COPY** | `(unique, 0x10000110, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x14687ac` | **COPY** | `(unique, 0x10000114, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x14687ae` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000110, 4), (unique, 0x10000114, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x14687b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d8, 4)` | Load value from memory address |
| 33 | `0x14687b2` | **PTRSUB** | `(unique, 0x100000d8, 4)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x14687b4` | **CALL** | `` | `(ram, 0x146824c, 8), (unique, 0x17200, 4), (stack, 0x4, 4...` | Direct function call |
| | | | | | |
| 35 | `0x14687b9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x14687b9` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x1c, 4)` | Integer subtraction |
| 37 | `0x14687b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 38 | `0x14687b9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x14687bc` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x100000e0, 4)` | Load value from memory address |
| 40 | `0x14687bc` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x14687bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000e4, 4), (unique, 0xa3...` | Store value to memory address |
| 42 | `0x14687bc` | **PTRSUB** | `(unique, 0x100000e0, 4)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x14687bc` | **PTRSUB** | `(unique, 0x100000e4, 4)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x14687c1` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x1c, 4)` | Integer subtraction |
| | | | | | |
| 45 | `0x14687c3` | **PTRADD** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x100000c4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x14687c6` | **BRANCH** | `` | `(ram, 0x146880a, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x14687c8` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff8, 4), (register, 0xc, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 48 | `0x14687cb` | **CBRANCH** | `` | `(ram, 0x146880f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x14687cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x14687cf` | **CBRANCH** | `` | `(ram, 0x14687dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x14687d2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1469e06, 8), (stack, 0x10, 4)` | Direct function call |
| | | | | | |
| 52 | `0x14687d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x14687da` | **CBRANCH** | `` | `(ram, 0x1468848, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x14687dc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x14687e2` | **CBRANCH** | `` | `(ram, 0x14687ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 56 | `0x14687e2` | **COPY** | `(unique, 0x1000010c, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x14687e8` | **INT_REM** | `(register, 0x8, 4)` | `(register, 0xc, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 58 | `0x14687eb` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0xc, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 59 | `0x14687ed` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000010c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x14687f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x14687f1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x14687f4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146b8fc, 8), (unique, 0x17200, 4), (stack, 0x4, 4...` | Direct function call |
| | | | | | |
| 63 | `0x14687fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x14687ff` | **CBRANCH** | `` | `(ram, 0x1468853, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x1468804` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 66 | `0x1468806` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 67 | `0x1468808` | **CBRANCH** | `` | `(ram, 0x1468853, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x146880a` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x146880a` | **MULTIEQUAL** | `(unique, 0x100000c4, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x146880d` | **BRANCH** | `` | `(ram, 0x1468838, 1)` | Unconditional jump to target address |
| | | | | | |
| 71 | `0x1468812` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 72 | `0x1468812` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 73 | `0x1468817` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146a2f7, 8), (register, 0x0, 4), (stack, 0x10, 4)` | Direct function call |
| | | | | | |
| 74 | `0x146881c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x1468821` | **CBRANCH** | `` | `(ram, 0x1468848, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x1468823` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x1468826` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x1468826` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x1468829` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 80 | `0x146882f` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x1000011c, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 81 | `0x146882f` | **CBRANCH** | `` | `(ram, 0x1468838, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 82 | `0x146882f` | **CAST** | `(unique, 0x1000011c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x1468831` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x1468838` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 85 | `0x1468838` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x1468838` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x1468838` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x146883a` | **CBRANCH** | `` | `(ram, 0x1468794, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 89 | `0x146883a` | **COPY** | `(unique, 0x10000104, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x1468844` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x1468844` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x1468847` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 93 | `0x1468847` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 94 | `0x146884a` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (register, 0xc, 4)` | Integer subtraction |
| 95 | `0x146884a` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 96 | `0x146884e` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Unsigned integer division |
| | | | | | |
| 97 | `0x1468853` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x1468853` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x20, 4)` | Bitwise OR |
| 99 | `0x1468853` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 100 | `0x1468853` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x1468853` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 102 | `0x146885a` | **BRANCH** | `` | `(ram, 0x146884a, 1)` | Unconditional jump to target address |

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