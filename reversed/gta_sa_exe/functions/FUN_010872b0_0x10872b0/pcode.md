# P-code Listing: `FUN_010872b0`

> **Function:** `FUN_010872b0` | **Entry:** `0x10872b0` | **Total ops:** 87

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x15575f6, 4)` | — | — | Yes |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `FUN_0115b460` | `0x115b460` | — | [method.md](../FUN_0115b460_0x115b460/method.md) | No |
| `__strlwr` | `0x115d1af` | — | [method.md](../strlwr_0x115d1af/method.md) | No |
| `FUN_0114bf60` | `0x114bf60` | — | [method.md](../FUN_0114bf60_0x114bf60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| typedef size_t uint | typedef size_t uint | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x10872ba` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15575f6, 4), (stack, 0x4, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 1 | `0x10872ba` | **INDIRECT** | `(ram, 0x13979cc, 4)` | `(ram, 0x13979cc, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x10872ba` | **INDIRECT** | `(ram, 0x15575f6, 4)` | `(ram, 0x15575f6, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x10872c0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x10872c2` | **CBRANCH** | `` | `(ram, 0x10872cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x10872c4` | **PTRSUB** | `(stack, 0x4, 4)` | `(const, 0x0, 4), (const, 0x153e1ac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x10872cb` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x10872d2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(ram, 0x13979cc, 4), (const, 0x64, 4)` | Signed integer less-than (<) |
| 8 | `0x10872d2` | **CBRANCH** | `` | `(ram, 0x10872d9, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x10872d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x10872dd` | **CBRANCH** | `` | `(ram, 0x108737b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x10872e7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (stack, 0x4, 4)` | Direct function call |
| 12 | `0x10872e7` | **INDIRECT** | `(ram, 0x13979cc, 4)` | `(ram, 0x13979cc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x10872e7` | **INDIRECT** | `(ram, 0x15575f6, 4)` | `(ram, 0x15575f6, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x10872ef` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x31, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 15 | `0x10872f2` | **CBRANCH** | `` | `(ram, 0x108737b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x1087301` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0x13979cc, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 17 | `0x1087304` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000be, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x1087304` | **PTRSUB** | `(unique, 0x100000be, 4)` | `(const, 0x0, 4), (const, 0x1396238, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x108730a` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x0, 4), (stack, 0x4, 4)` | Direct function call |
| 20 | `0x108730a` | **INDIRECT** | `(ram, 0x13979cc, 4)` | `(ram, 0x13979cc, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x108730a` | **INDIRECT** | `(ram, 0x15575f6, 4)` | `(ram, 0x15575f6, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x1087318` | **INT_MULT** | `(register, 0x4, 4)` | `(ram, 0x13979cc, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 23 | `0x108731b` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100000c2, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x108731b` | **PTRSUB** | `(unique, 0x100000c2, 4)` | `(const, 0x0, 4), (const, 0x1396238, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x1087322` | **CALL** | `` | `(ram, 0x115d1af, 8), (register, 0x4, 4)` | Direct function call |
| 26 | `0x1087322` | **INDIRECT** | `(ram, 0x13979cc, 4)` | `(ram, 0x13979cc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1087322` | **INDIRECT** | `(ram, 0x15575f6, 4)` | `(ram, 0x15575f6, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x108732a` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x1087331` | **BRANCH** | `` | `(ram, 0x108733c, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x1087336` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 31 | `0x108733c` | **MULTIEQUAL** | `(ram, 0x13979cc, 4)` | `(ram, 0x13979cc, 4), (ram, 0x13979cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x108733c` | **MULTIEQUAL** | `(ram, 0x15575f6, 4)` | `(ram, 0x15575f6, 4), (ram, 0x15575f6, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x108733c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x1087340` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (stack, 0x4, 4)` | Direct function call |
| 35 | `0x1087340` | **INDIRECT** | `(ram, 0x13979cc, 4)` | `(ram, 0x13979cc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1087340` | **INDIRECT** | `(ram, 0x15575f6, 4)` | `(ram, 0x15575f6, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x1087348` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 38 | `0x108734b` | **CBRANCH** | `` | `(ram, 0x1087379, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x1087353` | **INT_MULT** | `(register, 0x4, 4)` | `(ram, 0x13979cc, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 40 | `0x1087359` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100000c6, 4), (unique, 0x100000da, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 41 | `0x1087359` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 42 | `0x1087359` | **PTRSUB** | `(unique, 0x100000c6, 4)` | `(const, 0x0, 4), (const, 0x1396238, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x1087359` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 44 | `0x1087361` | **INT_XOR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x12, 1)` | Bitwise exclusive OR |
| | | | | | |
| 45 | `0x108736a` | **INT_MULT** | `(register, 0x4, 4)` | `(ram, 0x13979cc, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 46 | `0x1087370` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100000ca, 4), (unique, 0x100000de, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 47 | `0x1087370` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 1)` | Store value to memory address |
| 48 | `0x1087370` | **INDIRECT** | `(ram, 0x13979cc, 4)` | `(ram, 0x13979cc, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1087370` | **INDIRECT** | `(ram, 0x15575f6, 4)` | `(ram, 0x15575f6, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1087370` | **PTRSUB** | `(unique, 0x100000ca, 4)` | `(const, 0x0, 4), (const, 0x1396238, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x1087370` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 52 | `0x108737b` | **MULTIEQUAL** | `(ram, 0x13979cc, 4)` | `(ram, 0x13979cc, 4), (ram, 0x13979cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x108737b` | **MULTIEQUAL** | `(ram, 0x15575f6, 4)` | `(ram, 0x15575f6, 4), (ram, 0x15575f6, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x1087385` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0x13979cc, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 55 | `0x1087388` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000ce, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 56 | `0x1087388` | **PTRSUB** | `(unique, 0x100000ce, 4)` | `(const, 0x0, 4), (const, 0x1396238, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x108738e` | **CALL** | `` | `(ram, 0x115b460, 8), (register, 0x0, 4), (unique, 0x10000...` | Direct function call |
| 58 | `0x108738e` | **INDIRECT** | `(ram, 0x13979cc, 4)` | `(ram, 0x13979cc, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x108738e` | **INDIRECT** | `(ram, 0x15575f6, 4)` | `(ram, 0x15575f6, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x108738e` | **PTRSUB** | `(unique, 0x100000d6, 4)` | `(const, 0x0, 4), (const, 0x153e1b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x1087396` | **MULTIEQUAL** | `(ram, 0x13979cc, 4)` | `(ram, 0x13979cc, 4), (ram, 0x13979cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x1087396` | **MULTIEQUAL** | `(ram, 0x15575f6, 4)` | `(ram, 0x15575f6, 4), (ram, 0x15575f6, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x1087399` | **INT_XOR** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0x8002173d, 4)` | Bitwise exclusive OR |
| | | | | | |
| 64 | `0x10873a5` | **INT_MULT** | `(register, 0x8, 4)` | `(ram, 0x13979cc, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 65 | `0x10873a8` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(register, 0x8, 4), (const, 0x139626c, 4)` | Integer addition |
| 66 | `0x10873a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 67 | `0x10873a8` | **INDIRECT** | `(ram, 0x13979cc, 4)` | `(ram, 0x13979cc, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x10873a8` | **INDIRECT** | `(ram, 0x15575f6, 4)` | `(ram, 0x15575f6, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x10873a8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x10873b5` | **CALL** | `` | `(ram, 0x114bf60, 8), (unique, 0x100000d2, 4), (const, 0xb...` | Direct function call |
| 71 | `0x10873b5` | **INDIRECT** | `(ram, 0x13979cc, 4)` | `(ram, 0x13979cc, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x10873b5` | **INDIRECT** | `(ram, 0x15575f6, 4)` | `(ram, 0x15575f6, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x10873b5` | **PTRSUB** | `(unique, 0x100000d2, 4)` | `(const, 0x0, 4), (const, 0x141c6cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 74 | `0x10873c0` | **INT_XOR** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x8002173d, 4)` | Bitwise exclusive OR |
| | | | | | |
| 75 | `0x10873cb` | **INT_MULT** | `(register, 0x4, 4)` | `(ram, 0x13979cc, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 76 | `0x10873ce` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(register, 0x4, 4), (const, 0x1396270, 4)` | Integer addition |
| 77 | `0x10873ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 78 | `0x10873ce` | **INDIRECT** | `(ram, 0x13979cc, 4)` | `(ram, 0x13979cc, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x10873ce` | **INDIRECT** | `(ram, 0x15575f6, 4)` | `(ram, 0x15575f6, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x10873ce` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x10873da` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0x13979cc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 82 | `0x10873e3` | **MULTIEQUAL** | `(ram, 0x13979cc, 4)` | `(register, 0x8, 4), (ram, 0x13979cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x10873e3` | **MULTIEQUAL** | `(ram, 0x15575f6, 4)` | `(ram, 0x15575f6, 4), (ram, 0x15575f6, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x10873e6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 85 | `0x10873e6` | **COPY** | `(ram, 0x13979cc, 4)` | `(ram, 0x13979cc, 4)` | Direct copy/assignment of a value |
| 86 | `0x10873e6` | **COPY** | `(ram, 0x15575f6, 4)` | `(ram, 0x15575f6, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_XOR** | Bitwise exclusive OR |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |