# P-code Listing: `FUN_004cd360`

> **Function:** `FUN_004cd360` | **Entry:** `0x4cd360` | **Total ops:** 180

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cd364` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x4cd369` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x4cd36b` | **CBRANCH** | `` | `(ram, 0x4cd380, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x4cd371` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x54, 4)` | Store value to memory address |
| 4 | `0x4cd371` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x4cd377` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4cd37f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 7 | `0x4cd37f` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4cd382` | **INT_ADD** | `(unique, 0x1000013e, 4)` | `(unique, 0x17200, 4), (const, 0x23, 4)` | Integer addition |
| 9 | `0x4cd382` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x4cd382` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4cd385` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000103, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x4cd385` | **INT_AND** | `(unique, 0x10000103, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| | | | | | |
| 13 | `0x4cd388` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x4cd390` | **CBRANCH** | `` | `(ram, 0x4cd39c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4cd392` | **COPY** | `(stack, 0x8, 4)` | `(const, 0xe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4cd39a` | **BRANCH** | `` | `(ram, 0x4cd3a9, 1)` | Unconditional jump to target address |
| | | | | | |
| 17 | `0x4cd39c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000102, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 18 | `0x4cd39c` | **INT_AND** | `(unique, 0x10000102, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| | | | | | |
| 19 | `0x4cd39f` | **CBRANCH** | `` | `(ram, 0x4cd3a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x4cd3a1` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x464, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x4cd3a9` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x4cd3af` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x9, 4)` | Integer addition |
| 23 | `0x4cd3af` | **INT_ADD** | `(unique, 0x10000142, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 24 | `0x4cd3af` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 25 | `0x4cd3af` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000142, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x4cd3b4` | **INT_ADD** | `(unique, 0x10000146, 4)` | `(ram, 0xb4e9e0, 4), (unique, 0x17200, 4)` | Integer addition |
| 27 | `0x4cd3b4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000146, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4cd3b9` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| 29 | `0x4cd3b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x4cd3bb` | **INT_ADD** | `(unique, 0x1000014e, 4)` | `(unique, 0x1000014a, 4), (const, 0xa, 4)` | Integer addition |
| 31 | `0x4cd3bb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x4cd3bb` | **CAST** | `(unique, 0x1000014a, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| 33 | `0x4cd3bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x4cd3bf` | **CBRANCH** | `` | `(ram, 0x4cd444, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x4cd3c5` | **LOAD** | `(unique, 0x10000182, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 36 | `0x4cd3c5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x4cd3c8` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x4cd3ca` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| 39 | `0x4cd3ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x4cd3cd` | **CBRANCH** | `` | `(ram, 0x4cd3d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x4cd3cf` | **COPY** | `(register, 0x14, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x4cd3d4` | **BRANCH** | `` | `(ram, 0x4cd3e2, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x4cd3d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 44 | `0x4cd3d9` | **INT_ADD** | `(unique, 0x10000186, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 45 | `0x4cd3d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x4cd3d9` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 47 | `0x4cd3d9` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4cd3d9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4cd3d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x4cd3de` | **INT_NOTEQUAL** | `(unique, 0x10000113, 1)` | `(unique, 0x10000114, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x4cd3e0` | **CBRANCH** | `` | `(ram, 0x4cd432, 1), (unique, 0x10000113, 1)` | Conditional branch based on boolean condition |
| 52 | `0x4cd3e0` | **MULTIEQUAL** | `(unique, 0x1000010f, 4)` | `(register, 0xc, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x4cd3e0` | **MULTIEQUAL** | `(unique, 0x10000114, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x4cd3e0` | **MULTIEQUAL** | `(unique, 0x10000118, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x4cd3e0` | **MULTIEQUAL** | `(unique, 0x1000011c, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x4cd3e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 57 | `0x4cd3e2` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x1000010f, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x4cd3e2` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x10000114, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x4cd3e2` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (unique, 0x10000118, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x4cd3e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x1000011c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x4cd3e4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x4cd3e9` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 63 | `0x4cd3ec` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 64 | `0x4cd3ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x4cd3ec` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 66 | `0x4cd3ec` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4cd3ec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4cd3ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x4cd3ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 70 | `0x4cd3f8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 71 | `0x4cd401` | **INT_ADD** | `(unique, 0x1000018e, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 72 | `0x4cd401` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x4cd401` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 74 | `0x4cd401` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4cd401` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4cd401` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x4cd404` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 78 | `0x4cd40a` | **INT_ADD** | `(unique, 0x10000192, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 79 | `0x4cd40a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x4cd40a` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 81 | `0x4cd40a` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4cd40a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4cd40a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x4cd40d` | **INT_ADD** | `(unique, 0x1000019a, 4)` | `(unique, 0x10000196, 4), (const, 0xa, 4)` | Integer addition |
| 85 | `0x4cd40d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x4cd40d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf0, 1)` | Bitwise AND |
| 87 | `0x4cd40d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 88 | `0x4cd40d` | **CAST** | `(unique, 0x10000196, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| 89 | `0x4cd40d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x4cd411` | **CBRANCH** | `` | `(ram, 0x4cd421, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 91 | `0x4cd411` | **COPY** | `(unique, 0x10000132, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x4cd417` | **INT_RIGHT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 93 | `0x4cd41a` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x10000107, 4), (stack, 0xffffffffffffffd8, 4)` | Integer multiplication |
| | | | | | |
| 94 | `0x4cd41f` | **BRANCH** | `` | `(ram, 0x4cd42a, 1)` | Unconditional jump to target address |
| 95 | `0x4cd41f` | **COPY** | `(unique, 0x1000012e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x4cd42a` | **MULTIEQUAL** | `(unique, 0x10000107, 4)` | `(unique, 0x1000012e, 4), (unique, 0x10000132, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x4cd42c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 98 | `0x4cd42c` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 99 | `0x4cd439` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000010f, 4), (const, 0x6, 4)` | Integer multiplication |
| 100 | `0x4cd439` | **INT_ADD** | `(unique, 0x100001a2, 4)` | `(unique, 0x1000019e, 4), (unique, 0x6a00, 4)` | Integer addition |
| 101 | `0x4cd439` | **CAST** | `(unique, 0x1000019e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 102 | `0x4cd439` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x4cd442` | **BRANCH** | `` | `(ram, 0x4cd4ba, 1)` | Unconditional jump to target address |
| | | | | | |
| 104 | `0x4cd444` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| 105 | `0x4cd444` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 106 | `0x4cd446` | **CBRANCH** | `` | `(ram, 0x4cd44f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x4cd448` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x4cd44d` | **BRANCH** | `` | `(ram, 0x4cd460, 1)` | Unconditional jump to target address |
| | | | | | |
| 109 | `0x4cd44f` | **LOAD** | `(unique, 0x10000152, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 110 | `0x4cd44f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000152, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x4cd451` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 112 | `0x4cd454` | **INT_ADD** | `(unique, 0x10000156, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 113 | `0x4cd454` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x4cd454` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 115 | `0x4cd454` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4cd454` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4cd454` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000156, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x4cd459` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 119 | `0x4cd45b` | **CBRANCH** | `` | `(ram, 0x4cd4ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x4cd460` | **LOAD** | `(unique, 0x1000015a, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 121 | `0x4cd460` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x4cd460` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x4cd460` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0x7400, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x4cd460` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x4cd460` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x4cd462` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 127 | `0x4cd469` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 128 | `0x4cd46c` | **INT_ADD** | `(unique, 0x1000015e, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 129 | `0x4cd46c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x4cd46c` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 131 | `0x4cd46c` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4cd46c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4cd46c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x4cd46f` | **LOAD** | `(unique, 0x10000162, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 135 | `0x4cd46f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x4cd471` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 137 | `0x4cd47a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 138 | `0x4cd481` | **INT_ADD** | `(unique, 0x10000166, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 139 | `0x4cd481` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x4cd481` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 141 | `0x4cd481` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4cd481` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4cd481` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x4cd484` | **LOAD** | `(unique, 0x1000016a, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 145 | `0x4cd484` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x4cd486` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 147 | `0x4cd48a` | **INT_ADD** | `(unique, 0x1000016e, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 148 | `0x4cd48a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x4cd48a` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 150 | `0x4cd48a` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4cd48a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4cd48a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x4cd48d` | **INT_ADD** | `(unique, 0x10000176, 4)` | `(unique, 0x10000172, 4), (const, 0xa, 4)` | Integer addition |
| 154 | `0x4cd48d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x4cd48d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf0, 1)` | Bitwise AND |
| 156 | `0x4cd48d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 157 | `0x4cd48d` | **CAST** | `(unique, 0x10000172, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| 158 | `0x4cd48d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x4cd491` | **CBRANCH** | `` | `(ram, 0x4cd4a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 160 | `0x4cd491` | **COPY** | `(unique, 0x1000013a, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x4cd497` | **INT_RIGHT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 162 | `0x4cd49a` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x1000010b, 4), (stack, 0xffffffffffffffd8, 4)` | Integer multiplication |
| | | | | | |
| 163 | `0x4cd49f` | **BRANCH** | `` | `(ram, 0x4cd4aa, 1)` | Unconditional jump to target address |
| 164 | `0x4cd49f` | **COPY** | `(unique, 0x10000136, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x4cd4aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 166 | `0x4cd4aa` | **MULTIEQUAL** | `(unique, 0x1000010b, 4)` | `(unique, 0x10000136, 4), (unique, 0x1000013a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 167 | `0x4cd4b0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x1000017a, 4), (const, 0x4, 4)` | Integer addition |
| 168 | `0x4cd4b0` | **INT_ADD** | `(unique, 0x1000017e, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 169 | `0x4cd4b0` | **CAST** | `(unique, 0x1000017a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 170 | `0x4cd4b0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x4cd4b8` | **CBRANCH** | `` | `(ram, 0x4cd460, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x4cd4ba` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(unique, 0x10000118, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x4cd4ba` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x6c00, 4), (unique, 0x7400, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 174 | `0x4cd4c3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x100001a6, 4)` | Store value to memory address |
| 175 | `0x4cd4c3` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4cd4c3` | **CAST** | `(unique, 0x100001a6, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x4cd4c6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x4cd4ce` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 179 | `0x4cd4ce` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_MULT** | Integer multiplication |