# P-code Listing: `FUN_00486240`

> **Function:** `FUN_00486240` | **Entry:** `0x486240` | **Total ops:** 71

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006d1950` | `0x6d1950` | — | [method.md](../FUN_006d1950_0x6d1950/method.md) | No |
| `FUN_006d2370` | `0x6d2370` | — | [method.md](../FUN_006d2370_0x6d2370/method.md) | No |
| `FUN_006d2330` | `0x6d2330` | — | [method.md](../FUN_006d2330_0x6d2330/method.md) | No |
| `FUN_006d1610` | `0x6d1610` | — | [method.md](../FUN_006d1610_0x6d1610/method.md) | No |
| `FUN_00565510` | `0x565510` | — | [method.md](../FUN_00565510_0x565510/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x486245` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x486247` | **CBRANCH** | `` | `(ram, 0x4862f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x48624d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000089, 4)` | Load value from memory address |
| 3 | `0x48624d` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x121, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x48624d` | **CAST** | `(unique, 0x10000089, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x486253` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x486253` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x11b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x486259` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x486260` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000027, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x486260` | **INT_AND** | `(unique, 0x10000027, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x486263` | **CBRANCH** | `` | `(ram, 0x4862d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x486265` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x486265` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x163, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x48626b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x48626d` | **CBRANCH** | `` | `(ram, 0x4862d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x48626f` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 16 | `0x48626f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x48626f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 18 | `0x48626f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x486275` | **CBRANCH** | `` | `(ram, 0x4862d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x486279` | **CALL** | `` | `(ram, 0x6d1950, 8), (const, 0x0, 4)` | Direct function call |
| 21 | `0x486279` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x48627e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x48627e` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x163, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x486284` | **INT_ADD** | `(unique, 0x10000091, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 25 | `0x486284` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x486284` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x486287` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 28 | `0x48628a` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Bitwise OR |
| | | | | | |
| 29 | `0x48628d` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 30 | `0x48628d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 31 | `0x48628d` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x48628d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x486290` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x486290` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x163, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x486296` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(unique, 0x17200, 4), (const, 0x4f8, 4)` | Integer addition |
| 36 | `0x486296` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 37 | `0x486296` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 38 | `0x486296` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x48629d` | **CBRANCH** | `` | `(ram, 0x4862a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x48629f` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(unique, 0x17200, 4), (const, 0x4f8, 4)` | Integer addition |
| 41 | `0x48629f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 42 | `0x48629f` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x48629f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x4862a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 45 | `0x4862a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 46 | `0x4862a9` | **MULTIEQUAL** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (ram, 0xc0ec24, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x4862a9` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x166, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x4862b0` | **CBRANCH** | `` | `(ram, 0x4862d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x4862b8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d2370, 8)` | Direct function call |
| 50 | `0x4862b8` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x4862bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x4862bf` | **CBRANCH** | `` | `(ram, 0x4862d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x4862c9` | **CALL** | `` | `(ram, 0x6d2330, 8), (const, 0x0, 4)` | Direct function call |
| 54 | `0x4862c9` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x4862ce` | **BRANCH** | `` | `(ram, 0x4862d6, 1)` | Unconditional jump to target address |
| | | | | | |
| 56 | `0x4862d1` | **CALL** | `` | `(ram, 0x6d1610, 8), (stack, 0x4, 4)` | Direct function call |
| 57 | `0x4862d1` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x4862d6` | **MULTIEQUAL** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (ram, 0xc0ec24, 4), (ram, 0xc0ec24, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x4862d7` | **CALL** | `` | `(ram, 0x565510, 8), (stack, 0x4, 4)` | Direct function call |
| 60 | `0x4862d7` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x4862dc` | **LOAD** | `(unique, 0x100000a1, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 62 | `0x4862dc` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x4862e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 64 | `0x4862e5` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 65 | `0x4862e5` | **INDIRECT** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x4862ea` | **CBRANCH** | `` | `(ram, 0x4862f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x4862ec` | **INT_ADD** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 68 | `0x4862f2` | **MULTIEQUAL** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4), (ram, 0xc0ec24, 4), (ram, 0xc0ec24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x4862f3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 70 | `0x4862f3` | **COPY** | `(ram, 0xc0ec24, 4)` | `(ram, 0xc0ec24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |