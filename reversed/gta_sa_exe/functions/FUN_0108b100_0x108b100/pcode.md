# P-code Listing: `FUN_0108b100`

> **Function:** `FUN_0108b100` | **Entry:** `0x108b100` | **Total ops:** 206

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0108b4d0` | `0x108b4d0` | — | [method.md](../FUN_0108b4d0_0x108b4d0/method.md) | No |
| `FUN_0108b0b0` | `0x108b0b0` | — | [method.md](../FUN_0108b0b0_0x108b0b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x108b106` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x1397a0c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x108b10d` | **CBRANCH** | `` | `(ram, 0x108b141, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x108b113` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108b4d0, 8), (stack, 0x4, 4)` | Direct function call |
| 3 | `0x108b113` | **INDIRECT** | `(ram, 0x1397a0c, 4)` | `(ram, 0x1397a0c, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x108b11b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x108b11d` | **CBRANCH** | `` | `(ram, 0x108b127, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x108b12b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108b0b0, 8), (stack, 0x4, 4)` | Direct function call |
| 7 | `0x108b12b` | **INDIRECT** | `(ram, 0x1397a0c, 4)` | `(ram, 0x1397a0c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x108b133` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x108b135` | **CBRANCH** | `` | `(ram, 0x108b141, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x108b141` | **MULTIEQUAL** | `(ram, 0x1397a0c, 4)` | `(ram, 0x1397a0c, 4), (ram, 0x1397a0c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x108b144` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x108b192` | **LOAD** | `(unique, 0x1000003c, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x108b1a1` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x108b1ec` | **LOAD** | `(unique, 0x1000004a, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x108b204` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000004a, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 16 | `0x108b207` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x1000003c, 4)` | Bitwise exclusive OR |
| | | | | | |
| 17 | `0x108b20a` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xf0f0f0f, 4)` | Bitwise AND |
| | | | | | |
| 18 | `0x108b216` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x1000003c, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 19 | `0x108b21f` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 20 | `0x108b222` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x1000004a, 4)` | Bitwise exclusive OR |
| | | | | | |
| 21 | `0x108b22b` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Left bit shift |
| | | | | | |
| 22 | `0x108b22e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 23 | `0x108b231` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xcccc0000, 4)` | Bitwise AND |
| | | | | | |
| 24 | `0x108b23d` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 25 | `0x108b243` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 26 | `0x108b246` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 27 | `0x108b24e` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Left bit shift |
| | | | | | |
| 28 | `0x108b251` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 29 | `0x108b254` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xcccc0000, 4)` | Bitwise AND |
| | | | | | |
| 30 | `0x108b260` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 31 | `0x108b266` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 32 | `0x108b269` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 33 | `0x108b271` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 34 | `0x108b273` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 35 | `0x108b276` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x55555555, 4)` | Bitwise AND |
| | | | | | |
| 36 | `0x108b282` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 37 | `0x108b28b` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 38 | `0x108b28d` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 39 | `0x108b296` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 40 | `0x108b299` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 41 | `0x108b29c` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| | | | | | |
| 42 | `0x108b2a8` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 43 | `0x108b2b1` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 44 | `0x108b2b4` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 45 | `0x108b2bd` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 46 | `0x108b2bf` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 47 | `0x108b2c2` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x55555555, 4)` | Bitwise AND |
| | | | | | |
| 48 | `0x108b2ce` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 49 | `0x108b2d7` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 50 | `0x108b2d9` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 51 | `0x108b2e2` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 52 | `0x108b2e8` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 53 | `0x108b2ee` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xff00, 4)` | Bitwise AND |
| | | | | | |
| 54 | `0x108b2f4` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 55 | `0x108b2f9` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff0000, 4)` | Bitwise AND |
| | | | | | |
| 56 | `0x108b2fe` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 57 | `0x108b301` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 58 | `0x108b306` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf0000000, 4)` | Bitwise AND |
| | | | | | |
| 59 | `0x108b30c` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 60 | `0x108b30f` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 61 | `0x108b317` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0xfffffff, 4)` | Bitwise AND |
| | | | | | |
| 62 | `0x108b31f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x108b326` | **BRANCH** | `` | `(ram, 0x108b331, 1)` | Unconditional jump to target address |
| 64 | `0x108b326` | **COPY** | `(unique, 0x1000007e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 65 | `0x108b326` | **COPY** | `(unique, 0x10000086, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x108b328` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x108b328` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x108b32b` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 69 | `0x108b331` | **MULTIEQUAL** | `(ram, 0x1397a0c, 4)` | `(ram, 0x1397a0c, 4), (ram, 0x1397a0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x108b331` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000007e, 4), (unique, 0x10000082, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x108b331` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000086, 4), (unique, 0x1000008a, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x108b331` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x108b331` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x108b335` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 75 | `0x108b335` | **CBRANCH** | `` | `(ram, 0x108b4c8, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x108b33e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 77 | `0x108b33e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000004e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 78 | `0x108b33e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000008e, 4)` | Load value from memory address |
| 79 | `0x108b33e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 80 | `0x108b33e` | **PTRSUB** | `(unique, 0x1000004e, 4)` | `(const, 0x0, 4), (const, 0x149ba28, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x108b33e` | **CAST** | `(unique, 0x1000008e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x108b346` | **CBRANCH** | `` | `(ram, 0x108b36c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x108b34b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 84 | `0x108b351` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a, 4)` | Left bit shift |
| | | | | | |
| 85 | `0x108b354` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 86 | `0x108b35c` | **INT_RIGHT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 87 | `0x108b362` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1a, 4)` | Left bit shift |
| | | | | | |
| 88 | `0x108b365` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 89 | `0x108b36a` | **BRANCH** | `` | `(ram, 0x108b38c, 1)` | Unconditional jump to target address |
| | | | | | |
| 90 | `0x108b36f` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 91 | `0x108b374` | **INT_LEFT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b, 4)` | Left bit shift |
| | | | | | |
| 92 | `0x108b377` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 93 | `0x108b37f` | **INT_RIGHT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 94 | `0x108b384` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1b, 4)` | Left bit shift |
| | | | | | |
| 95 | `0x108b387` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 96 | `0x108b38f` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xfffffff, 4)` | Bitwise AND |
| | | | | | |
| 97 | `0x108b39b` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xfffffff, 4)` | Bitwise AND |
| | | | | | |
| 98 | `0x108b3a6` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 99 | `0x108b3ac` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 100 | `0x108b3af` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 101 | `0x108b3b5` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 102 | `0x108b3b8` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Bitwise AND |
| | | | | | |
| 103 | `0x108b3bb` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 104 | `0x108b3bd` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 105 | `0x108b3bd` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000052, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 106 | `0x108b3bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000092, 4)` | Load value from memory address |
| 107 | `0x108b3bd` | **PTRSUB** | `(unique, 0x10000052, 4)` | `(const, 0x0, 4), (const, 0x153f128, 4)` | Pointer subtraction or struct field offset access |
| 108 | `0x108b3bd` | **CAST** | `(unique, 0x10000092, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x108b3c4` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 110 | `0x108b3c4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000056, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 111 | `0x108b3c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000096, 4)` | Load value from memory address |
| 112 | `0x108b3c4` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 113 | `0x108b3c4` | **PTRSUB** | `(unique, 0x10000056, 4)` | `(const, 0x0, 4), (const, 0x153f228, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x108b3c4` | **CAST** | `(unique, 0x10000096, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x108b3ce` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 116 | `0x108b3d1` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 117 | `0x108b3d7` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 118 | `0x108b3da` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Bitwise AND |
| | | | | | |
| 119 | `0x108b3dd` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 120 | `0x108b3df` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 121 | `0x108b3df` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000005a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 122 | `0x108b3df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000009a, 4)` | Load value from memory address |
| 123 | `0x108b3df` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 124 | `0x108b3df` | **PTRSUB** | `(unique, 0x1000005a, 4)` | `(const, 0x0, 4), (const, 0x153f328, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x108b3df` | **CAST** | `(unique, 0x1000009a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x108b3e9` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 127 | `0x108b3ec` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 128 | `0x108b3f2` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x15, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 129 | `0x108b3f5` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Bitwise AND |
| | | | | | |
| 130 | `0x108b3f8` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 131 | `0x108b3fd` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 132 | `0x108b400` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Bitwise AND |
| | | | | | |
| 133 | `0x108b403` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 134 | `0x108b405` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 135 | `0x108b405` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000005e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 136 | `0x108b405` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000009e, 4)` | Load value from memory address |
| 137 | `0x108b405` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 138 | `0x108b405` | **PTRSUB** | `(unique, 0x1000005e, 4)` | `(const, 0x0, 4), (const, 0x153f428, 4)` | Pointer subtraction or struct field offset access |
| 139 | `0x108b405` | **CAST** | `(unique, 0x1000009e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x108b412` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 141 | `0x108b418` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 142 | `0x108b41b` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 143 | `0x108b421` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 144 | `0x108b424` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Bitwise AND |
| | | | | | |
| 145 | `0x108b427` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 146 | `0x108b429` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 147 | `0x108b429` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000062, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 148 | `0x108b429` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000a2, 4)` | Load value from memory address |
| 149 | `0x108b429` | **PTRSUB** | `(unique, 0x10000062, 4)` | `(const, 0x0, 4), (const, 0x153f528, 4)` | Pointer subtraction or struct field offset access |
| 150 | `0x108b429` | **CAST** | `(unique, 0x100000a2, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x108b430` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 152 | `0x108b430` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000066, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 153 | `0x108b430` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000a6, 4)` | Load value from memory address |
| 154 | `0x108b430` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 155 | `0x108b430` | **PTRSUB** | `(unique, 0x10000066, 4)` | `(const, 0x0, 4), (const, 0x153f628, 4)` | Pointer subtraction or struct field offset access |
| 156 | `0x108b430` | **CAST** | `(unique, 0x100000a6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x108b43a` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 158 | `0x108b43d` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 159 | `0x108b440` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 160 | `0x108b440` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000006a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 161 | `0x108b440` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000aa, 4)` | Load value from memory address |
| 162 | `0x108b440` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 163 | `0x108b440` | **PTRSUB** | `(unique, 0x1000006a, 4)` | `(const, 0x0, 4), (const, 0x153f728, 4)` | Pointer subtraction or struct field offset access |
| 164 | `0x108b440` | **CAST** | `(unique, 0x100000aa, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x108b44a` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x15, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 166 | `0x108b44d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 167 | `0x108b453` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 168 | `0x108b456` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x30, 4)` | Bitwise AND |
| | | | | | |
| 169 | `0x108b459` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 170 | `0x108b45b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 171 | `0x108b45b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000006e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 172 | `0x108b45b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000ae, 4)` | Load value from memory address |
| 173 | `0x108b45b` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 174 | `0x108b45b` | **PTRSUB** | `(unique, 0x1000006e, 4)` | `(const, 0x0, 4), (const, 0x153f828, 4)` | Pointer subtraction or struct field offset access |
| 175 | `0x108b45b` | **CAST** | `(unique, 0x100000ae, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x108b468` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 177 | `0x108b46e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 178 | `0x108b474` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 179 | `0x108b47c` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1e, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 180 | `0x108b482` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 181 | `0x108b482` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 182 | `0x108b488` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe8, 4), (uniqu...` | Store value to memory address |
| 183 | `0x108b488` | **INDIRECT** | `(ram, 0x1397a0c, 4)` | `(ram, 0x1397a0c, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 184 | `0x108b48d` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 185 | `0x108b496` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 186 | `0x108b49c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| | | | | | |
| 187 | `0x108b4a2` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 188 | `0x108b4aa` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 189 | `0x108b4b0` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 190 | `0x108b4b3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 191 | `0x108b4b8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x0, 4)` | Store value to memory address |
| 192 | `0x108b4b8` | **INDIRECT** | `(ram, 0x1397a0c, 4)` | `(ram, 0x1397a0c, 4), (const, 0xacc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x108b4bd` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 194 | `0x108b4c3` | **COPY** | `(unique, 0x10000082, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 195 | `0x108b4c3` | **COPY** | `(unique, 0x1000008a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x108b4ca` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 197 | `0x108b4ca` | **COPY** | `(ram, 0x1397a0c, 4)` | `(ram, 0x1397a0c, 4)` | Direct copy/assignment of a value |
| 198 | `0x108b4ca` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 199 | `0x108b4ca` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x108b4cd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 201 | `0x108b4cd` | **COPY** | `(ram, 0x1397a0c, 4)` | `(ram, 0x1397a0c, 4)` | Direct copy/assignment of a value |
| 202 | `0x108b4cd` | **COPY** | `(ram, 0x1397a0c, 4)` | `(ram, 0x1397a0c, 4)` | Direct copy/assignment of a value |
| 203 | `0x108b4cd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 204 | `0x108b4cd` | **COPY** | `(ram, 0x1397a0c, 4)` | `(ram, 0x1397a0c, 4)` | Direct copy/assignment of a value |
| 205 | `0x108b4cd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |