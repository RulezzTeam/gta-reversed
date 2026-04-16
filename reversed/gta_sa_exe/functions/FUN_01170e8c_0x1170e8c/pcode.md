# P-code Listing: `FUN_01170e8c`

> **Function:** `FUN_01170e8c` | **Entry:** `0x1170e8c` | **Total ops:** 82

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FID_conflict:__time32` | `0x115d0de` | — | [method.md](../FID_conflict_time32_0x115d0de/method.md) | No |
| `FUN_0115d182` | `0x115d182` | — | [method.md](../FUN_0115d182_0x115d182/method.md) | No |
| `FUN_0115d18c` | `0x115d18c` | — | [method.md](../FUN_0115d18c_0x115d18c/method.md) | No |
| `?` | `0x17676855` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| undefined4 | undefined4 | — |
| undefined2 | undefined2 | — |
| byte | byte | — |
| undefined8 | undefined8 | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1170e8c` | **SUBPIECE** | `(stack, 0x35, 4)` | `(stack, 0x34, 8), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1 | `0x1170e9d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422b08, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x1170ea4` | **CBRANCH** | `` | `(ram, 0x1170ec3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1170ea8` | **CALL** | `` | `(ram, 0x115d0de, 8), (const, 0x0, 4)` | Direct function call |
| 4 | `0x1170ea8` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1170ea8` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1170ea8` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1170ea8` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1170ea8` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1170ea8` | **INDIRECT** | `(ram, 0x1422b08, 4)` | `(ram, 0x1422b08, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x1170eb0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x1170eb1` | **CALL** | `` | `(ram, 0x115d182, 8)` | Direct function call |
| 12 | `0x1170eb1` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1170eb1` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1170eb1` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1170eb1` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1170eb1` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1170eb1` | **INDIRECT** | `(ram, 0x1422b08, 4)` | `(ram, 0x1422b08, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x1170eb6` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xfffffffb, 4), (register, 0x10, 4)` | Unsigned integer less-than (<) |
| 19 | `0x1170eb6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000694, 4), (unique, 0x10000698, 4)` | Integer equality comparison (==) |
| 20 | `0x1170eb6` | **PTRSUB** | `(unique, 0x10000694, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x1170eb6` | **PTRSUB** | `(unique, 0x10000698, 4)` | `(const, 0x0, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x1170eb9` | **COPY** | `(ram, 0x1422b08, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x1170ec3` | **CALL** | `` | `(ram, 0x115d18c, 8)` | Direct function call |
| 24 | `0x1170ec3` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1170ec3` | **MULTIEQUAL** | `(register, 0x104, 2)` | `(register, 0x104, 2), (register, 0x104, 2)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x1170ec3` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1170ec3` | **BOOL_AND** | `(register, 0x200, 1)` | `(register, 0x206, 1), (register, 0x200, 1)` | Boolean AND |
| 28 | `0x1170ec3` | **INDIRECT** | `(register, 0x206, 1)` | `(register, 0x206, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1170ec3` | **BOOL_AND** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | Boolean AND |
| 30 | `0x1170ec3` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1170ec3` | **MULTIEQUAL** | `(register, 0x211, 1)` | `(register, 0x211, 1), (register, 0x211, 1)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x1170ec3` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1170ec3` | **MULTIEQUAL** | `(register, 0x212, 1)` | `(register, 0x212, 1), (register, 0x212, 1)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x1170ec3` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1170ec3` | **MULTIEQUAL** | `(register, 0x213, 1)` | `(register, 0x213, 1), (register, 0x213, 1)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x1170ec3` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1170ec3` | **MULTIEQUAL** | `(register, 0x214, 1)` | `(register, 0x214, 1), (register, 0x214, 1)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x1170ec3` | **INDIRECT** | `(ram, 0x1422b08, 4)` | `(ram, 0x1422b08, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1170ec3` | **MULTIEQUAL** | `(ram, 0x1422b08, 4)` | `(ram, 0x1422b08, 4), (ram, 0x1422b08, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x1170fa1` | **INT_AND** | `(unique, 0x45e00, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Bitwise AND |
| 41 | `0x1170fa1` | **INT_AND** | `(unique, 0x46a00, 1)` | `(register, 0x200, 1), (const, 0x1, 1)` | Bitwise AND |
| 42 | `0x1170fa1` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 43 | `0x1170fa1` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 44 | `0x1170fa1` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 45 | `0x1170fa1` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x1170fa1` | **INT_OR** | `(unique, 0x100003a1, 2)` | `(unique, 0x10000685, 2), (unique, 0x10000687, 2)` | Bitwise OR |
| 47 | `0x1170fa1` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 48 | `0x1170fa1` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x1170fa1` | **INT_OR** | `(unique, 0x1000039d, 2)` | `(unique, 0x100003a1, 2), (unique, 0x10000683, 2)` | Bitwise OR |
| 50 | `0x1170fa1` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 51 | `0x1170fa1` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 52 | `0x1170fa1` | **INT_OR** | `(stack, 0xfffffffffffffff6, 2)` | `(unique, 0x1000039d, 2), (unique, 0x10000681, 2)` | Bitwise OR |
| 53 | `0x1170fa1` | **INT_MULT** | `(unique, 0x10000681, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 54 | `0x1170fa1` | **INT_MULT** | `(unique, 0x10000683, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 55 | `0x1170fa1` | **INT_MULT** | `(unique, 0x10000685, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 56 | `0x1170fa1` | **INT_MULT** | `(unique, 0x10000687, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 57 | `0x1170fb3` | **CALL** | `` | `(ram, 0x17676855, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |
| 58 | `0x1170fb3` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1170fb3` | **INDIRECT** | `(register, 0x200, 1)` | `(unique, 0x10000137, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1170fb3` | **INDIRECT** | `(register, 0x206, 1)` | `(unique, 0x10000119, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1170fb3` | **INDIRECT** | `(ram, 0x1422b08, 4)` | `(ram, 0x1422b08, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x1170fb4` | **INT_NOTEQUAL** | `(unique, 0x10000119, 1)` | `(unique, 0x45e00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 63 | `0x1170fb4` | **INT_NOTEQUAL** | `(unique, 0x10000137, 1)` | `(unique, 0x46a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x1170fb7` | **PIECE** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff6, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 65 | `0x1170fb9` | **INT_AND** | `(unique, 0x45e00, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Bitwise AND |
| 66 | `0x1170fb9` | **INT_AND** | `(unique, 0x46a00, 1)` | `(register, 0x200, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 67 | `0x1170fcc` | **INT_NOTEQUAL** | `(unique, 0x1000042f, 1)` | `(unique, 0x45e00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 68 | `0x1170fcc` | **INT_NOTEQUAL** | `(unique, 0x1000044d, 1)` | `(unique, 0x46a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x1170fda` | **COPY** | `(unique, 0x10000088, 2)` | `(const, 0x61, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x1170ff7` | **MULTIEQUAL** | `(unique, 0x10000084, 2)` | `(unique, 0x10000088, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x1171003` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0x10000084, 2), (const, 0xffff, 2)` | Integer addition |
| 72 | `0x1171003` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x1171008` | **CBRANCH** | `` | `(ram, 0x1170ff6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x1171030` | **CBRANCH** | `` | `(ram, 0x1171043, 1), (unique, 0x100006a3, 1)` | Conditional branch based on boolean condition |
| 75 | `0x1171030` | **BOOL_OR** | `(unique, 0x100006a3, 1)` | `(unique, 0x1000044d, 1), (unique, 0x1000042f, 1)` | Boolean OR |
| | | | | | |
| 76 | `0x117103c` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 77 | `0x117103c` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (stack, 0x35, 4)` | Concatenate two values into a larger one |
| 78 | `0x117103c` | **COPY** | `(ram, 0x1422b08, 4)` | `(ram, 0x1422b08, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x117104d` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 80 | `0x117104d` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (stack, 0x35, 4)` | Concatenate two values into a larger one |
| 81 | `0x117104d` | **COPY** | `(ram, 0x1422b08, 4)` | `(ram, 0x1422b08, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LESS** | Unsigned integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BOOL_AND** | Boolean AND |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PIECE** | Concatenate two values into a larger one |
| **INT_ADD** | Integer addition |
| **BOOL_OR** | Boolean OR |
| **RETURN** | Return from current function |