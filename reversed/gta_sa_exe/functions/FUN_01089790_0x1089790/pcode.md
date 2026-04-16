# P-code Listing: `FUN_01089790`

> **Function:** `FUN_01089790` | **Entry:** `0x1089790` | **Total ops:** 146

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
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `_strcmp` | `0x115ce50` | — | [method.md](../strcmp_0x115ce50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |
| char * | char | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1089799` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x108979d` | **CBRANCH** | `` | `(ram, 0x10897aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x10897a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 3 | `0x10897a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xaabbccdd, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x10897a8` | **CBRANCH** | `` | `(ram, 0x10897b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x10897aa` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x10897ac` | **BRANCH** | `` | `(ram, 0x10898f7, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x10897b1` | **COPY** | `(stack, 0xfffffffffffffeec, 4)` | `(const, 0x8ecc055d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x10897bb` | **COPY** | `(stack, 0xfffffffffffffef0, 2)` | `(const, 0x47f, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x10897c4` | **COPY** | `(stack, 0xfffffffffffffef2, 2)` | `(const, 0x11d1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x10897cd` | **COPY** | `(stack, 0xfffffffffffffef4, 1)` | `(const, 0xa5, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x10897d4` | **COPY** | `(stack, 0xfffffffffffffef5, 1)` | `(const, 0x37, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x10897db` | **COPY** | `(stack, 0xfffffffffffffef6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x10897e2` | **COPY** | `(stack, 0xfffffffffffffef7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x10897e9` | **COPY** | `(stack, 0xfffffffffffffef8, 1)` | `(const, 0xf8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x10897f0` | **COPY** | `(stack, 0xfffffffffffffef9, 1)` | `(const, 0x75, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x10897f7` | **COPY** | `(stack, 0xfffffffffffffefa, 1)` | `(const, 0x3e, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x10897fe` | **COPY** | `(stack, 0xfffffffffffffefb, 1)` | `(const, 0xd1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x108980b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x1089815` | **LOAD** | `(unique, 0x10000116, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x1089815` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x6800, 4), (const, 0x0, 4...` | Indirect (virtual/computed) function call |
| 21 | `0x1089815` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1089815` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 2)` | `(stack, 0xfffffffffffffef0, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1089815` | **INDIRECT** | `(stack, 0xfffffffffffffef2, 2)` | `(stack, 0xfffffffffffffef2, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1089815` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 1)` | `(stack, 0xfffffffffffffef4, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1089815` | **INDIRECT** | `(stack, 0xfffffffffffffef5, 1)` | `(stack, 0xfffffffffffffef5, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1089815` | **INDIRECT** | `(stack, 0xfffffffffffffef6, 1)` | `(stack, 0xfffffffffffffef6, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1089815` | **INDIRECT** | `(stack, 0xfffffffffffffef7, 1)` | `(stack, 0xfffffffffffffef7, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1089815` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1089815` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1089815` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1089815` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1089815` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x1089815` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x108981b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 35 | `0x108981b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x1089821` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x1089821` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 38 | `0x1089821` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x1089825` | **CBRANCH** | `` | `(ram, 0x1089838, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x108982a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 41 | `0x108982a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x1089831` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x1089833` | **BRANCH** | `` | `(ram, 0x10898f7, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x1089838` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x1089849` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x1089850` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 47 | `0x1089850` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1089850` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 2)` | `(stack, 0xfffffffffffffef0, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1089850` | **INDIRECT** | `(stack, 0xfffffffffffffef2, 2)` | `(stack, 0xfffffffffffffef2, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1089850` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 1)` | `(stack, 0xfffffffffffffef4, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1089850` | **INDIRECT** | `(stack, 0xfffffffffffffef5, 1)` | `(stack, 0xfffffffffffffef5, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1089850` | **INDIRECT** | `(stack, 0xfffffffffffffef6, 1)` | `(stack, 0xfffffffffffffef6, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1089850` | **INDIRECT** | `(stack, 0xfffffffffffffef7, 1)` | `(stack, 0xfffffffffffffef7, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1089850` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1089850` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1089850` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1089850` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x108985f` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x1089863` | **CALL** | `` | `(ram, 0x115ae00, 8), (register, 0x8, 4), (const, 0x0, 4),...` | Direct function call |
| 60 | `0x1089863` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1089863` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 2)` | `(stack, 0xfffffffffffffef0, 2), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1089863` | **INDIRECT** | `(stack, 0xfffffffffffffef2, 2)` | `(stack, 0xfffffffffffffef2, 2), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1089863` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 1)` | `(stack, 0xfffffffffffffef4, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1089863` | **INDIRECT** | `(stack, 0xfffffffffffffef5, 1)` | `(stack, 0xfffffffffffffef5, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1089863` | **INDIRECT** | `(stack, 0xfffffffffffffef6, 1)` | `(stack, 0xfffffffffffffef6, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1089863` | **INDIRECT** | `(stack, 0xfffffffffffffef7, 1)` | `(stack, 0xfffffffffffffef7, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1089863` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1089863` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1089863` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1089863` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x108986e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1c, 4)` | Store value to memory address |
| 72 | `0x108986e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x1089875` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x1089875` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x1089875` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 2)` | `(stack, 0xfffffffffffffef0, 2), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x1089875` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef2, 2)` | `(stack, 0xfffffffffffffef2, 2), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x1089875` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 1)` | `(stack, 0xfffffffffffffef4, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x1089875` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef5, 1)` | `(stack, 0xfffffffffffffef5, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x1089875` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef6, 1)` | `(stack, 0xfffffffffffffef6, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x1089875` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef7, 1)` | `(stack, 0xfffffffffffffef7, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x1089875` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x1089875` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x1089875` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x1089875` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x1089884` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x1089892` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x1089892` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x1089899` | **LOAD** | `(unique, 0x1000011a, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x1089899` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0xfff...` | Indirect (virtual/computed) function call |
| 90 | `0x1089899` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x1089899` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 2)` | `(stack, 0xfffffffffffffef0, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x1089899` | **INDIRECT** | `(stack, 0xfffffffffffffef2, 2)` | `(stack, 0xfffffffffffffef2, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x1089899` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 1)` | `(stack, 0xfffffffffffffef4, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x1089899` | **INDIRECT** | `(stack, 0xfffffffffffffef5, 1)` | `(stack, 0xfffffffffffffef5, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1089899` | **INDIRECT** | `(stack, 0xfffffffffffffef6, 1)` | `(stack, 0xfffffffffffffef6, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1089899` | **INDIRECT** | `(stack, 0xfffffffffffffef7, 1)` | `(stack, 0xfffffffffffffef7, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1089899` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1089899` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1089899` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1089899` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x1089899` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 102 | `0x1089899` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x10898a2` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 104 | `0x10898ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 105 | `0x10898ad` | **CBRANCH** | `` | `(ram, 0x10898f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x10898b6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 107 | `0x10898c4` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x10898cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x10898cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x10898d2` | **LOAD** | `(unique, 0x1000011e, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x10898d2` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 112 | `0x10898d2` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x10898d2` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 2)` | `(stack, 0xfffffffffffffef0, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x10898d2` | **INDIRECT** | `(stack, 0xfffffffffffffef2, 2)` | `(stack, 0xfffffffffffffef2, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x10898d2` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 1)` | `(stack, 0xfffffffffffffef4, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x10898d2` | **INDIRECT** | `(stack, 0xfffffffffffffef5, 1)` | `(stack, 0xfffffffffffffef5, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x10898d2` | **INDIRECT** | `(stack, 0xfffffffffffffef6, 1)` | `(stack, 0xfffffffffffffef6, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x10898d2` | **INDIRECT** | `(stack, 0xfffffffffffffef7, 1)` | `(stack, 0xfffffffffffffef7, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x10898d2` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x10898d2` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x10898d2` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x10898d2` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x10898d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 124 | `0x10898d2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000011e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x10898d9` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 126 | `0x10898e0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115ce50, 8), (unique, 0x6800, 4), (stack, 0x4, 4)` | Direct function call |
| 127 | `0x10898e0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x10898e0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 2)` | `(stack, 0xfffffffffffffef0, 2), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x10898e0` | **INDIRECT** | `(stack, 0xfffffffffffffef2, 2)` | `(stack, 0xfffffffffffffef2, 2), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x10898e0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 1)` | `(stack, 0xfffffffffffffef4, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x10898e0` | **INDIRECT** | `(stack, 0xfffffffffffffef5, 1)` | `(stack, 0xfffffffffffffef5, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x10898e0` | **INDIRECT** | `(stack, 0xfffffffffffffef6, 1)` | `(stack, 0xfffffffffffffef6, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x10898e0` | **INDIRECT** | `(stack, 0xfffffffffffffef7, 1)` | `(stack, 0xfffffffffffffef7, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x10898e0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x10898e0` | **INDIRECT** | `(stack, 0xfffffffffffffef9, 1)` | `(stack, 0xfffffffffffffef9, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x10898e0` | **INDIRECT** | `(stack, 0xfffffffffffffefa, 1)` | `(stack, 0xfffffffffffffefa, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x10898e0` | **INDIRECT** | `(stack, 0xfffffffffffffefb, 1)` | `(stack, 0xfffffffffffffefb, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x10898e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 139 | `0x10898ea` | **CBRANCH** | `` | `(ram, 0x10898f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x10898ec` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x10898f1` | **BRANCH** | `` | `(ram, 0x10898f7, 1)` | Unconditional jump to target address |
| | | | | | |
| 142 | `0x10898f7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x10898f7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x10898fa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 145 | `0x10898fa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |