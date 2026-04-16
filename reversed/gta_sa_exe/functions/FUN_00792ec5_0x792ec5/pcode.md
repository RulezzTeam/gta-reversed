# P-code Listing: `FUN_00792ec5`

> **Function:** `FUN_00792ec5` | **Entry:** `0x792ec5` | **Total ops:** 116

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00792ec5` | `0x792ec5` | — | [method.md](../FUN_00792ec5_0x792ec5/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x792ed1` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x792ed3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x792ed8` | **CBRANCH** | `` | `(ram, 0x792ee1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x792eda` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x792edc` | **BRANCH** | `` | `(ram, 0x792fc9, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x792ee1` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 6 | `0x792ee1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x792ee1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x792ee4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x792ee5` | **CBRANCH** | `` | `(ram, 0x792f8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x792eeb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x792eee` | **CBRANCH** | `` | `(ram, 0x792f83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x792ef5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x792ef6` | **CBRANCH** | `` | `(ram, 0x792f5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x792ef8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x792ef9` | **CBRANCH** | `` | `(ram, 0x792f17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x792efc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x792efd` | **CBRANCH** | `` | `(ram, 0x792fc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x792f06` | **INT_ADD** | `(unique, 0x10000102, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 19 | `0x792f06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x792f06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x792f09` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x792f0b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x792ec5, 8), (stack, 0xffffffffffffffe4, 4), (stac...` | Direct function call |
| | | | | | |
| 23 | `0x792f12` | **BRANCH** | `` | `(ram, 0x792fc7, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x792f17` | **INT_ADD** | `(unique, 0x100000f6, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 25 | `0x792f17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x792f17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x792f1a` | **INT_ADD** | `(unique, 0x100000fa, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 28 | `0x792f1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x792f1a` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 30 | `0x792f1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x792f1e` | **INT_ADD** | `(unique, 0x100000fe, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 32 | `0x792f1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x792f1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x792f26` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x792f30` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 36 | `0x792f37` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x792f39` | **BRANCH** | `` | `(ram, 0x792f4b, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x792f3d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x792f3e` | **BRANCH** | `` | `(ram, 0x792f4b, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x792f40` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x792f42` | **BRANCH** | `` | `(ram, 0x792f4a, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x792f44` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x792f46` | **BRANCH** | `` | `(ram, 0x792f4a, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x792f48` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x792f4b` | **INT_NOTEQUAL** | `(unique, 0x100000ca, 1)` | `(unique, 0x100000c6, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 46 | `0x792f4b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4), (register, 0x4,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x792f4d` | **CBRANCH** | `` | `(ram, 0x792fc7, 1), (unique, 0x100000ca, 1)` | Conditional branch based on boolean condition |
| 48 | `0x792f4d` | **MULTIEQUAL** | `(unique, 0x100000c6, 4)` | `(unique, 0x100000d2, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x792f4d` | **MULTIEQUAL** | `(unique, 0x100000cb, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x792f4d` | **COPY** | `(unique, 0x100000d2, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x792f54` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000cb, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 52 | `0x792f56` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000cb, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x792f59` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x100000c6, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 54 | `0x792f5e` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x792f60` | **INT_ADD** | `(unique, 0x100000ea, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 56 | `0x792f60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x792f60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x792f63` | **INT_EQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 59 | `0x792f63` | **CBRANCH** | `` | `(ram, 0x792fc7, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x792f65` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x792f65` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x792f6d` | **INT_MULT** | `(unique, 0x100000ae, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 63 | `0x792f6d` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (unique, 0x100000ae, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x792f71` | **INT_ADD** | `(unique, 0x100000ee, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 65 | `0x792f71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x792f71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x792f74` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x792ec5, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 68 | `0x792f79` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 69 | `0x792f7b` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 70 | `0x792f7c` | **INT_ADD** | `(unique, 0x100000f2, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 71 | `0x792f7c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x792f7c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 73 | `0x792f7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x792f7f` | **CBRANCH** | `` | `(ram, 0x792f65, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x792f86` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 76 | `0x792f86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x792f86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x792f89` | **BRANCH** | `` | `(ram, 0x792f09, 1)` | Unconditional jump to target address |
| | | | | | |
| 79 | `0x792f8e` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 80 | `0x792f8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x792f8e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 82 | `0x792f8e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x792f8e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x792f8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x792f92` | **CBRANCH** | `` | `(ram, 0x792fb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x792f99` | **INT_MULT** | `(unique, 0x100000b6, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 87 | `0x792f99` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (unique, 0x100000b6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x792f9f` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 89 | `0x792f9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x792f9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x792fa2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x792ec5, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 92 | `0x792fa7` | **INT_ADD** | `(unique, 0x100000e2, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 93 | `0x792fa7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x792fa7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x792faa` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 96 | `0x792fac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 97 | `0x792fae` | **CBRANCH** | `` | `(ram, 0x792f8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x792fb0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 99 | `0x792fb0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x792fb0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x792fb2` | **CBRANCH** | `` | `(ram, 0x792fc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x792fb9` | **INT_MULT** | `(unique, 0x100000be, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 103 | `0x792fb9` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (unique, 0x100000be, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x792fc0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x792ec5, 8), (register, 0x18, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 105 | `0x792fc5` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 106 | `0x792fc9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x1c, ...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x792fc9` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 108 | `0x792fc9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 109 | `0x792fc9` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 110 | `0x792fc9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x792fcd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 112 | `0x792fcd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 113 | `0x792fcd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 114 | `0x792fcd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 115 | `0x792fcd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT_MULT** | Integer multiplication |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |