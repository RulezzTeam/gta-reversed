# P-code Listing: `__XcptFilter`

> **Function:** `__XcptFilter` | **Entry:** `0x146c763` | **Total ops:** 110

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
| `?` | `(const, 0x86880c04, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |
| undefined4 * | undefined4 | — |
| ulong | ulong | — |
| _EXCEPTION_POINTERS * | _EXCEPTION_POINTERS | [doc](../../types/structs/EXCEPTION_POINTERS/EXCEPTION_POINTERS.md) |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146c763` | **COPY** | `(unique, 0x10000092, 4)` | `(ram, 0x42774c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x146c76f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x425818, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x146c775` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 3 | `0x146c775` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 4 | `0x146c775` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x146c777` | **CBRANCH** | `` | `(ram, 0x146c78a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x146c77c` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x146c786` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x46705b1c, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 8 | `0x146c788` | **CBRANCH** | `` | `(ram, 0x146c775, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x146c78a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x146c794` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x46705b1b, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 11 | `0x146c796` | **CBRANCH** | `` | `(ram, 0x146c79c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x146c798` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 13 | `0x146c798` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x146c79a` | **CBRANCH** | `` | `(ram, 0x146c79e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x146c79c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x146c79e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x146c79e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x146c7a0` | **CBRANCH** | `` | `(ram, 0x146c8c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x146c7a6` | **LOAD** | `(unique, 0x1000009e, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x146c7a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x146c7a6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x146c7a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x146c7ab` | **CBRANCH** | `` | `(ram, 0x146c8c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x146c7b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x146c7b4` | **CBRANCH** | `` | `(ram, 0x146c7c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x146c7b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x146c7b6` | **INDIRECT** | `(ram, 0x42589c, 4)` | `(ram, 0x42589c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x146c7b6` | **INDIRECT** | `(ram, 0x42774c, 4)` | `(ram, 0x42774c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x146c7b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x146c7bc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x146c7bd` | **BRANCH** | `` | `(ram, 0x146c8d0, 1)` | Unconditional jump to target address |
| 32 | `0x146c7bd` | **COPY** | `(unique, 0x10000096, 4)` | `(ram, 0x42774c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x146c7c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x146c7c5` | **CBRANCH** | `` | `(ram, 0x146c8c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x146c7d6` | **COPY** | `(ram, 0x42774c, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x146c7db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x146c7db` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x146c7de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x146c7e1` | **CBRANCH** | `` | `(ram, 0x146c8b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x146c7fb` | **PTRSUB** | `(unique, 0x100000a2, 4)` | `(const, 0x0, 4), (const, 0x466ebd9c, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x146c7fb` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x146c802` | **PTRSUB** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x858624, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x146c804` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x146c804` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x146c804` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6f00, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x146c804` | **INDIRECT** | `(ram, 0x42589c, 4)` | `(ram, 0x42589c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x146c804` | **MULTIEQUAL** | `(ram, 0x42589c, 4)` | `(ram, 0x42589c, 4), (ram, 0x42589c, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x146c804` | **INDIRECT** | `(ram, 0x42774c, 4)` | `(ram, 0x42774c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x146c804` | **MULTIEQUAL** | `(ram, 0x42774c, 4)` | `(ram, 0x42774c, 4), (ram, 0x42774c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x146c807` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x146c80a` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x146c80a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x146c80b` | **CBRANCH** | `` | `(ram, 0x146c804, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x146c80d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 55 | `0x146c80f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc000008e, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x146c81b` | **CBRANCH** | `` | `(ram, 0x146c829, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x146c81d` | **COPY** | `(ram, 0x42589c, 4)` | `(const, 0x83, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x146c827` | **BRANCH** | `` | `(ram, 0x146c89f, 1)` | Unconditional jump to target address |
| | | | | | |
| 59 | `0x146c829` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc0000090, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x146c82f` | **CBRANCH** | `` | `(ram, 0x146c83d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x146c831` | **COPY** | `(ram, 0x42589c, 4)` | `(const, 0x81, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x146c83b` | **BRANCH** | `` | `(ram, 0x146c89f, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x146c83d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc0000091, 4)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x146c843` | **CBRANCH** | `` | `(ram, 0x146c851, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x146c845` | **COPY** | `(ram, 0x42589c, 4)` | `(const, 0x84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x146c84f` | **BRANCH** | `` | `(ram, 0x146c89f, 1)` | Unconditional jump to target address |
| | | | | | |
| 67 | `0x146c851` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc0000093, 4)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x146c857` | **CBRANCH** | `` | `(ram, 0x146c865, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x146c859` | **COPY** | `(ram, 0x42589c, 4)` | `(const, 0x85, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x146c863` | **BRANCH** | `` | `(ram, 0x146c89f, 1)` | Unconditional jump to target address |
| | | | | | |
| 71 | `0x146c865` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc000008d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x146c86b` | **CBRANCH** | `` | `(ram, 0x146c879, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x146c86d` | **COPY** | `(ram, 0x42589c, 4)` | `(const, 0x82, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x146c877` | **BRANCH** | `` | `(ram, 0x146c89f, 1)` | Unconditional jump to target address |
| | | | | | |
| 75 | `0x146c879` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc000008f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x146c87f` | **CBRANCH** | `` | `(ram, 0x146c88d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x146c881` | **COPY** | `(ram, 0x42589c, 4)` | `(const, 0x86, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x146c88b` | **BRANCH** | `` | `(ram, 0x146c89f, 1)` | Unconditional jump to target address |
| | | | | | |
| 79 | `0x146c88d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc0000092, 4)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x146c893` | **CBRANCH** | `` | `(ram, 0x146c89f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x146c895` | **COPY** | `(ram, 0x42589c, 4)` | `(const, 0x8a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x146c89f` | **MULTIEQUAL** | `(ram, 0x42589c, 4)` | `(ram, 0x42589c, 4), (ram, 0x42589c, 4), (ram, 0x42589c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x146c8a7` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (unique, 0x1000007...` | Indirect (virtual/computed) function call |
| 84 | `0x146c8a7` | **INDIRECT** | `(ram, 0x42589c, 4)` | `(ram, 0x42589c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x146c8a7` | **INDIRECT** | `(ram, 0x42774c, 4)` | `(ram, 0x42774c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x146c8a7` | **PTRSUB** | `(unique, 0x10000076, 4)` | `(const, 0x0, 4), (const, 0x858b50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 87 | `0x146c8aa` | **PTRSUB** | `(ram, 0x42589c, 4)` | `(const, 0x0, 4), (const, 0x858b50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 88 | `0x146c8b0` | **BRANCH** | `` | `(ram, 0x146c8b9, 1)` | Unconditional jump to target address |
| | | | | | |
| 89 | `0x146c8b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 90 | `0x146c8b2` | **INDIRECT** | `(ram, 0x42589c, 4)` | `(ram, 0x42589c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x146c8b2` | **INDIRECT** | `(ram, 0x42774c, 4)` | `(ram, 0x42774c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x146c8b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x146c8b7` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 94 | `0x146c8b7` | **INDIRECT** | `(ram, 0x42589c, 4)` | `(ram, 0x42589c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x146c8b7` | **INDIRECT** | `(ram, 0x42774c, 4)` | `(ram, 0x42774c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x146c8c2` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 97 | `0x146c8c2` | **MULTIEQUAL** | `(ram, 0x42589c, 4)` | `(ram, 0x42589c, 4), (ram, 0x42589c, 4), (ram, 0x42589c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x146c8c5` | **BRANCH** | `` | `(ram, 0x146c8d0, 1)` | Unconditional jump to target address |
| 99 | `0x146c8c5` | **COPY** | `(unique, 0x1000009a, 4)` | `(unique, 0x100000a6, 4)` | Direct copy/assignment of a value |
| 100 | `0x146c8c5` | **CAST** | `(unique, 0x100000a6, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x146c8ca` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x86880c04, 4), (stack, 0x8, 4)` | Indirect (virtual/computed) function call |
| 102 | `0x146c8ca` | **INDIRECT** | `(ram, 0x42589c, 4)` | `(ram, 0x42589c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x146c8ca` | **INDIRECT** | `(ram, 0x42774c, 4)` | `(ram, 0x42774c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x146c8d0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x146c8d0` | **MULTIEQUAL** | `(ram, 0x42589c, 4)` | `(ram, 0x42589c, 4), (ram, 0x42589c, 4), (ram, 0x42589c, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x146c8d0` | **MULTIEQUAL** | `(ram, 0x42774c, 4)` | `(unique, 0x10000096, 4), (unique, 0x1000009a, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x146c8d3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 108 | `0x146c8d3` | **COPY** | `(ram, 0x42589c, 4)` | `(ram, 0x42589c, 4)` | Direct copy/assignment of a value |
| 109 | `0x146c8d3` | **COPY** | `(ram, 0x42774c, 4)` | `(ram, 0x42774c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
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
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |