# P-code Listing: `__fptostr`

> **Function:** `__fptostr` | **Entry:** `0x1164498` | **Total ops:** 64

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `_memmove` | `0x115be10` | — | [method.md](../memmove_0x115be10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| typedef size_t uint | typedef size_t uint | — |
| int | int | — |
| typedef STRFLT _strflt * | typedef STRFLT _strflt | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1164498` | **COPY** | `(unique, 0x1000005a, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x116449e` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(stack, 0xc, 4), (const, 0xc, 4)` | Integer addition |
| 2 | `0x116449e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x116449e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x11644ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x11644af` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x30, 1)` | Store value to memory address |
| | | | | | |
| 6 | `0x11644b4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x1000006a, 4)` | Signed integer less-than (<) |
| 7 | `0x11644b4` | **CBRANCH** | `` | `(ram, 0x11644d5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x11644b4` | **COPY** | `(unique, 0x10000062, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 9 | `0x11644b4` | **CAST** | `(unique, 0x1000006a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x11644b6` | **COPY** | `(stack, 0x4, 4)` | `(unique, 0x1000006e, 4)` | Direct copy/assignment of a value |
| 11 | `0x11644b6` | **CAST** | `(unique, 0x1000006e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x11644b9` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x11644bb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 14 | `0x11644bb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000062, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x11644bb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x11644bb` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x11644bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x11644bf` | **CBRANCH** | `` | `(ram, 0x11644c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x11644c4` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x11644c5` | **BRANCH** | `` | `(ram, 0x11644ca, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x11644c9` | **COPY** | `(register, 0x8, 1)` | `(const, 0x30, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x11644ca` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x8, 1)` | Store value to memory address |
| 23 | `0x11644ca` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x11644ca` | **MULTIEQUAL** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (register, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x11644cc` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x11644cd` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x11644cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x11644d0` | **CBRANCH** | `` | `(ram, 0x11644bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x11644d5` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000072, 4)` | Signed integer less-than (<) |
| 30 | `0x11644d5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000062, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x11644d5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x11644d5` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0x8, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x11644d5` | **CAST** | `(unique, 0x10000072, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x11644d7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 35 | `0x11644da` | **CBRANCH** | `` | `(ram, 0x11644ee, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x11644dc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 37 | `0x11644df` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x34, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 38 | `0x11644df` | **CBRANCH** | `` | `(ram, 0x11644ee, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x11644e3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x30, 1)` | Store value to memory address |
| | | | | | |
| 40 | `0x11644e6` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x11644e6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x11644e7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 43 | `0x11644e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x39, 1)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x11644ea` | **CBRANCH** | `` | `(ram, 0x11644e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x11644ec` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 46 | `0x11644ec` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Integer addition |
| 47 | `0x11644ec` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa100, 1)` | Store value to memory address |
| | | | | | |
| 48 | `0x11644ee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000005a, 4)` | Load value from memory address |
| 49 | `0x11644ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x31, 1)` | Integer equality comparison (==) |
| 50 | `0x11644ee` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x11644f1` | **CBRANCH** | `` | `(ram, 0x11644f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x11644f3` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 53 | `0x11644f3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x11644f3` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 55 | `0x11644f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 56 | `0x11644f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x11644f6` | **BRANCH** | `` | `(ram, 0x116450a, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x11644f9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 59 | `0x11644fe` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 60 | `0x1164502` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115be10, 8), (unique, 0x1000005a, 4), (unique, 0x...` | Direct function call |
| | | | | | |
| 61 | `0x116450a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x116450e` | **RETURN** | `` | `(const, 0x0, 4), (unique, 0x1000007a, 4)` | Return from current function |
| 63 | `0x116450e` | **CAST** | `(unique, 0x1000007a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |