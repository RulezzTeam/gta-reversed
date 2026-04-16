# P-code Listing: `__XcptFilter`

> **Function:** `__XcptFilter` | **Entry:** `0x14b2f99` | **Total ops:** 95

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `?` | `(const, 0x90909090, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |
| int | int | — |
| ulong | ulong | — |
| _EXCEPTION_POINTERS * | _EXCEPTION_POINTERS | [doc](../../types/structs/EXCEPTION_POINTERS/EXCEPTION_POINTERS.md) |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b2f99` | **COPY** | `(unique, 0x1000008a, 4)` | `(ram, 0x41c6a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14b2fa5` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x41c050, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x14b2fab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 3 | `0x14b2fab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 4 | `0x14b2fab` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x14b2fad` | **CBRANCH** | `` | `(ram, 0x14b2fc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x14b2fb2` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x14b2fbc` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x8738f30, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 8 | `0x14b2fbe` | **CBRANCH** | `` | `(ram, 0x14b2fab, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x14b2fc0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x14b2fca` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x8738f2f, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 11 | `0x14b2fcc` | **CBRANCH** | `` | `(ram, 0x14b2fd2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x14b2fce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 13 | `0x14b2fce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x14b2fd0` | **CBRANCH** | `` | `(ram, 0x14b2fd4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x14b2fd2` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x14b2fd4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x14b2fd4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x14b2fd6` | **CBRANCH** | `` | `(ram, 0x14b30fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x14b2fdc` | **LOAD** | `(unique, 0x10000096, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x14b2fdc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x14b2fdc` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x14b2fdf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x14b2fe1` | **CBRANCH** | `` | `(ram, 0x14b30fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x14b2fe7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x14b2fea` | **CBRANCH** | `` | `(ram, 0x14b2ff8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x14b2fec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x14b2fec` | **INDIRECT** | `(ram, 0x41c0d4, 4)` | `(ram, 0x41c0d4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x14b2fec` | **INDIRECT** | `(ram, 0x41c6a8, 4)` | `(ram, 0x41c6a8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x14b2fec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x14b2ff2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x14b2ff3` | **BRANCH** | `` | `(ram, 0x14b3106, 1)` | Unconditional jump to target address |
| 32 | `0x14b2ff3` | **COPY** | `(unique, 0x1000008e, 4)` | `(ram, 0x41c6a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x14b2ff8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x14b2ffb` | **CBRANCH** | `` | `(ram, 0x14b30f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x14b300c` | **COPY** | `(ram, 0x41c6a8, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x14b3011` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x14b3011` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x14b3014` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x14b3017` | **CBRANCH** | `` | `(ram, 0x14b30e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x14b3043` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0x14b3045` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc000008e, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x14b3051` | **CBRANCH** | `` | `(ram, 0x14b305f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x14b3053` | **COPY** | `(ram, 0x41c0d4, 4)` | `(const, 0x83, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x14b305d` | **BRANCH** | `` | `(ram, 0x14b30d5, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x14b305f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc0000090, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x14b3065` | **CBRANCH** | `` | `(ram, 0x14b3073, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x14b3067` | **COPY** | `(ram, 0x41c0d4, 4)` | `(const, 0x81, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x14b3071` | **BRANCH** | `` | `(ram, 0x14b30d5, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x14b3073` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc0000091, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x14b3079` | **CBRANCH** | `` | `(ram, 0x14b3087, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x14b307b` | **COPY** | `(ram, 0x41c0d4, 4)` | `(const, 0x84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x14b3085` | **BRANCH** | `` | `(ram, 0x14b30d5, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x14b3087` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc0000093, 4)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x14b308d` | **CBRANCH** | `` | `(ram, 0x14b309b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x14b308f` | **COPY** | `(ram, 0x41c0d4, 4)` | `(const, 0x85, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x14b3099` | **BRANCH** | `` | `(ram, 0x14b30d5, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x14b309b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc000008d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x14b30a1` | **CBRANCH** | `` | `(ram, 0x14b30af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x14b30a3` | **COPY** | `(ram, 0x41c0d4, 4)` | `(const, 0x82, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x14b30ad` | **BRANCH** | `` | `(ram, 0x14b30d5, 1)` | Unconditional jump to target address |
| | | | | | |
| 61 | `0x14b30af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc000008f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x14b30b5` | **CBRANCH** | `` | `(ram, 0x14b30c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x14b30b7` | **COPY** | `(ram, 0x41c0d4, 4)` | `(const, 0x86, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x14b30c1` | **BRANCH** | `` | `(ram, 0x14b30d5, 1)` | Unconditional jump to target address |
| | | | | | |
| 65 | `0x14b30c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc0000092, 4)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x14b30c9` | **CBRANCH** | `` | `(ram, 0x14b30d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x14b30cb` | **COPY** | `(ram, 0x41c0d4, 4)` | `(const, 0x8a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x14b30d5` | **MULTIEQUAL** | `(ram, 0x41c0d4, 4)` | `(ram, 0x41c0d4, 4), (ram, 0x41c0d4, 4), (ram, 0x41c0d4, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x14b30dd` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x8bff6a00...` | Indirect (virtual/computed) function call |
| 70 | `0x14b30dd` | **INDIRECT** | `(ram, 0x41c0d4, 4)` | `(ram, 0x41c0d4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x14b30dd` | **INDIRECT** | `(ram, 0x41c6a8, 4)` | `(ram, 0x41c6a8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x14b30e0` | **COPY** | `(ram, 0x41c0d4, 4)` | `(const, 0x8bff6a00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x14b30e6` | **BRANCH** | `` | `(ram, 0x14b30ef, 1)` | Unconditional jump to target address |
| | | | | | |
| 74 | `0x14b30e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 75 | `0x14b30e8` | **INDIRECT** | `(ram, 0x41c0d4, 4)` | `(ram, 0x41c0d4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x14b30e8` | **INDIRECT** | `(ram, 0x41c6a8, 4)` | `(ram, 0x41c6a8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x14b30e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x14b30ed` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 79 | `0x14b30ed` | **INDIRECT** | `(ram, 0x41c0d4, 4)` | `(ram, 0x41c0d4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x14b30ed` | **INDIRECT** | `(ram, 0x41c6a8, 4)` | `(ram, 0x41c6a8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x14b30f8` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 82 | `0x14b30f8` | **MULTIEQUAL** | `(ram, 0x41c0d4, 4)` | `(ram, 0x41c0d4, 4), (ram, 0x41c0d4, 4), (ram, 0x41c0d4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x14b30fb` | **BRANCH** | `` | `(ram, 0x14b3106, 1)` | Unconditional jump to target address |
| 84 | `0x14b30fb` | **COPY** | `(unique, 0x10000092, 4)` | `(unique, 0x1000009a, 4)` | Direct copy/assignment of a value |
| 85 | `0x14b30fb` | **CAST** | `(unique, 0x1000009a, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x14b3100` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x90909090, 4), (stack, 0x8, 4)` | Indirect (virtual/computed) function call |
| 87 | `0x14b3100` | **INDIRECT** | `(ram, 0x41c0d4, 4)` | `(ram, 0x41c0d4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x14b3100` | **INDIRECT** | `(ram, 0x41c6a8, 4)` | `(ram, 0x41c6a8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x14b3106` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x14b3106` | **MULTIEQUAL** | `(ram, 0x41c0d4, 4)` | `(ram, 0x41c0d4, 4), (ram, 0x41c0d4, 4), (ram, 0x41c0d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x14b3106` | **MULTIEQUAL** | `(ram, 0x41c6a8, 4)` | `(unique, 0x1000008e, 4), (unique, 0x10000092, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x14b3109` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 93 | `0x14b3109` | **COPY** | `(ram, 0x41c0d4, 4)` | `(ram, 0x41c0d4, 4)` | Direct copy/assignment of a value |
| 94 | `0x14b3109` | **COPY** | `(ram, 0x41c6a8, 4)` | `(ram, 0x41c6a8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |