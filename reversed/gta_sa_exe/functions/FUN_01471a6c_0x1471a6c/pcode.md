# P-code Listing: `FUN_01471a6c`

> **Function:** `FUN_01471a6c` | **Entry:** `0x1471a6c` | **Total ops:** 42

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_strlen` | `0x1467d0c` | — | [method.md](../strlen_0x1467d0c/method.md) | No |
| `operator_new` | `0x1467ba0` | — | [method.md](../operator_new_0x1467ba0/method.md) | No |
| `FUN_01467d9c` | `0x1467d9c` | — | [method.md](../FUN_01467d9c_0x1467d9c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |
| void * | void | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1471a79` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467d0c, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x1471a81` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 2 | `0x1471a85` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467ba0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 3 | `0x1471a96` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 4 | `0x1471a96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 5 | `0x1471a96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x1471a9d` | **INT_NOTEQUAL** | `(unique, 0x10000062, 1)` | `(unique, 0x10000067, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x1471a9f` | **CBRANCH** | `` | `(ram, 0x1471ac3, 1), (unique, 0x10000062, 1)` | Conditional branch based on boolean condition |
| 8 | `0x1471a9f` | **MULTIEQUAL** | `(unique, 0x10000063, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x1471a9f` | **MULTIEQUAL** | `(unique, 0x10000067, 1)` | `(unique, 0x10000069, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x1471a9f` | **COPY** | `(unique, 0x10000069, 1)` | `(stack, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x1471aa4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000063, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x1471aa7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x1471aaa` | **CBRANCH** | `` | `(ram, 0x1471ac3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x1471aaf` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000063, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x1471ab8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x1471aca` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 17 | `0x1471aca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x1471aca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x1471ace` | **CALL** | `` | `(ram, 0x1467d9c, 8), (unique, 0x17200, 4), (unique, 0x100...` | Direct function call |
| | | | | | |
| 20 | `0x1471ada` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x1471adc` | **CBRANCH** | `` | `(ram, 0x1471b20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x1471ae1` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 23 | `0x1471ae1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x1471ae1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x1471ae5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467d0c, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 26 | `0x1471af0` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 27 | `0x1471af0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x1471af0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x1471af3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 30 | `0x1471af3` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 31 | `0x1471af3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x1471afa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x7400, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x1471afd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff8, 4)` | Load value from memory address |
| | | | | | |
| 34 | `0x1471b00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x1471b03` | **CBRANCH** | `` | `(ram, 0x1471b20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x1471b08` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff8, 4), (const...` | Store value to memory address |
| | | | | | |
| 37 | `0x1471b0e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x10000063, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x1471b11` | **CBRANCH** | `` | `(ram, 0x1471b15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x1471b18` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x1471b1e` | **BRANCH** | `` | `(ram, 0x1471afa, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x1471b23` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |