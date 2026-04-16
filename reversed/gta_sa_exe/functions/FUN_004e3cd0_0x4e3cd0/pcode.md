# P-code Listing: `FUN_004e3cd0`

> **Function:** `FUN_004e3cd0` | **Entry:** `0x4e3cd0` | **Total ops:** 251

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 | undefined2 | — |
| byte * | byte | — |
| bool | bool | — |
| short | short | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e3ce2` | **BRANCHIND** | `` | `(stack, 0x8, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1 | `0x4e3ced` | **COPY** | `(register, 0x14, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x4e3cef` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x8ae6a8, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x4e3cef` | **COPY** | `(unique, 0x100000c0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 4 | `0x4e3cef` | **COPY** | `(unique, 0x100000fc, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4e3cf8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 6 | `0x4e3cf8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000bc, 4), (unique, 0x100000c0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x4e3cf8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x4e3cf8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000f8, 4), (unique, 0x100000fc, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x4e3cf8` | **MULTIEQUAL** | `(register, 0x14, 2)` | `(register, 0x14, 2), (register, 0x14, 2), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x4e3cfc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 11 | `0x4e3cfc` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 12 | `0x4e3cfc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x4e3cfe` | **CBRANCH** | `` | `(ram, 0x4e3d1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x4e3d00` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x4e3d02` | **CBRANCH** | `` | `(ram, 0x4e3d18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4e3d04` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4e3d04` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 18 | `0x4e3d09` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x4e3d09` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x4e3d09` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 21 | `0x4e3d09` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x4e3d0c` | **CBRANCH** | `` | `(ram, 0x4e3d1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x4e3d0e` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x4e3d11` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x4e3d14` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x4e3d16` | **CBRANCH** | `` | `(ram, 0x4e3cf8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 27 | `0x4e3d16` | **COPY** | `(unique, 0x100000bc, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 28 | `0x4e3d16` | **COPY** | `(unique, 0x100000f8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x4e3d18` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x4e3d1a` | **BRANCH** | `` | `(ram, 0x4e3d21, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x4e3d1c` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x4e3d1c` | **INT_NOTEQUAL** | `(unique, 0x49100, 1)` | `(unique, 0x48c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x4e3d1c` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x4e3d1e` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(unique, 0x49100, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x4e3d1e` | **INT_SUB** | `(unique, 0x49000, 4)` | `(const, 0x1, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| 36 | `0x4e3d1e` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x49000, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 37 | `0x4e3d21` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x4e3d21` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x4e3d23` | **CBRANCH** | `` | `(ram, 0x4e3d3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x4e3d25` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x4e3d28` | **INT_ADD** | `(register, 0x14, 2)` | `(register, 0x14, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 42 | `0x4e3d2f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x8af6fb, 4), (unique, 0x10000114, 4)` | Signed integer less-than (<) |
| 43 | `0x4e3d2f` | **CBRANCH** | `` | `(ram, 0x4e3cf4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 44 | `0x4e3d2f` | **COPY** | `(unique, 0x100000c4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 45 | `0x4e3d2f` | **COPY** | `(unique, 0x10000100, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 46 | `0x4e3d2f` | **CAST** | `(unique, 0x10000114, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4e3d34` | **COPY** | `(register, 0x0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x4e3d39` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 49 | `0x4e3d3c` | **COPY** | `(register, 0x0, 2)` | `(register, 0x14, 2)` | Direct copy/assignment of a value |
| 50 | `0x4e3d3c` | **COPY** | `(register, 0x0, 2)` | `(register, 0x14, 2)` | Direct copy/assignment of a value |
| 51 | `0x4e3d3c` | **COPY** | `(register, 0x0, 2)` | `(register, 0x14, 2)` | Direct copy/assignment of a value |
| 52 | `0x4e3d3c` | **COPY** | `(register, 0x0, 2)` | `(register, 0x14, 2)` | Direct copy/assignment of a value |
| 53 | `0x4e3d3c` | **COPY** | `(register, 0x0, 2)` | `(register, 0x14, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x4e3d41` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 55 | `0x4e3d41` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 56 | `0x4e3d41` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 57 | `0x4e3d41` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 58 | `0x4e3d41` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 59 | `0x4e3d46` | **COPY** | `(register, 0x14, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x4e3d48` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x8ba0d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x4e3d4d` | **COPY** | `(unique, 0x100000b4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 62 | `0x4e3d4d` | **COPY** | `(unique, 0x100000f0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x4e3d54` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 64 | `0x4e3d54` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000b0, 4), (unique, 0x100000b4, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x4e3d54` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x4e3d54` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000ec, 4), (unique, 0x100000f0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x4e3d54` | **MULTIEQUAL** | `(register, 0x14, 2)` | `(register, 0x14, 2), (register, 0x14, 2), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x4e3d58` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 69 | `0x4e3d58` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 70 | `0x4e3d58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x4e3d5a` | **CBRANCH** | `` | `(ram, 0x4e3d78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x4e3d5c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x4e3d5e` | **CBRANCH** | `` | `(ram, 0x4e3d74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x4e3d60` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 75 | `0x4e3d60` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 76 | `0x4e3d65` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 77 | `0x4e3d65` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x4e3d65` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 79 | `0x4e3d65` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 80 | `0x4e3d68` | **CBRANCH** | `` | `(ram, 0x4e3d78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x4e3d6a` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x4e3d6d` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x4e3d70` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0x4e3d72` | **CBRANCH** | `` | `(ram, 0x4e3d54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 85 | `0x4e3d72` | **COPY** | `(unique, 0x100000b0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 86 | `0x4e3d72` | **COPY** | `(unique, 0x100000ec, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x4e3d74` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x4e3d76` | **BRANCH** | `` | `(ram, 0x4e3d7d, 1)` | Unconditional jump to target address |
| | | | | | |
| 89 | `0x4e3d78` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 90 | `0x4e3d78` | **INT_NOTEQUAL** | `(unique, 0x49100, 1)` | `(unique, 0x48c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 91 | `0x4e3d78` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x4e3d7a` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(unique, 0x49100, 1)` | Zero-extend integer to a larger bit-width |
| 93 | `0x4e3d7a` | **INT_SUB** | `(unique, 0x49000, 4)` | `(const, 0x1, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| 94 | `0x4e3d7a` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x49000, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 95 | `0x4e3d7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 96 | `0x4e3d7d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x4e3d7f` | **CBRANCH** | `` | `(ram, 0x4e3d3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x4e3d81` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x4e3d84` | **INT_ADD** | `(register, 0x14, 2)` | `(register, 0x14, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 100 | `0x4e3d8b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x8ba46f, 4), (unique, 0x10000110, 4)` | Signed integer less-than (<) |
| 101 | `0x4e3d8b` | **CBRANCH** | `` | `(ram, 0x4e3d50, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 102 | `0x4e3d8b` | **COPY** | `(unique, 0x100000b8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 103 | `0x4e3d8b` | **COPY** | `(unique, 0x100000f4, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 104 | `0x4e3d8b` | **CAST** | `(unique, 0x10000110, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x4e3d90` | **COPY** | `(register, 0x0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x4e3d95` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 107 | `0x4e3d9a` | **COPY** | `(register, 0x14, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x4e3d9c` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x8bbd40, 4)` | Pointer subtraction or struct field offset access |
| 109 | `0x4e3d9c` | **COPY** | `(unique, 0x100000a8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 110 | `0x4e3d9c` | **COPY** | `(unique, 0x100000e4, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x4e3da5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 112 | `0x4e3da5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000a4, 4), (unique, 0x100000a8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x4e3da5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x4e3da5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000e0, 4), (unique, 0x100000e4, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x4e3da5` | **MULTIEQUAL** | `(register, 0x14, 2)` | `(register, 0x14, 2), (register, 0x14, 2), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x4e3da9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 117 | `0x4e3da9` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 118 | `0x4e3da9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 119 | `0x4e3dab` | **CBRANCH** | `` | `(ram, 0x4e3dc9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x4e3dad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 121 | `0x4e3daf` | **CBRANCH** | `` | `(ram, 0x4e3dc5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x4e3db1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 123 | `0x4e3db1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 124 | `0x4e3db6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 125 | `0x4e3db6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x4e3db6` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 127 | `0x4e3db6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 128 | `0x4e3db9` | **CBRANCH** | `` | `(ram, 0x4e3dc9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x4e3dbb` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x4e3dbe` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x4e3dc1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 132 | `0x4e3dc3` | **CBRANCH** | `` | `(ram, 0x4e3da5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 133 | `0x4e3dc3` | **COPY** | `(unique, 0x100000a4, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 134 | `0x4e3dc3` | **COPY** | `(unique, 0x100000e0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x4e3dc5` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x4e3dc7` | **BRANCH** | `` | `(ram, 0x4e3dce, 1)` | Unconditional jump to target address |
| | | | | | |
| 137 | `0x4e3dc9` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 138 | `0x4e3dc9` | **INT_NOTEQUAL** | `(unique, 0x49100, 1)` | `(unique, 0x48c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 139 | `0x4e3dc9` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 140 | `0x4e3dcb` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(unique, 0x49100, 1)` | Zero-extend integer to a larger bit-width |
| 141 | `0x4e3dcb` | **INT_SUB** | `(unique, 0x49000, 4)` | `(const, 0x1, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| 142 | `0x4e3dcb` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x49000, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 143 | `0x4e3dce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 144 | `0x4e3dce` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 145 | `0x4e3dd0` | **CBRANCH** | `` | `(ram, 0x4e3d3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x4e3dd6` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x4e3dd9` | **INT_ADD** | `(register, 0x14, 2)` | `(register, 0x14, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 148 | `0x4e3de0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x8bbecf, 4), (unique, 0x1000010c, 4)` | Signed integer less-than (<) |
| 149 | `0x4e3de0` | **CBRANCH** | `` | `(ram, 0x4e3da1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 150 | `0x4e3de0` | **COPY** | `(unique, 0x100000ac, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 151 | `0x4e3de0` | **COPY** | `(unique, 0x100000e8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 152 | `0x4e3de0` | **CAST** | `(unique, 0x1000010c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x4e3de5` | **COPY** | `(register, 0x0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x4e3dea` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 155 | `0x4e3def` | **COPY** | `(register, 0x14, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x4e3df1` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x8be1a8, 4)` | Pointer subtraction or struct field offset access |
| 157 | `0x4e3df1` | **COPY** | `(unique, 0x1000009c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 158 | `0x4e3df1` | **COPY** | `(unique, 0x100000d8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x4e3e00` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 160 | `0x4e3e00` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000098, 4), (unique, 0x1000009c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x4e3e00` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x4e3e00` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000d4, 4), (unique, 0x100000d8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x4e3e00` | **MULTIEQUAL** | `(register, 0x14, 2)` | `(register, 0x14, 2), (register, 0x14, 2), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 164 | `0x4e3e04` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 165 | `0x4e3e04` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 166 | `0x4e3e04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 167 | `0x4e3e06` | **CBRANCH** | `` | `(ram, 0x4e3e24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x4e3e08` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 169 | `0x4e3e0a` | **CBRANCH** | `` | `(ram, 0x4e3e20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x4e3e0c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 171 | `0x4e3e0c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 172 | `0x4e3e11` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 173 | `0x4e3e11` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x4e3e11` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 175 | `0x4e3e11` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 176 | `0x4e3e14` | **CBRANCH** | `` | `(ram, 0x4e3e24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x4e3e16` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x4e3e19` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x4e3e1c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 180 | `0x4e3e1e` | **CBRANCH** | `` | `(ram, 0x4e3e00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 181 | `0x4e3e1e` | **COPY** | `(unique, 0x10000098, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 182 | `0x4e3e1e` | **COPY** | `(unique, 0x100000d4, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x4e3e20` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x4e3e22` | **BRANCH** | `` | `(ram, 0x4e3e29, 1)` | Unconditional jump to target address |
| | | | | | |
| 185 | `0x4e3e24` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 186 | `0x4e3e24` | **INT_NOTEQUAL** | `(unique, 0x49100, 1)` | `(unique, 0x48c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 187 | `0x4e3e24` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 188 | `0x4e3e26` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(unique, 0x49100, 1)` | Zero-extend integer to a larger bit-width |
| 189 | `0x4e3e26` | **INT_SUB** | `(unique, 0x49000, 4)` | `(const, 0x1, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| 190 | `0x4e3e26` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x49000, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 191 | `0x4e3e29` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 192 | `0x4e3e29` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 193 | `0x4e3e2b` | **CBRANCH** | `` | `(ram, 0x4e3d3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x4e3e31` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 195 | `0x4e3e34` | **INT_ADD** | `(register, 0x14, 2)` | `(register, 0x14, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 196 | `0x4e3e3b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x8be5b7, 4), (unique, 0x10000108, 4)` | Signed integer less-than (<) |
| 197 | `0x4e3e3b` | **CBRANCH** | `` | `(ram, 0x4e3df6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 198 | `0x4e3e3b` | **COPY** | `(unique, 0x100000a0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 199 | `0x4e3e3b` | **COPY** | `(unique, 0x100000dc, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 200 | `0x4e3e3b` | **CAST** | `(unique, 0x10000108, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x4e3e40` | **COPY** | `(register, 0x0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x4e3e45` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 203 | `0x4e3e4a` | **COPY** | `(register, 0x14, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x4e3e4c` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x8c4120, 4)` | Pointer subtraction or struct field offset access |
| 205 | `0x4e3e4c` | **COPY** | `(unique, 0x10000090, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 206 | `0x4e3e4c` | **COPY** | `(unique, 0x100000cc, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x4e3e55` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 208 | `0x4e3e55` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000008c, 4), (unique, 0x10000090, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x4e3e55` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x4e3e55` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000c8, 4), (unique, 0x100000cc, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x4e3e55` | **MULTIEQUAL** | `(register, 0x14, 2)` | `(register, 0x14, 2), (register, 0x14, 2), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 212 | `0x4e3e59` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 213 | `0x4e3e59` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 214 | `0x4e3e59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 215 | `0x4e3e5b` | **CBRANCH** | `` | `(ram, 0x4e3e79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x4e3e5d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 217 | `0x4e3e5f` | **CBRANCH** | `` | `(ram, 0x4e3e75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x4e3e61` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 219 | `0x4e3e61` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 220 | `0x4e3e66` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 221 | `0x4e3e66` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x4e3e66` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 223 | `0x4e3e66` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 224 | `0x4e3e69` | **CBRANCH** | `` | `(ram, 0x4e3e79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x4e3e6b` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 226 | `0x4e3e6e` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 227 | `0x4e3e71` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 228 | `0x4e3e73` | **CBRANCH** | `` | `(ram, 0x4e3e55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 229 | `0x4e3e73` | **COPY** | `(unique, 0x1000008c, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 230 | `0x4e3e73` | **COPY** | `(unique, 0x100000c8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x4e3e75` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x4e3e77` | **BRANCH** | `` | `(ram, 0x4e3e7e, 1)` | Unconditional jump to target address |
| | | | | | |
| 233 | `0x4e3e79` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 234 | `0x4e3e79` | **INT_NOTEQUAL** | `(unique, 0x49100, 1)` | `(unique, 0x48c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 235 | `0x4e3e79` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 236 | `0x4e3e7b` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(unique, 0x49100, 1)` | Zero-extend integer to a larger bit-width |
| 237 | `0x4e3e7b` | **INT_SUB** | `(unique, 0x49000, 4)` | `(const, 0x1, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| 238 | `0x4e3e7b` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x49000, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 239 | `0x4e3e7e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 240 | `0x4e3e7e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 241 | `0x4e3e80` | **CBRANCH** | `` | `(ram, 0x4e3d3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x4e3e86` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 243 | `0x4e3e89` | **INT_ADD** | `(register, 0x14, 2)` | `(register, 0x14, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 244 | `0x4e3e90` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000104, 4), (const, 0x8c4288, 4)` | Signed integer less-than (<) |
| 245 | `0x4e3e90` | **CBRANCH** | `` | `(ram, 0x4e3e51, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 246 | `0x4e3e90` | **COPY** | `(unique, 0x10000094, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 247 | `0x4e3e90` | **COPY** | `(unique, 0x100000d0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 248 | `0x4e3e90` | **CAST** | `(unique, 0x10000104, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x4e3e95` | **COPY** | `(register, 0x0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 250 | `0x4e3e9a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |