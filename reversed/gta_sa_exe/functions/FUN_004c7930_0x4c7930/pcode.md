# P-code Listing: `FUN_004c7930`

> **Function:** `FUN_004c7930` | **Entry:** `0x4c7930` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_00405ac5` | `0x72fb30` | — | [method.md](../thunk_FUN_00405ac5_0x72fb30/method.md) | No |
| `_strstr` | `0x822650` | — | [method.md](../strstr_0x822650/method.md) | No |
| `FUN_0074c790` | `0x74c790` | — | [method.md](../FUN_0074c790_0x74c790/method.md) | No |
| `FUN_007328a0` | `0x7328a0` | — | [method.md](../FUN_007328a0_0x7328a0/method.md) | No |
| `FUN_004c7720` | `0x4c7720` | — | [method.md](../FUN_004c7720_0x4c7720/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| char * | char | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c7930` | **COPY** | `(unique, 0x10000080, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4c7935` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 2 | `0x4c7935` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x4c7935` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4c7939` | **CALL** | `(unique, 0x10000088, 4)` | `(ram, 0x72fb30, 8), (unique, 0x17200, 4)` | Direct function call |
| 5 | `0x4c7939` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4c7939` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4c7944` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822650, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 8 | `0x4c7944` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4c7944` | **COPY** | `(unique, 0x10000078, 4)` | `(const, 0x85c624, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4c794c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x4c794e` | **CBRANCH** | `` | `(ram, 0x4c7957, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4c7950` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x732820, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x4c7955` | **BRANCH** | `` | `(ram, 0x4c7986, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x4c7957` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(unique, 0x10000080, 4), (const, 0x18, 4)` | Integer addition |
| 15 | `0x4c7957` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x4c7957` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4c795a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x4c7965` | **INT_AND** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 19 | `0x4c796a` | **CALL** | `` | `(ram, 0x74c790, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 20 | `0x4c796a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4c796a` | **PTRSUB** | `(unique, 0x10000074, 4)` | `(const, 0x0, 4), (const, 0x4c77c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x4c796f` | **SUBPIECE** | `(stack, 0x4, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 23 | `0x4c7976` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x4c7978` | **CBRANCH** | `` | `(ram, 0x4c7981, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x4c797a` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x734370, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x4c797f` | **BRANCH** | `` | `(ram, 0x4c7986, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x4c7981` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x733420, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x4c7986` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x4c7986` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x4c7987` | **CALL** | `` | `(ram, 0x7328a0, 8), (unique, 0x10000080, 4), (stack, 0xff...` | Direct function call |
| 31 | `0x4c7987` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x4c7992` | **CALL** | `` | `(ram, 0x4c7720, 8), (unique, 0x10000080, 4), (const, 0x0, 4)` | Direct function call |
| 33 | `0x4c7992` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x4c799a` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000080, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x4c799d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |