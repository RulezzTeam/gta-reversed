# P-code Listing: `FUN_011d21c0`

> **Function:** `FUN_011d21c0` | **Entry:** `0x11d21c0` | **Total ops:** 64

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `FUN_01096a90` | `0x1096a90` | — | [method.md](../FUN_01096a90_0x1096a90/method.md) | No |
| `_tolower` | `0x115c403` | — | [method.md](../tolower_0x115c403/method.md) | No |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `FUN_0115b460` | `0x115b460` | — | [method.md](../FUN_0115b460_0x115b460/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11d21c0` | **COPY** | `(unique, 0x100000ab, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x11d21d9` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x11d21e0` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| | | | | | |
| 3 | `0x11d21e8` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x11d21f4` | **COPY** | `(stack, 0xfffffffffffffff3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x11d21f4` | **COPY** | `(unique, 0x100000af, 1)` | `(stack, 0xfffffffffffffff3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x11d21f8` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x11d21f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0x6800, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x11d21f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff3, 1)` | `(unique, 0x100000af, 1), (unique, 0x100000b0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x11d21fb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x11d21fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x11d2200` | **CBRANCH** | `` | `(ram, 0x11d2266, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x11d2205` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x11d2208` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1096a90, 8), (unique, 0x17000, 1)` | Direct function call |
| 14 | `0x11d2208` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x11d221d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x20, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x11d2220` | **CBRANCH** | `` | `(ram, 0x11d222b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x11d2226` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x20, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x11d2229` | **CBRANCH** | `` | `(ram, 0x11d2252, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x11d222b` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 20 | `0x11d2233` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c403, 8), (register, 0x0, 4)` | Direct function call |
| 21 | `0x11d2233` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x11d2241` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffee4, 4), (regis...` | Store value to memory address |
| 23 | `0x11d2241` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 24 | `0x11d2249` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x11d2252` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x11d2255` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x11d2264` | **BRANCH** | `` | `(ram, 0x11d21f8, 1)` | Unconditional jump to target address |
| 28 | `0x11d2264` | **COPY** | `(unique, 0x100000b0, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x11d2266` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x11d226f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x6800, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x11d2272` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x11d2275` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x11d2278` | **CBRANCH** | `` | `(ram, 0x11d2285, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x11d227d` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x11d2283` | **BRANCH** | `` | `(ram, 0x11d226f, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x11d2285` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x11d228c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (unique, 0x6800, 4)` | Direct function call |
| 38 | `0x11d228c` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x11d228c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x11d22a0` | **INT_SUB** | `(unique, 0x1000009b, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| 41 | `0x11d22a0` | **PTRSUB** | `(unique, 0x1000009f, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x11d22a0` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000009f, 4), (unique, 0x1000009b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x11d22aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x11d22aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x11d22aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x7d00, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x11d22ad` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff8, 4)` | Load value from memory address |
| | | | | | |
| 47 | `0x11d22b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x11d22b3` | **CBRANCH** | `` | `(ram, 0x11d22d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x11d22b8` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x11d22be` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x6800, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 51 | `0x11d22c0` | **CBRANCH** | `` | `(ram, 0x11d22d3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x11d22c5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff8, 4), (const...` | Store value to memory address |
| 53 | `0x11d22c5` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x11d22c5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x11d22c5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x11d22cb` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x11d22d1` | **BRANCH** | `` | `(ram, 0x11d22aa, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x11d22de` | **CALL** | `` | `(ram, 0x115b460, 8), (unique, 0x100000ab, 4), (stack, 0xf...` | Direct function call |
| 59 | `0x11d22de` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(register, 0x0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x11d22de` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x11d22de` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x11d22de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x11d22e9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SUB** | Integer subtraction |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |