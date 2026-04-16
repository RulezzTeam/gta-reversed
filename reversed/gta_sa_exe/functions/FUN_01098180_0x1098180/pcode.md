# P-code Listing: `FUN_01098180`

> **Function:** `FUN_01098180` | **Entry:** `0x1098180` | **Total ops:** 49

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01098130` | `0x1098130` | — | [method.md](../FUN_01098130_0x1098130/method.md) | No |
| `FUN_00ccc030` | `0xccc030` | — | [method.md](../FUN_00ccc030_0xccc030/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte | byte | — |
| uint * | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x109819b` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| | | | | | |
| 1 | `0x109819f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1098130, 8), (register, 0x4, 4), (const, 0x7ac, 4)` | Direct function call |
| | | | | | |
| 2 | `0x10981ad` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(stack, 0x4, 4), (const, 0x7bc, 4)` | Integer addition |
| 3 | `0x10981ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x10981ad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x10981b3` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 6 | `0x10981b9` | **INT_ADD** | `(unique, 0x1000004b, 4)` | `(stack, 0x4, 4), (const, 0x7e4, 4)` | Integer addition |
| 7 | `0x10981b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x10981b9` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 9 | `0x10981b9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x10981bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1234abcd, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x10981d2` | **INT_ADD** | `(unique, 0x1000004f, 4)` | `(stack, 0x4, 4), (const, 0x7c8, 4)` | Integer addition |
| 12 | `0x10981d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x10981d2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x10981d8` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 15 | `0x10981de` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(stack, 0x4, 4), (const, 0x7e4, 4)` | Integer addition |
| 16 | `0x10981de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x10981de` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 18 | `0x10981de` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x10981e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x5689cdfa, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x10981ea` | **CBRANCH** | `` | `(ram, 0x10981f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x10981ef` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x206, 1), (const, 0x2, 1)` | Bitwise OR |
| | | | | | |
| 22 | `0x10981f5` | **MULTIEQUAL** | `(unique, 0x10000044, 1)` | `(register, 0x206, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x10981f8` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(stack, 0x4, 4), (const, 0x7d8, 4)` | Integer addition |
| 24 | `0x10981f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x10981f8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x10981fe` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 27 | `0x1098204` | **INT_ADD** | `(unique, 0x1000005b, 4)` | `(stack, 0x4, 4), (const, 0x7e4, 4)` | Integer addition |
| 28 | `0x1098204` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 29 | `0x1098204` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 30 | `0x1098204` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x109820a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x6532ace0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x1098210` | **CBRANCH** | `` | `(ram, 0x109821b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x1098215` | **INT_OR** | `(register, 0x4, 1)` | `(unique, 0x10000044, 1), (const, 0x4, 1)` | Bitwise OR |
| | | | | | |
| 34 | `0x109821b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 35 | `0x109821b` | **MULTIEQUAL** | `(unique, 0x10000045, 1)` | `(unique, 0x10000044, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x109821f` | **CBRANCH** | `` | `(ram, 0x1098229, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x1098227` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 38 | `0x109822e` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x7bc, 4)` | Integer addition |
| | | | | | |
| 39 | `0x1098235` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xccc030, 8), (register, 0x4, 4), (const, 0x30, 4)` | Direct function call |
| | | | | | |
| 40 | `0x1098246` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(stack, 0x4, 4), (const, 0x7ec, 4)` | Integer addition |
| 41 | `0x1098246` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 42 | `0x1098246` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 43 | `0x1098246` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x109824c` | **CBRANCH** | `` | `(ram, 0x1098257, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x1098251` | **INT_OR** | `(register, 0x4, 1)` | `(unique, 0x10000045, 1), (const, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 46 | `0x1098257` | **MULTIEQUAL** | `(unique, 0x10000046, 1)` | `(unique, 0x10000045, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x1098257` | **COPY** | `(register, 0x0, 1)` | `(unique, 0x10000046, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x109825d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_OR** | Bitwise OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |