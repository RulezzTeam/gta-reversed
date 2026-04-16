# P-code Listing: `FUN_0145effc`

> **Function:** `FUN_0145effc` | **Entry:** `0x145effc` | **Total ops:** 77

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01467d9c` | `0x1467d9c` | — | [method.md](../FUN_01467d9c_0x1467d9c/method.md) | No |
| `_memset` | `0x1467f7c` | — | [method.md](../memset_0x1467f7c/method.md) | No |
| `FUN_0145f18c` | `0x145f18c` | — | [method.md](../FUN_0145f18c_0x145f18c/method.md) | No |
| `_tolower` | `0x146972e` | — | [method.md](../tolower_0x146972e/method.md) | No |
| `_strlen` | `0x1467d0c` | — | [method.md](../strlen_0x1467d0c/method.md) | No |
| `basic_string<>` | `0x145b57c` | — | [method.md](../basic_string_0x145b57c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char * | char | — |
| typedef size_t uint | typedef size_t uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145f00f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x145f026` | **CALL** | `` | `(ram, 0x1467d9c, 8), (unique, 0x6800, 4), (stack, 0x8, 4)...` | Direct function call |
| | | | | | |
| 2 | `0x145f041` | **PTRSUB** | `(unique, 0x100000a9, 4)` | `(register, 0x10, 4), (const, 0xfffffeeb, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x145f041` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a9, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x145f048` | **CALL** | `` | `(ram, 0x1467f7c, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| | | | | | |
| 5 | `0x145f050` | **PTRSUB** | `(unique, 0x100000b1, 4)` | `(register, 0x10, 4), (const, 0xfffffeeb, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x145f050` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000b1, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x145f05c` | **COPY** | `(stack, 0xfffffffffffffff3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x145f05c` | **COPY** | `(unique, 0x100000ed, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| 9 | `0x145f05c` | **COPY** | `(unique, 0x100000f1, 1)` | `(stack, 0xfffffffffffffff3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x145f060` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(unique, 0x100000ed, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x145f060` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(unique, 0x6800, 4), (stack, 0xfffffffffffffde4, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x145f060` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff3, 1)` | `(unique, 0x100000f1, 1), (unique, 0x100000f2, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x145f066` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffde0, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x145f069` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x145f06b` | **CBRANCH** | `` | `(ram, 0x145f0da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x145f073` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffde0, 4)` | Load value from memory address |
| 17 | `0x145f073` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000e9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 18 | `0x145f073` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 19 | `0x145f073` | **INT_RIGHT** | `(unique, 0x100000e9, 4)` | `(unique, 0x100000f3, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x145f073` | **CAST** | `(unique, 0x100000f3, 4)` | `(stack, 0xfffffffffffffde0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x145f076` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x145f18c, 8), (register, 0x0, 4)` | Direct function call |
| 22 | `0x145f076` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x145f08b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x20, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x145f08e` | **CBRANCH** | `` | `(ram, 0x145f099, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x145f094` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x20, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x145f097` | **CBRANCH** | `` | `(ram, 0x145f0c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x145f099` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 28 | `0x145f0a1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146972e, 8), (register, 0x0, 4)` | Direct function call |
| 29 | `0x145f0a1` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x145f0af` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffde4, 4), (regis...` | Store value to memory address |
| 31 | `0x145f0af` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 32 | `0x145f0b7` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x145f0c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x145f0c6` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x145f0d8` | **BRANCH** | `` | `(ram, 0x145f060, 1)` | Unconditional jump to target address |
| 36 | `0x145f0d8` | **COPY** | `(unique, 0x100000f2, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x145f0da` | **PTRSUB** | `(unique, 0x100000b9, 4)` | `(register, 0x10, 4), (const, 0xfffffeeb, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x145f0da` | **PTRADD** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100000e5, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x145f0e3` | **MULTIEQUAL** | `(unique, 0x100000e5, 4)` | `(unique, 0x100000b9, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x145f0e6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0x145f0e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x145f0ec` | **CBRANCH** | `` | `(ram, 0x145f0f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x145f0f9` | **PTRSUB** | `(unique, 0x100000c1, 4)` | `(register, 0x10, 4), (const, 0xfffffeeb, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x145f0f9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c1, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x145f100` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467d0c, 8), (unique, 0x6800, 4)` | Direct function call |
| 46 | `0x145f100` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x145f100` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x145f114` | **PTRSUB** | `(unique, 0x100000d1, 4)` | `(register, 0x10, 4), (const, 0xfffffeeb, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x145f114` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100000d1, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x145f11e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x145f11e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x145f11e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x7d00, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x145f121` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff8, 4)` | Load value from memory address |
| | | | | | |
| 54 | `0x145f124` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x145f127` | **CBRANCH** | `` | `(ram, 0x145f147, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x145f12c` | **PTRSUB** | `(unique, 0x100000d9, 4)` | `(register, 0x10, 4), (const, 0xfffffeeb, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x145f12c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000d9, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x145f132` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x6800, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 59 | `0x145f134` | **CBRANCH** | `` | `(ram, 0x145f147, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x145f139` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff8, 4), (const...` | Store value to memory address |
| 61 | `0x145f139` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x145f139` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x145f139` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x145f13f` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x145f145` | **BRANCH** | `` | `(ram, 0x145f11e, 1)` | Unconditional jump to target address |
| | | | | | |
| 66 | `0x145f152` | **CALL** | `` | `(ram, 0x1467d9c, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 67 | `0x145f152` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x145f152` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x145f152` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x145f15a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 71 | `0x145f164` | **CALL** | `` | `(ram, 0x145b57c, 8), (unique, 0x6800, 4)` | Direct function call |
| 72 | `0x145f164` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x145f164` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x145f164` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x145f178` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x145f17e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |