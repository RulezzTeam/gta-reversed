# P-code Listing: `FUN_01095350`

> **Function:** `FUN_01095350` | **Entry:** `0x1095350` | **Total ops:** 261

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
| `operator_new` | `0x115cedd` | — | [method.md](../operator_new_0x115cedd/method.md) | No |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |
| `?` | `(ram, 0x155783a, 4)` | — | — | Yes |
| `?` | `(ram, 0x155764e, 4)` | — | — | Yes |
| `_strncpy` | `0x115d310` | — | [method.md](../strncpy_0x115d310/method.md) | No |
| `_free` | `0x115ced8` | — | [method.md](../free_0x115ced8/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 * | undefined2 | — |
| typedef size_t uint | typedef size_t uint | — |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |
| uint | uint | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x109535c` | **INT_ADD** | `(unique, 0x100001ca, 4)` | `(register, 0x4, 4), (const, 0x130, 4)` | Integer addition |
| 1 | `0x109535c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x109535c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x1095369` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1095290, 8), (unique, 0x17200, 4)` | Direct function call |
| 4 | `0x1095369` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1095369` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x1095371` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x1095375` | **CBRANCH** | `` | `(ram, 0x1095381, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x1095377` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x109537c` | **BRANCH** | `` | `(ram, 0x10955ac, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x1095395` | **INT_ADD** | `(unique, 0x7400, 4)` | `(stack, 0x10, 4), (const, 0x50, 4)` | Integer addition |
| | | | | | |
| 11 | `0x10953a6` | **INT_REM** | `(register, 0x8, 4)` | `(unique, 0x7400, 4), (const, 0x8, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 12 | `0x10953a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x10953aa` | **CBRANCH** | `` | `(ram, 0x10953c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x10953b6` | **INT_REM** | `(register, 0x8, 4)` | `(unique, 0x7400, 4), (const, 0x8, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 15 | `0x10953bd` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0x8, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 16 | `0x10953bf` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x7400, 4)` | Integer addition |
| | | | | | |
| 17 | `0x10953c5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x7400, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x10953cd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115cedd, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 19 | `0x10953cd` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x10953cd` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x10953cd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x10953cd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x10953de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x10953e2` | **CBRANCH** | `` | `(ram, 0x10953ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x10953e4` | **COPY** | `(register, 0x0, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x10953e9` | **BRANCH** | `` | `(ram, 0x10955ac, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x10953f4` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x1095405` | **CALL** | `` | `(ram, 0x115ae00, 8), (register, 0x0, 4), (const, 0x0, 4),...` | Direct function call |
| 29 | `0x1095405` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1095405` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1095405` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1095405` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1095405` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x1095410` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x2c, 2)` | Store value to memory address |
| 35 | `0x1095410` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1095410` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x1095418` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001ce, 4), (const, 0x1, 1)` | Store value to memory address |
| 38 | `0x1095418` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1095418` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1095418` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x1095418` | **CAST** | `(unique, 0x100001ce, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x109541f` | **INT_ADD** | `(unique, 0x100001d6, 4)` | `(unique, 0x100001d2, 4), (const, 0x3, 4)` | Integer addition |
| 43 | `0x109541f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 44 | `0x109541f` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x109541f` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x109541f` | **CAST** | `(unique, 0x100001d2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 47 | `0x109541f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x1095426` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001da, 4), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x1095426` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1095426` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1095426` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x1095426` | **CAST** | `(unique, 0x100001da, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x109542d` | **INT_ADD** | `(unique, 0x100001e2, 4)` | `(unique, 0x100001de, 4), (const, 0x5, 4)` | Integer addition |
| 54 | `0x109542d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x109542d` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x109542d` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x109542d` | **CAST** | `(unique, 0x100001de, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 58 | `0x109542d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x1095434` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001e6, 4), (const, 0x30, 4)` | Store value to memory address |
| 60 | `0x1095434` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1095434` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1095434` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x1095434` | **CAST** | `(unique, 0x100001e6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x1095441` | **INT_ADD** | `(unique, 0x100001ee, 4)` | `(unique, 0x100001ea, 4), (const, 0x7, 4)` | Integer addition |
| 65 | `0x1095441` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x20, 1)` | Store value to memory address |
| 66 | `0x1095441` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1095441` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1095441` | **CAST** | `(unique, 0x100001ea, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 69 | `0x1095441` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x1095447` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001f2, 4)` | Load value from memory address |
| 71 | `0x1095447` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x1095447` | **CAST** | `(unique, 0x100001f2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x109544a` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 74 | `0x1095450` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001f6, 4), (register, 0x...` | Store value to memory address |
| 75 | `0x1095450` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1095450` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1095450` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 78 | `0x1095450` | **CAST** | `(unique, 0x100001f6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x1095459` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001fa, 4), (stack, 0x10, 4)` | Store value to memory address |
| 80 | `0x1095459` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1095459` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1095459` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 83 | `0x1095459` | **CAST** | `(unique, 0x100001fa, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x109545f` | **SUBPIECE** | `(stack, 0x8, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 85 | `0x1095462` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001fe, 4), (stack, 0x8, 1)` | Store value to memory address |
| 86 | `0x1095462` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1095462` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1095462` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x1095462` | **CAST** | `(unique, 0x100001fe, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x1095468` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000202, 4), (const, 0x1, 1)` | Store value to memory address |
| 91 | `0x1095468` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x1095468` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x1095468` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 94 | `0x1095468` | **CAST** | `(unique, 0x10000202, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x1095477` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x109547b` | **CALL** | `` | `(ram, 0x115b060, 8), (register, 0x4, 4), (stack, 0x4, 4),...` | Direct function call |
| 97 | `0x109547b` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x109547b` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x109547b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x109547b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x109547b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x1095486` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000206, 4), (const, 0x3e8...` | Store value to memory address |
| 103 | `0x1095486` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1095486` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1095486` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 106 | `0x1095486` | **CAST** | `(unique, 0x10000206, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x109549b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000020a, 4)` | Load value from memory address |
| 108 | `0x109549b` | **INT_ADD** | `(unique, 0x10000212, 4)` | `(unique, 0x1000020e, 4), (unique, 0x17200, 4)` | Integer addition |
| 109 | `0x109549b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 110 | `0x109549b` | **CAST** | `(unique, 0x1000020a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 111 | `0x109549b` | **CAST** | `(unique, 0x1000020e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 112 | `0x109549b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000212, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x109549f` | **CALL** | `` | `(ram, 0x115b060, 8), (register, 0x0, 4), (stack, 0xc, 4),...` | Direct function call |
| 114 | `0x109549f` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x109549f` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x109549f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x109549f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x109549f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x10954a9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 120 | `0x10954c4` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155783a, 4), (stack, 0xfffffffffffffff4, 4), (con...` | Indirect (virtual/computed) function call |
| 121 | `0x10954c4` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x10954c4` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x10954c4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x10954c4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x10954c4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x10954cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x10954d1` | **CBRANCH** | `` | `(ram, 0x1095506, 1), (unique, 0x10000216, 1)` | Conditional branch based on boolean condition |
| 128 | `0x10954d1` | **CAST** | `(unique, 0x10000216, 1)` | `(register, 0x206, 1)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x10954d6` | **INT_ADD** | `(unique, 0x10000217, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 130 | `0x10954d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 131 | `0x10954d6` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x10954d6` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x10954d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000217, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x10954dd` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 135 | `0x10954dd` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x10954dd` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x10954dd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x10954dd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x10954dd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x10954dd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x10954e6` | **INT_ADD** | `(unique, 0x1000021b, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 142 | `0x10954e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 143 | `0x10954e6` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x10954e6` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x10954e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x10954f3` | **INT_ADD** | `(unique, 0x1000021f, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 147 | `0x10954f3` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000021f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x10954f7` | **CALL** | `` | `(ram, 0x115d310, 8), (register, 0x8, 4), (unique, 0x10000...` | Direct function call |
| 149 | `0x10954f7` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x10954f7` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x10954f7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x10954f7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x10954f7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x10954f7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x10954f7` | **PTRSUB** | `(unique, 0x10000186, 4)` | `(const, 0x0, 4), (const, 0x153fe28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 156 | `0x1095506` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x1095506` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x1095506` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x1095506` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x1095506` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x1095506` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 162 | `0x1095509` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000223, 4)` | Load value from memory address |
| 163 | `0x1095509` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 164 | `0x1095509` | **CAST** | `(unique, 0x10000223, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x109550d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 166 | `0x109550f` | **CBRANCH** | `` | `(ram, 0x1095577, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x1095514` | **INT_ADD** | `(unique, 0x10000227, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 168 | `0x1095514` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 169 | `0x1095514` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x1095514` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x1095514` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000227, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x109551e` | **INT_ADD** | `(unique, 0x1000022f, 4)` | `(unique, 0x1000022b, 4), (const, 0x7, 4)` | Integer addition |
| 173 | `0x109551e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x109551e` | **CAST** | `(unique, 0x1000022b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 175 | `0x109551e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x1095525` | **INT_LESS** | `(unique, 0x18900, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Unsigned integer less-than (<) |
| 177 | `0x1095525` | **CBRANCH** | `` | `(ram, 0x1095533, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x109552a` | **INT_ADD** | `(unique, 0x10000237, 4)` | `(unique, 0x10000233, 4), (const, 0x7, 4)` | Integer addition |
| 179 | `0x109552a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x109552a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 181 | `0x109552a` | **CAST** | `(unique, 0x10000233, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 182 | `0x109552a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000237, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x1095531` | **BRANCH** | `` | `(ram, 0x109553a, 1)` | Unconditional jump to target address |
| | | | | | |
| 184 | `0x1095533` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x109553a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 186 | `0x1095540` | **INT_ADD** | `(unique, 0x1000023b, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 187 | `0x1095540` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 188 | `0x1095540` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x1095540` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x1095540` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x1095546` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000023f, 4)` | Load value from memory address |
| 192 | `0x1095546` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 193 | `0x1095546` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 194 | `0x1095546` | **CAST** | `(unique, 0x1000023f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x109554d` | **INT_ADD** | `(unique, 0x10000243, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 196 | `0x109554d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 197 | `0x109554d` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x109554d` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x109554d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000243, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x1095553` | **INT_ADD** | `(unique, 0x10000247, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 201 | `0x1095553` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x1095553` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000247, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x109555d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000024b, 4)` | Load value from memory address |
| 204 | `0x109555d` | **INT_ADD** | `(unique, 0x10000253, 4)` | `(unique, 0x1000024f, 4), (unique, 0x17200, 4)` | Integer addition |
| 205 | `0x109555d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 206 | `0x109555d` | **CAST** | `(unique, 0x1000024b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 207 | `0x109555d` | **CAST** | `(unique, 0x1000024f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 208 | `0x109555d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000253, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x1095564` | **INT_ADD** | `(unique, 0x10000257, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 210 | `0x1095564` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000257, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x1095568` | **CALL** | `` | `(ram, 0x115b060, 8), (register, 0x4, 4), (register, 0x0, ...` | Direct function call |
| 212 | `0x1095568` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x1095568` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x1095568` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x1095568` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x1095568` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x1095568` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 218 | `0x1095570` | **COPY** | `(unique, 0x10000185, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x1095577` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000025b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 220 | `0x1095577` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x1095577` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x1095577` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x1095577` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x1095577` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x1095577` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x1095577` | **MULTIEQUAL** | `(unique, 0x10000184, 1)` | `(register, 0x206, 1), (unique, 0x10000185, 1)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x1095577` | **CAST** | `(unique, 0x1000025b, 1)` | `(unique, 0x10000184, 1)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x109557b` | **CBRANCH** | `` | `(ram, 0x1095597, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x1095587` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000025c, 4)` | Load value from memory address |
| 230 | `0x1095587` | **INT_ADD** | `(unique, 0x10000264, 4)` | `(unique, 0x10000260, 4), (unique, 0x17200, 4)` | Integer addition |
| 231 | `0x1095587` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 232 | `0x1095587` | **CAST** | `(unique, 0x1000025c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 233 | `0x1095587` | **CAST** | `(unique, 0x10000260, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 234 | `0x1095587` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x109558f` | **CALL** | `` | `(ram, 0x115b060, 8), (stack, 0xc, 4), (register, 0x4, 4),...` | Direct function call |
| 236 | `0x109558f` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x109558f` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x109558f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x109558f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x109558f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x109558f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 242 | `0x1095597` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x1095597` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x1095597` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x1095597` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x1095597` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x1095597` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 248 | `0x10955a1` | **CALL** | `` | `(ram, 0x115ced8, 8), (register, 0x0, 4)` | Direct function call |
| 249 | `0x10955a1` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x10955a1` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x10955a1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x10955a1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x10955a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x10955a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 255 | `0x10955ac` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4), (ram, 0x155764e...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x10955ac` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4), (ram, 0x155783a...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x10955ac` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1), (unique, 0x100001...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 258 | `0x10955af` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 259 | `0x10955af` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 260 | `0x10955af` | **COPY** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_REM** | Unsigned integer remainder / modulo |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |