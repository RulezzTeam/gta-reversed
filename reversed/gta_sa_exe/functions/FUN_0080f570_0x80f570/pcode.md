# P-code Listing: `FUN_0080f570`

> **Function:** `FUN_0080f570` | **Entry:** `0x80f570` | **Total ops:** 145

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0080f570` | `0x80f570` | — | [method.md](../FUN_0080f570_0x80f570/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80f570` | **COPY** | `(unique, 0x10000098, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 1 | `0x80f570` | **COPY** | `(unique, 0x1000009c, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x80f578` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x80f57b` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 4 | `0x80f57b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x80f582` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x80f582` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x80f585` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 8 | `0x80f585` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x80f585` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x80f588` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x80f58a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x80f58c` | **CBRANCH** | `` | `(ram, 0x80f67b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x80f592` | **LOAD** | `(unique, 0x100000b8, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x80f592` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x80f592` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x80f595` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x80f597` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x80f599` | **CBRANCH** | `` | `(ram, 0x80f67b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x80f5a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 20 | `0x80f5a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Integer inequality comparison (!=) |
| 21 | `0x80f5a3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x80f5a3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x80f5a5` | **CBRANCH** | `` | `(ram, 0x80f5b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x80f5a7` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x80f5aa` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 26 | `0x80f5ab` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 27 | `0x80f5ad` | **CBRANCH** | `` | `(ram, 0x80f5a3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x80f5b4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 29 | `0x80f5b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x80f5b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x80f5b8` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 32 | `0x80f5b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x80f5b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 34 | `0x80f5b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x80f5bc` | **CBRANCH** | `` | `(ram, 0x80f67b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x80f5c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x80f5c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x80f5c5` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 39 | `0x80f5c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x80f5c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x80f5c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 42 | `0x80f5cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x80f5cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x80f5d0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer multiplication |
| 45 | `0x80f5d0` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 46 | `0x80f5d3` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x6c00, 4), (const, 0xffffffdc, 4)` | Integer addition |
| 47 | `0x80f5d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x80f5d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (unique, 0x6600, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x80f5d8` | **CBRANCH** | `` | `(ram, 0x80f5e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x80f5da` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(unique, 0x6c00, 4), (const, 0xffffffdc, 4)` | Integer addition |
| 51 | `0x80f5da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x80f5dd` | **COPY** | `(register, 0x4, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 53 | `0x80f5dd` | **COPY** | `(unique, 0x100000a0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 54 | `0x80f5dd` | **COPY** | `(unique, 0x100000a8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x80f5e2` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 56 | `0x80f5e2` | **CBRANCH** | `` | `(ram, 0x80f5e4, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 57 | `0x80f5e2` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 58 | `0x80f5e2` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 59 | `0x80f5e2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 60 | `0x80f5e2` | **BRANCH** | `` | `(ram, 0x80f5e2, 1)` | Unconditional jump to target address |
| 61 | `0x80f5e2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x80f5e2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000a0, 4), (unique, 0x100000a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x80f5e2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000a8, 4), (unique, 0x100000ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x80f5e2` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x80f5e2` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 66 | `0x80f5e2` | **COPY** | `(unique, 0x100000a4, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 67 | `0x80f5e2` | **COPY** | `(unique, 0x100000ac, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x80f5e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 69 | `0x80f5e6` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 70 | `0x80f5e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 71 | `0x80f5e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x80f5e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x80f5ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 74 | `0x80f5f0` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x80f5f4` | **CBRANCH** | `` | `(ram, 0x80f67b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x80f5fa` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x80f5fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x80f5fe` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x80f5fe` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x80f5fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000098, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x80f601` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 82 | `0x80f601` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 83 | `0x80f601` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 84 | `0x80f601` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x80f604` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 86 | `0x80f607` | **CBRANCH** | `` | `(ram, 0x80f660, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x80f609` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000098, 4)` | Load value from memory address |
| | | | | | |
| 88 | `0x80f613` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 89 | `0x80f613` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x80f613` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x80f616` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 92 | `0x80f618` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x100000d0, 4)` | Integer addition |
| 93 | `0x80f618` | **CAST** | `(unique, 0x100000d0, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x80f61a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x80f61c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0x80f61e` | **CBRANCH** | `` | `(ram, 0x80f639, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x80f620` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 98 | `0x80f620` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x80f620` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x80f623` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 101 | `0x80f623` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x1000009c, 4)` | Integer equality comparison (==) |
| 102 | `0x80f623` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x80f623` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x80f625` | **CBRANCH** | `` | `(ram, 0x80f634, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x80f627` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 106 | `0x80f628` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x80f62b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 108 | `0x80f62d` | **CBRANCH** | `` | `(ram, 0x80f623, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x80f62f` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 110 | `0x80f62f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x80f62f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x80f632` | **BRANCH** | `` | `(ram, 0x80f644, 1)` | Unconditional jump to target address |
| | | | | | |
| 113 | `0x80f634` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 114 | `0x80f637` | **CBRANCH** | `` | `(ram, 0x80f63e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x80f639` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 116 | `0x80f639` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x80f639` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x80f63c` | **BRANCH** | `` | `(ram, 0x80f644, 1)` | Unconditional jump to target address |
| | | | | | |
| 119 | `0x80f63e` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 120 | `0x80f63e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x80f63e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x80f641` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 123 | `0x80f641` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 124 | `0x80f641` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 125 | `0x80f641` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x80f644` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 127 | `0x80f644` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x80f646` | **CBRANCH** | `` | `(ram, 0x80f660, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x80f650` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 130 | `0x80f650` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x80f650` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x80f653` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer multiplication |
| 133 | `0x80f653` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 134 | `0x80f658` | **CALL** | `` | `(ram, 0x80f570, 8), (stack, 0x4, 4), (unique, 0x6c00, 4),...` | Direct function call |
| | | | | | |
| 135 | `0x80f668` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x80f668` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000098, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x80f66b` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 138 | `0x80f66c` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(unique, 0x100000ec, 4), (const, 0xc, 4)` | Integer addition |
| 139 | `0x80f66c` | **CAST** | `(unique, 0x100000ec, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 140 | `0x80f66c` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x80f66f` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x100000f4, 4)` | Unsigned integer less-than (<) |
| 142 | `0x80f66f` | **CAST** | `(unique, 0x100000f4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x80f679` | **CBRANCH** | `` | `(ram, 0x80f5fe, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x80f680` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |