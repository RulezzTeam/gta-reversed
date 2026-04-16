# P-code Listing: `FUN_01095dc0`

> **Function:** `FUN_01095dc0` | **Entry:** `0x1095dc0` | **Total ops:** 140

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01095290` | `0x1095290` | — | [method.md](../FUN_01095290_0x1095290/method.md) | No |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `?` | `(ram, 0x155783a, 4)` | — | — | Yes |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined1 * | undefined1 | — |
| char | char | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1095dcf` | **COPY** | `(stack, 0xfffffffffffffbbc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1095ddf` | **INT_ADD** | `(unique, 0x10000232, 4)` | `(register, 0x4, 4), (const, 0x130, 4)` | Integer addition |
| 2 | `0x1095ddf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x1095ddf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000232, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x1095def` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1095290, 8), (unique, 0x17200, 4)` | Direct function call |
| 5 | `0x1095def` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1095def` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1095def` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1095def` | **INDIRECT** | `(stack, 0xffffffffffffffce, 1)` | `(stack, 0xffffffffffffffce, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1095def` | **INDIRECT** | `(stack, 0xffffffffffffffcf, 1)` | `(stack, 0xffffffffffffffcf, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1095def` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x1095df7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x1095dfb` | **CBRANCH** | `` | `(ram, 0x1095e07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x1095dfd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x1095e02` | **BRANCH** | `` | `(ram, 0x1095f87, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x1095e0b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x1095e0f` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6600, 4), (const, 0x0, 4)...` | Direct function call |
| 17 | `0x1095e0f` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1095e0f` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1095e0f` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1095e0f` | **INDIRECT** | `(stack, 0xffffffffffffffce, 1)` | `(stack, 0xffffffffffffffce, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1095e0f` | **INDIRECT** | `(stack, 0xffffffffffffffcf, 1)` | `(stack, 0xffffffffffffffcf, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1095e0f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1095e0f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x1095e19` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x1095e22` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x1095e33` | **CALLIND** | `(register, 0x0, 1)` | `(ram, 0x155783a, 4), (stack, 0xfffffffffffffff8, 4), (con...` | Indirect (virtual/computed) function call |
| 27 | `0x1095e33` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1095e33` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1095e33` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1095e33` | **INDIRECT** | `(stack, 0xffffffffffffffce, 1)` | `(stack, 0xffffffffffffffce, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1095e33` | **INDIRECT** | `(stack, 0xffffffffffffffcf, 1)` | `(stack, 0xffffffffffffffcf, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1095e33` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1095e33` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x1095e46` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x1095e48` | **CBRANCH** | `` | `(ram, 0x1095f12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x1095e55` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x1095e5c` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 38 | `0x1095e5c` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1095e5c` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1095e5c` | **INDIRECT** | `(stack, 0xfffffffffffffbc3, 1)` | `(register, 0x0, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1095e5c` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1095e5c` | **INDIRECT** | `(stack, 0xffffffffffffffce, 1)` | `(stack, 0xffffffffffffffce, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1095e5c` | **INDIRECT** | `(stack, 0xffffffffffffffcf, 1)` | `(stack, 0xffffffffffffffcf, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1095e5c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1095e5c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x1095e66` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x1095e72` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x1095e86` | **CALLIND** | `(register, 0x0, 1)` | `(ram, 0x155783a, 4), (stack, 0xfffffffffffffff8, 4), (con...` | Indirect (virtual/computed) function call |
| 49 | `0x1095e86` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1095e86` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1095e86` | **INDIRECT** | `(stack, 0xfffffffffffffbc3, 1)` | `(stack, 0xfffffffffffffbc3, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1095e86` | **INDIRECT** | `(stack, 0xfffffffffffffbcc, 4)` | `(stack, 0xfffffffffffffbcc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1095e86` | **INDIRECT** | `(stack, 0xffffffffffffffce, 1)` | `(stack, 0xffffffffffffffce, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1095e86` | **INDIRECT** | `(stack, 0xffffffffffffffcf, 1)` | `(stack, 0xffffffffffffffcf, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1095e86` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1095e86` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x1095e99` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x1095e9b` | **CBRANCH** | `` | `(ram, 0x1095f12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x1095ea3` | **PTRSUB** | `(unique, 0x10000208, 4)` | `(register, 0x10, 4), (const, 0xfffffbc4, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x1095ea3` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000208, 4), (stack, 0xfffffffffffffbcc, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x1095ead` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x7d00, 4), (unique, 0x7d00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x1095eb0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 63 | `0x1095eb0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 64 | `0x1095eb8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (stack, 0xffffffffffffffce, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x1095eba` | **CBRANCH** | `` | `(ram, 0x1095eec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x1095ebf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 67 | `0x1095ebf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 68 | `0x1095ec7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (stack, 0xffffffffffffffcf, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x1095ec9` | **CBRANCH** | `` | `(ram, 0x1095eec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x1095ecb` | **COPY** | `(stack, 0xfffffffffffffbbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x1095eda` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x1095ede` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0x1095ee2` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6600, 4), (register, 0x8,...` | Direct function call |
| 74 | `0x1095ee2` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1095ee2` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1095ee2` | **INDIRECT** | `(stack, 0xfffffffffffffbc3, 1)` | `(register, 0x0, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1095ee2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1095ee2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x1095eea` | **BRANCH** | `` | `(ram, 0x1095f12, 1)` | Unconditional jump to target address |
| | | | | | |
| 80 | `0x1095eef` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 81 | `0x1095eef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000236, 4)` | Load value from memory address |
| 82 | `0x1095eef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 83 | `0x1095eef` | **CAST** | `(unique, 0x10000236, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x1095ef3` | **CBRANCH** | `` | `(ram, 0x1095f07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x1095ef8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 86 | `0x1095ef8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000023a, 4)` | Load value from memory address |
| 87 | `0x1095ef8` | **CAST** | `(unique, 0x1000023a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x1095efb` | **PTRSUB** | `(unique, 0x1000021c, 4)` | `(register, 0x10, 4), (const, 0xfffffbc4, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x1095efb` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000021c, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x1095f12` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 91 | `0x1095f12` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4), (ram, 0x155783a...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x1095f12` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (stack, 0xfffffffffffffbb...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x1095f12` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbc3, 1)` | `(register, 0x0, 1), (register, 0x0, 1), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x1095f12` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x1095f12` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 96 | `0x1095f19` | **CBRANCH** | `` | `(ram, 0x1095f81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x1095f23` | **CALL** | `` | `(ram, 0x115ae00, 8), (stack, 0x4, 4), (const, 0x0, 4), (c...` | Direct function call |
| 98 | `0x1095f23` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1095f23` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1095f23` | **INDIRECT** | `(stack, 0xfffffffffffffbc3, 1)` | `(stack, 0xfffffffffffffbc3, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x1095f23` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x1095f23` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x1095f33` | **CALL** | `` | `(ram, 0x115ae00, 8), (stack, 0x8, 4), (const, 0x0, 4), (c...` | Direct function call |
| 104 | `0x1095f33` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1095f33` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1095f33` | **INDIRECT** | `(stack, 0xfffffffffffffbc3, 1)` | `(stack, 0xfffffffffffffbc3, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1095f33` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x1095f33` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x1095f43` | **CALL** | `` | `(ram, 0x115ae00, 8), (stack, 0xc, 4), (const, 0x0, 4), (c...` | Direct function call |
| 110 | `0x1095f43` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1095f43` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1095f43` | **INDIRECT** | `(stack, 0xfffffffffffffbc3, 1)` | `(stack, 0xfffffffffffffbc3, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1095f43` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1095f43` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x1095f4d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 116 | `0x1095f55` | **CALL** | `` | `(ram, 0x115b060, 8), (stack, 0x4, 4), (unique, 0x6600, 4)...` | Direct function call |
| 117 | `0x1095f55` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1095f55` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1095f55` | **INDIRECT** | `(stack, 0xfffffffffffffbc3, 1)` | `(stack, 0xfffffffffffffbc3, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1095f55` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1095f55` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x1095f5f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 123 | `0x1095f67` | **CALL** | `` | `(ram, 0x115b060, 8), (stack, 0x8, 4), (unique, 0x6600, 4)...` | Direct function call |
| 124 | `0x1095f67` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1095f67` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1095f67` | **INDIRECT** | `(stack, 0xfffffffffffffbc3, 1)` | `(stack, 0xfffffffffffffbc3, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1095f67` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1095f67` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x1095f71` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 130 | `0x1095f79` | **CALL** | `` | `(ram, 0x115b060, 8), (stack, 0xc, 4), (unique, 0x6600, 4)...` | Direct function call |
| 131 | `0x1095f79` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1095f79` | **INDIRECT** | `(stack, 0xfffffffffffffbbc, 4)` | `(stack, 0xfffffffffffffbbc, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1095f79` | **INDIRECT** | `(stack, 0xfffffffffffffbc3, 1)` | `(stack, 0xfffffffffffffbc3, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1095f79` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x1095f79` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x1095f87` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffbbc, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x1095f87` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4), (ram, 0x155783a...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x1095f8a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 139 | `0x1095f8a` | **COPY** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |