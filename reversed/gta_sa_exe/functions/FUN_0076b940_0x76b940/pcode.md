# P-code Listing: `FUN_0076b940`

> **Function:** `FUN_0076b940` | **Entry:** `0x76b940` | **Total ops:** 79

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0076b87f` | `0x76b87f` | — | [method.md](../FUN_0076b87f_0x76b87f/method.md) | No |
| `FUN_0076b5ef` | `0x76b5ef` | — | [method.md](../FUN_0076b5ef_0x76b5ef/method.md) | No |
| `FUN_0076b4fd` | `0x76b4fd` | — | [method.md](../FUN_0076b4fd_0x76b4fd/method.md) | No |
| `FUN_00825a79` | `0x825a79` | — | [method.md](../FUN_00825a79_0x825a79/method.md) | No |
| `_free` | `0x82413f` | — | [method.md](../free_0x82413f/method.md) | No |
| `__controlfp` | `0x825136` | — | [method.md](../controlfp_0x825136/method.md) | No |
| `FUN_0076e41d` | `0x76e41d` | — | [method.md](../FUN_0076e41d_0x76e41d/method.md) | No |
| `FUN_0076e396` | `0x76e396` | — | [method.md](../FUN_0076e396_0x76e396/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76b944` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 1 | `0x76b944` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x76b944` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x76b94a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x76b94c` | **CBRANCH** | `` | `(ram, 0x76b953, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x76b94e` | **LOAD** | `(unique, 0x100000c5, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 6 | `0x76b94e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x76b951` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 8 | `0x76b951` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 9 | `0x76b953` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 10 | `0x76b953` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x76b953` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x76b956` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x76b958` | **CBRANCH** | `` | `(ram, 0x76b95f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x76b95a` | **LOAD** | `(unique, 0x100000cd, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 15 | `0x76b95a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x76b95d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 17 | `0x76b95d` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 18 | `0x76b95f` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 19 | `0x76b95f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x76b95f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x76b962` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x76b964` | **CBRANCH** | `` | `(ram, 0x76b96c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x76b967` | **CALL** | `` | `(ram, 0x76b87f, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 24 | `0x76b96c` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 25 | `0x76b96c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x76b96c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x76b96f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x76b971` | **CBRANCH** | `` | `(ram, 0x76b979, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x76b974` | **CALL** | `` | `(ram, 0x76b5ef, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 30 | `0x76b979` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 31 | `0x76b979` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x76b979` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x76b97c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x76b97e` | **CBRANCH** | `` | `(ram, 0x76b986, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x76b981` | **CALL** | `` | `(ram, 0x76b4fd, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 36 | `0x76b986` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 37 | `0x76b986` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 38 | `0x76b986` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x76b98c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x76b98e` | **CBRANCH** | `` | `(ram, 0x76b9ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x76b993` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x76b994` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x877778, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x76b99b` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 44 | `0x76b99b` | **COPY** | `(unique, 0x100000b1, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 45 | `0x76b99b` | **COPY** | `(unique, 0x100000b9, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x76b99d` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 47 | `0x76b99d` | **CBRANCH** | `` | `(ram, 0x76b99f, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 48 | `0x76b99d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 49 | `0x76b99d` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x76b99d` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x76b99d` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 52 | `0x76b99d` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 53 | `0x76b99d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 54 | `0x76b99d` | **CBRANCH** | `` | `(ram, 0x76b99d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 55 | `0x76b99d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x76b99d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000b1, 4), (unique, 0x100000b5, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x76b99d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000b9, 4), (unique, 0x100000bd, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x76b99d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x76b99d` | **COPY** | `(unique, 0x100000b5, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 60 | `0x76b99d` | **COPY** | `(unique, 0x100000bd, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x76b99f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x76b9a0` | **CBRANCH** | `` | `(ram, 0x76b9ac, 1), (unique, 0x100000af, 1)` | Conditional branch based on boolean condition |
| 63 | `0x76b9a0` | **BOOL_NEGATE** | `(unique, 0x100000af, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 64 | `0x76b9a5` | **CALL** | `` | `(ram, 0x825a79, 8), (const, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 65 | `0x76b9ac` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 66 | `0x76b9ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 67 | `0x76b9ac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x76b9b2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x76b9b4` | **CBRANCH** | `` | `(ram, 0x76b9bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x76b9b7` | **CALL** | `` | `(ram, 0x82413f, 8), (unique, 0x17200, 4)` | Direct function call |
| 71 | `0x76b9b7` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 72 | `0x76b9c2` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(register, 0x4, 4), (const, 0x88, 4)` | Integer addition |
| 73 | `0x76b9c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 74 | `0x76b9c2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x76b9c8` | **CALL** | `` | `(ram, 0x825136, 8), (unique, 0x17200, 4), (const, 0x30000...` | Direct function call |
| | | | | | |
| 76 | `0x76b9d2` | **CALL** | `` | `(ram, 0x76e41d, 8)` | Direct function call |
| | | | | | |
| 77 | `0x76b9db` | **CALL** | `` | `(ram, 0x76e396, 8)` | Direct function call |
| 78 | `0x76b9db` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |