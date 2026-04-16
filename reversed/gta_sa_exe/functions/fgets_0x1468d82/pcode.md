# P-code Listing: `_fgets`

> **Function:** `_fgets` | **Entry:** `0x1468d82` | **Total ops:** 47

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__filbuf` | `0x146b07d` | — | [method.md](../filbuf_0x146b07d/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |
| FILE * | FILE | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1468d90` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1 | `0x1468d90` | **CBRANCH** | `` | `(ram, 0x1468d96, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1468d92` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1468d94` | **BRANCH** | `` | `(ram, 0x1468dcc, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x1468d96` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 5 | `0x1468d96` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x1468d9a` | **CBRANCH** | `` | `(ram, 0x1468dc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 7 | `0x1468d9a` | **COPY** | `(unique, 0x10000048, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x1468d9f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x1468d9f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffff, 4)` | Integer addition |
| 10 | `0x1468d9f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 11 | `0x1468d9f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x1468d9f` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 13 | `0x1468d9f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000004c, 4), (unique, 0x10000048, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x1468d9f` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x1468d9f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x1468da2` | **CBRANCH** | `` | `(ram, 0x1468dae, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x1468da4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000003f, 4)` | Load value from memory address |
| 18 | `0x1468da4` | **PTRSUB** | `(unique, 0x1000003f, 4)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x1468da6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 20 | `0x1468da6` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000054, 1)` | Zero-extend integer to a larger bit-width |
| 21 | `0x1468da6` | **CAST** | `(unique, 0x10000054, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x1468da9` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x1468daa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000043, 4), (register, 0x...` | Store value to memory address |
| 24 | `0x1468daa` | **PTRSUB** | `(unique, 0x10000043, 4)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x1468dac` | **BRANCH** | `` | `(ram, 0x1468db5, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x1468daf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146b07d, 8), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 27 | `0x1468db5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 28 | `0x1468db5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x1468db8` | **CBRANCH** | `` | `(ram, 0x1468dd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x1468dba` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x0, 1)` | Store value to memory address |
| 31 | `0x1468dba` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 32 | `0x1468dbc` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x1468dbd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x1468dbf` | **CBRANCH** | `` | `(ram, 0x1468dc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x1468dc1` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 36 | `0x1468dc1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x1468dc4` | **CBRANCH** | `` | `(ram, 0x1468d9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 38 | `0x1468dc4` | **COPY** | `(unique, 0x1000004c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x1468dc6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 1)` | Store value to memory address |
| 40 | `0x1468dc6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000048, 4), (register, 0x1c, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x1468dcc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x1468dcc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x1468dcf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 44 | `0x1468dcf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 45 | `0x1468dd0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x1468dd3` | **CBRANCH** | `` | `(ram, 0x1468dc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |