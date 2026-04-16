# P-code Listing: `FUN_007a5eea`

> **Function:** `FUN_007a5eea` | **Entry:** `0x7a5eea` | **Total ops:** 166

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007899a1` | `0x7899a1` | — | [method.md](../FUN_007899a1_0x7899a1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint * | uint | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a5ef4` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7a5efb` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7a5efe` | **INT_EQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x7a5efe` | **CBRANCH** | `` | `(ram, 0x7a5f18, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7a5f00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x7a5f02` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 6 | `0x7a5f02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x7a5f02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7a5f05` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 9 | `0x7a5f05` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 10 | `0x7a5f05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 11 | `0x7a5f05` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x7a5f08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x7a5f0a` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 14 | `0x7a5f0a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x7a5f0a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 16 | `0x7a5f0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7a5f0d` | **CBRANCH** | `` | `(ram, 0x7a5f18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x7a5f0f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xf0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x7a5f16` | **BRANCH** | `` | `(ram, 0x7a5f94, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x7a5f18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x7a5f1a` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 22 | `0x7a5f1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x7a5f1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x7a5f1d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 25 | `0x7a5f1d` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 26 | `0x7a5f1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 27 | `0x7a5f1d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x7a5f20` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(unique, 0x17200, 4), (const, 0x21, 4)` | Integer addition |
| 29 | `0x7a5f20` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x7a5f20` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 31 | `0x7a5f20` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 32 | `0x7a5f20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x7a5f24` | **CBRANCH** | `` | `(ram, 0x7a5f2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x7a5f26` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x100000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x7a5f2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x7a5f30` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 37 | `0x7a5f30` | **CBRANCH** | `` | `(ram, 0x7a5f94, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x7a5f32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 39 | `0x7a5f32` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x7a5f32` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x7a5f32` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (register, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x7a5f35` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 43 | `0x7a5f35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x7a5f35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x7a5f38` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 46 | `0x7a5f38` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 47 | `0x7a5f38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 48 | `0x7a5f38` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x7a5f3b` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 50 | `0x7a5f3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x7a5f3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x7a5f3e` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x7a5f40` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x7a5f42` | **CBRANCH** | `` | `(ram, 0x7a5f62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x7a5f44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x7a5f45` | **CBRANCH** | `` | `(ram, 0x7a5f5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x7a5f47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x7a5f48` | **CBRANCH** | `` | `(ram, 0x7a5f54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x7a5f4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x7a5f4b` | **CBRANCH** | `` | `(ram, 0x7a5f67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x7a5f4d` | **COPY** | `(register, 0xc, 4)` | `(const, 0x80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x7a5f52` | **BRANCH** | `` | `(ram, 0x7a5f67, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x7a5f54` | **COPY** | `(register, 0xc, 4)` | `(const, 0x40000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x7a5f59` | **BRANCH** | `` | `(ram, 0x7a5f67, 1)` | Unconditional jump to target address |
| | | | | | |
| 65 | `0x7a5f5b` | **COPY** | `(register, 0xc, 4)` | `(const, 0x20000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x7a5f60` | **BRANCH** | `` | `(ram, 0x7a5f67, 1)` | Unconditional jump to target address |
| | | | | | |
| 67 | `0x7a5f62` | **COPY** | `(register, 0xc, 4)` | `(const, 0x10000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x7a5f67` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0xc, 4)` | Bitwise AND |
| 69 | `0x7a5f67` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 70 | `0x7a5f67` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x7a5f6a` | **CBRANCH** | `` | `(ram, 0x7a5f8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x7a5f80` | **CALL** | `` | `(ram, 0x7899a1, 8)` | Direct function call |
| | | | | | |
| 73 | `0x7a5f8b` | **INT_OR** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 74 | `0x7a5f8e` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 75 | `0x7a5f8f` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 76 | `0x7a5f92` | **CBRANCH** | `` | `(ram, 0x7a5f32, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x7a5f94` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 78 | `0x7a5f94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x7a5f96` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 80 | `0x7a5f96` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x7a5f99` | **CBRANCH** | `` | `(ram, 0x7a5fcd, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x7a5f9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 83 | `0x7a5f9b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x7a5f9b` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x7a5f9e` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 86 | `0x7a5f9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x7a5f9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x7a5fa1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 89 | `0x7a5fa1` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 90 | `0x7a5fa1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 91 | `0x7a5fa1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x7a5fa4` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(unique, 0x100000b6, 4), (const, 0x1b, 4)` | Integer addition |
| 93 | `0x7a5fa4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x7a5fa4` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 95 | `0x7a5fa4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 96 | `0x7a5fa4` | **CAST** | `(unique, 0x100000b6, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 97 | `0x7a5fa4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x7a5fa8` | **CBRANCH** | `` | `(ram, 0x7a5fc4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x7a5faa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 100 | `0x7a5fac` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 101 | `0x7a5fac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x7a5fac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x7a5faf` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 104 | `0x7a5faf` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 105 | `0x7a5faf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 106 | `0x7a5faf` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x7a5fb2` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 108 | `0x7a5fb2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x7a5fb2` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 110 | `0x7a5fb2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 111 | `0x7a5fb2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x7a5fb6` | **CBRANCH** | `` | `(ram, 0x7a5fca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x7a5fb8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x7a5fb8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 115 | `0x7a5fb8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x7a5fbc` | **CBRANCH** | `` | `(ram, 0x7a5fca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x7a5fbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x7a5fbe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 119 | `0x7a5fbe` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x7a5fc2` | **CBRANCH** | `` | `(ram, 0x7a5fca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x7a5fc4` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 122 | `0x7a5fc5` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 123 | `0x7a5fc8` | **CBRANCH** | `` | `(ram, 0x7a5f9b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x7a5fca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| 125 | `0x7a5fca` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x7a5fcd` | **CBRANCH** | `` | `(ram, 0x7a5fd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 127 | `0x7a5fcd` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x7a5fcf` | **INT_OR** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x200000, 4)` | Bitwise OR |
| | | | | | |
| 129 | `0x7a5fd3` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 130 | `0x7a5fd3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x7a5fd3` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 132 | `0x7a5fd3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 133 | `0x7a5fd3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x7a5fd3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x7a5fd7` | **CBRANCH** | `` | `(ram, 0x7a6007, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x7a5fd9` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x7a5fdb` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 138 | `0x7a5fdb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 139 | `0x7a5fdb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 140 | `0x7a5fdb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x7a5fe1` | **CBRANCH** | `` | `(ram, 0x7a6007, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x7a5fe6` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 143 | `0x7a5fe6` | **CBRANCH** | `` | `(ram, 0x7a6007, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x7a5fe8` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 145 | `0x7a5fe8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 146 | `0x7a5fe8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x7a5fe8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x7a5fee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 149 | `0x7a5fee` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x7a5ff1` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 151 | `0x7a5ff1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 152 | `0x7a5ff1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x7a5ffa` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer multiplication |
| 154 | `0x7a5ffa` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 155 | `0x7a5ffd` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 156 | `0x7a5ffe` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 157 | `0x7a6001` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 158 | `0x7a6001` | **INT_MULT** | `(unique, 0x7200, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer multiplication |
| 159 | `0x7a6001` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 160 | `0x7a6001` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 161 | `0x7a6001` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x7a6005` | **CBRANCH** | `` | `(ram, 0x7a5fe8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x7a600f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| | | | | | |
| 164 | `0x7a6011` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x7a6015` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INT_OR** | Bitwise OR |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |