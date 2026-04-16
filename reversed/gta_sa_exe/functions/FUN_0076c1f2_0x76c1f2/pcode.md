# P-code Listing: `FUN_0076c1f2`

> **Function:** `FUN_0076c1f2` | **Entry:** `0x76c1f2` | **Total ops:** 47

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0076eb84` | `0x76eb84` | — | [method.md](../FUN_0076eb84_0x76eb84/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76c1f5` | **INT_ADD** | `(unique, 0x1000004f, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 1 | `0x76c1f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x76c1f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x76c1f8` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 4 | `0x76c1f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x76c1f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x76c1fb` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x76c1fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x76c1ff` | **CBRANCH** | `` | `(ram, 0x76c20d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x76c201` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x8778e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x76c206` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x5e5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x76c20b` | **BRANCH** | `` | `(ram, 0x76c21c, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x76c20d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x76c20d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x76c20d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x76c210` | **CBRANCH** | `` | `(ram, 0x76c23a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x76c212` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x8778bc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x76c217` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x5ea, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x76c21c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 19 | `0x76c21c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x76c21c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x76c220` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 22 | `0x76c224` | **CALL** | `` | `(ram, 0x76eb84, 8), (unique, 0x6600, 4), (unique, 0x6600,...` | Direct function call |
| | | | | | |
| 23 | `0x76c22c` | **INT_ADD** | `(unique, 0x1000005b, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 24 | `0x76c22c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 25 | `0x76c22c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x76c233` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x76c239` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 28 | `0x76c23c` | **COPY** | `(register, 0x8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x76c23d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 30 | `0x76c23d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x76c23f` | **CBRANCH** | `` | `(ram, 0x76c248, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 32 | `0x76c23f` | **COPY** | `(unique, 0x10000043, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x76c241` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x76c241` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 35 | `0x76c241` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x76c244` | **CBRANCH** | `` | `(ram, 0x76c248, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x76c246` | **COPY** | `(unique, 0x1000004b, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x76c248` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 39 | `0x76c248` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 40 | `0x76c248` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000043, 4), (unique, 0x10000043, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x76c248` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x76c24b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Store value to memory address |
| | | | | | |
| 43 | `0x76c24d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 44 | `0x76c24d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x76c250` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x76c253` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |