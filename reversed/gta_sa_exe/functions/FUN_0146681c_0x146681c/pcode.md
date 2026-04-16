# P-code Listing: `FUN_0146681c`

> **Function:** `FUN_0146681c` | **Entry:** `0x146681c` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memset` | `0x1467f7c` | — | [method.md](../memset_0x1467f7c/method.md) | No |
| `_strrchr` | `0x1469abc` | — | [method.md](../strrchr_0x1469abc/method.md) | No |
| `FUN_01467d9c` | `0x1467d9c` | — | [method.md](../FUN_01467d9c_0x1467d9c/method.md) | No |
| `_strlen` | `0x1467d0c` | — | [method.md](../strlen_0x1467d0c/method.md) | No |
| `FUN_0146859c` | `0x146859c` | — | [method.md](../FUN_0146859c_0x146859c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| typedef size_t uint | typedef size_t uint | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146682c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x1466833` | **CALL** | `` | `(ram, 0x1467f7c, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| | | | | | |
| 2 | `0x1466841` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1469abc, 8), (stack, 0x4, 4), (const, 0x5c, 4)` | Direct function call |
| | | | | | |
| 3 | `0x146684f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x1466856` | **CBRANCH** | `` | `(ram, 0x1466873, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x146685e` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x1466862` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x1466869` | **CALL** | `` | `(ram, 0x1467d9c, 8), (unique, 0x6800, 4), (register, 0x8, 4)` | Direct function call |
| | | | | | |
| 8 | `0x1466873` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x1466875` | **BRANCH** | `` | `(ram, 0x146690b, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x146687c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x1466883` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1469abc, 8), (unique, 0x6800, 4), (const, 0x26, 4)` | Direct function call |
| | | | | | |
| 12 | `0x1466891` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x1466898` | **CBRANCH** | `` | `(ram, 0x14668c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x14668a0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x5c, 1)` | Store value to memory address |
| | | | | | |
| 15 | `0x14668a9` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x14668ad` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467d0c, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 17 | `0x14668b8` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x4, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 18 | `0x14668b8` | **CBRANCH** | `` | `(ram, 0x14668c4, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x14668c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x14668c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 21 | `0x14668c6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x14668c8` | **BRANCH** | `` | `(ram, 0x146690b, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x14668cc` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x14668d3` | **CALL** | `(unique, 0x100000d1, 4)` | `(ram, 0x146859c, 8), (unique, 0x6800, 4), (const, 0x26, 4)` | Direct function call |
| 25 | `0x14668d3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x14668e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x14668e8` | **CBRANCH** | `` | `(ram, 0x14668f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x14668f0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x5c, 1)` | Store value to memory address |
| | | | | | |
| 29 | `0x14668f3` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x14668fe` | **CALL** | `` | `(ram, 0x1467d9c, 8), (stack, 0x8, 4), (unique, 0x6800, 4)` | Direct function call |
| | | | | | |
| 31 | `0x1466906` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x146690b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x146690e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |