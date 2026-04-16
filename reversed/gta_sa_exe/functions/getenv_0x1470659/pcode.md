# P-code Listing: `_getenv`

> **Function:** `_getenv` | **Entry:** `0x1470659` | **Total ops:** 63

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___wtomb_environ` | `0x1471068` | — | [method.md](../wtomb_environ_0x1471068/method.md) | No |
| `_strlen` | `0x1467d0c` | — | [method.md](../strlen_0x1467d0c/method.md) | No |
| `__mbsnbicoll` | `0x1471029` | — | [method.md](../mbsnbicoll_0x1471029/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int * | int | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x147066d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x4276dc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x1470671` | **CBRANCH** | `` | `(ram, 0x147068e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1470673` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x4276e4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x1470679` | **CBRANCH** | `` | `(ram, 0x14706cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x147067b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1471068, 8)` | Direct function call |
| 5 | `0x147067b` | **INDIRECT** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x147067b` | **INDIRECT** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x1470680` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x1470682` | **CBRANCH** | `` | `(ram, 0x14706cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x147068a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x4276dc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x147068c` | **CBRANCH** | `` | `(ram, 0x14706cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x147068e` | **MULTIEQUAL** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4), (ram, 0x4276dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x147068e` | **MULTIEQUAL** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (ram, 0x4276e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x147068e` | **COPY** | `(unique, 0x10000076, 4)` | `(ram, 0x4276dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x1470692` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x1470694` | **CBRANCH** | `` | `(ram, 0x14706cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x1470697` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467d0c, 8), (stack, 0x4, 4)` | Direct function call |
| 17 | `0x1470697` | **INDIRECT** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1470697` | **INDIRECT** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x147069f` | **BRANCH** | `` | `(ram, 0x14706c6, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x14706a2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467d0c, 8), (unique, 0x17200, 4)` | Direct function call |
| 21 | `0x14706a2` | **INDIRECT** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x14706a2` | **INDIRECT** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x14706aa` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 24 | `0x14706aa` | **CBRANCH** | `` | `(ram, 0x14706c3, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x14706ac` | **LOAD** | `(unique, 0x1000007e, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 26 | `0x14706ac` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x14706ae` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x14706ae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 29 | `0x14706ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3d, 1)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x14706b2` | **CBRANCH** | `` | `(ram, 0x14706c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x14706b7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1471029, 8), (unique, 0x17200, 4), (unique, 0x100...` | Direct function call |
| 32 | `0x14706b7` | **INDIRECT** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x14706b7` | **INDIRECT** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x14706b7` | **CAST** | `(unique, 0x10000082, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x14706bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x14706c1` | **CBRANCH** | `` | `(ram, 0x14706d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x14706c3` | **MULTIEQUAL** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4), (ram, 0x4276dc, 4), (ram, 0x4276dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x14706c3` | **MULTIEQUAL** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (ram, 0x4276e4, 4), (ram, 0x4276e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x14706c3` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x14706c6` | **LOAD** | `(unique, 0x1000007a, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 41 | `0x14706c6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000076, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x14706c6` | **MULTIEQUAL** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4), (ram, 0x4276dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x14706c6` | **MULTIEQUAL** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (ram, 0x4276e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x14706c6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x14706c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x14706ca` | **CBRANCH** | `` | `(ram, 0x14706a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x14706cc` | **MULTIEQUAL** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4), (ram, 0x4276dc, 4), (ram, 0x4276dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x14706cc` | **MULTIEQUAL** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4), (ram, 0x4276e4, 4), (ram, 0x4276e4, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x14706ce` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x14706ce` | **COPY** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4)` | Direct copy/assignment of a value |
| 51 | `0x14706ce` | **COPY** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4)` | Direct copy/assignment of a value |
| 52 | `0x14706ce` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x7400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x14706d1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 54 | `0x14706d1` | **COPY** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4)` | Direct copy/assignment of a value |
| 55 | `0x14706d1` | **COPY** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4)` | Direct copy/assignment of a value |
| 56 | `0x14706d1` | **COPY** | `(ram, 0x4276dc, 4)` | `(ram, 0x4276dc, 4)` | Direct copy/assignment of a value |
| 57 | `0x14706d1` | **COPY** | `(ram, 0x4276e4, 4)` | `(ram, 0x4276e4, 4)` | Direct copy/assignment of a value |
| 58 | `0x14706d1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 59 | `0x14706d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 60 | `0x14706d4` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 61 | `0x14706d4` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 62 | `0x14706d4` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |