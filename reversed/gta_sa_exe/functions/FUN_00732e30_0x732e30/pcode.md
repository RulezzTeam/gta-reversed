# P-code Listing: `FUN_00732e30`

> **Function:** `FUN_00732e30` | **Entry:** `0x732e30` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0074bda0` | `0x74bda0` | — | [method.md](../FUN_0074bda0_0x74bda0/method.md) | No |
| `FUN_007f1260` | `0x7f1260` | — | [method.md](../FUN_007f1260_0x7f1260/method.md) | No |
| `FUN_0074bdd0` | `0x74bdd0` | — | [method.md](../FUN_0074bdd0_0x74bdd0/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x732e46` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74bda0, 8), (const, 0x4, 4), (const, 0x253f200, 4...` | Direct function call |
| 1 | `0x732e46` | **INDIRECT** | `(ram, 0x8d608c, 4)` | `(ram, 0x8d608c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x732e46` | **INDIRECT** | `(ram, 0x8d6090, 4)` | `(ram, 0x8d6090, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x732e46` | **INDIRECT** | `(ram, 0x8d6094, 4)` | `(ram, 0x8d6094, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x732e46` | **PTRSUB** | `(unique, 0x10000061, 4)` | `(const, 0x0, 4), (const, 0x732150, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x732e46` | **PTRSUB** | `(unique, 0x10000065, 4)` | `(const, 0x0, 4), (const, 0x732170, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x732e46` | **PTRSUB** | `(unique, 0x10000069, 4)` | `(const, 0x0, 4), (const, 0x7321a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x732e66` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f1260, 8), (const, 0x4, 4), (const, 0x253f202, 4...` | Direct function call |
| 8 | `0x732e66` | **INDIRECT** | `(ram, 0x8d608c, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x732e66` | **INDIRECT** | `(ram, 0x8d6090, 4)` | `(ram, 0x8d6090, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x732e66` | **INDIRECT** | `(ram, 0x8d6094, 4)` | `(ram, 0x8d6094, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x732e66` | **PTRSUB** | `(unique, 0x1000006d, 4)` | `(const, 0x0, 4), (const, 0x7321b0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x732e66` | **PTRSUB** | `(unique, 0x10000071, 4)` | `(const, 0x0, 4), (const, 0x7321d0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x732e66` | **PTRSUB** | `(unique, 0x10000075, 4)` | `(const, 0x0, 4), (const, 0x7321f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x732e86` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74bdd0, 8), (const, 0x8, 4), (const, 0x253f201, 4...` | Direct function call |
| 15 | `0x732e86` | **INDIRECT** | `(ram, 0x8d608c, 4)` | `(ram, 0x8d608c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x732e86` | **INDIRECT** | `(ram, 0x8d6090, 4)` | `(register, 0x0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x732e86` | **INDIRECT** | `(ram, 0x8d6094, 4)` | `(ram, 0x8d6094, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x732e86` | **PTRSUB** | `(unique, 0x10000079, 4)` | `(const, 0x0, 4), (const, 0x732200, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x732e86` | **PTRSUB** | `(unique, 0x1000007d, 4)` | `(const, 0x0, 4), (const, 0x732220, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x732e86` | **PTRSUB** | `(unique, 0x10000081, 4)` | `(const, 0x0, 4), (const, 0x732e10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x732e94` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d608c, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x732e97` | **COPY** | `(ram, 0x8d6094, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x732e9c` | **CBRANCH** | `` | `(ram, 0x732ea9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x732e9e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x732ea1` | **CBRANCH** | `` | `(ram, 0x732ea9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x732ea3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x732ea8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 28 | `0x732ea8` | **COPY** | `(ram, 0x8d608c, 4)` | `(ram, 0x8d608c, 4)` | Direct copy/assignment of a value |
| 29 | `0x732ea8` | **COPY** | `(ram, 0x8d6090, 4)` | `(ram, 0x8d6090, 4)` | Direct copy/assignment of a value |
| 30 | `0x732ea8` | **COPY** | `(ram, 0x8d6094, 4)` | `(ram, 0x8d6094, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x732ea9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x732eab` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 33 | `0x732eab` | **COPY** | `(ram, 0x8d608c, 4)` | `(ram, 0x8d608c, 4)` | Direct copy/assignment of a value |
| 34 | `0x732eab` | **COPY** | `(ram, 0x8d6090, 4)` | `(ram, 0x8d6090, 4)` | Direct copy/assignment of a value |
| 35 | `0x732eab` | **COPY** | `(ram, 0x8d6094, 4)` | `(ram, 0x8d6094, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |