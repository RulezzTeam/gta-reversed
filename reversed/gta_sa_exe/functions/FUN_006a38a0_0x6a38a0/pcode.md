# P-code Listing: `FUN_006a38a0`

> **Function:** `FUN_006a38a0` | **Entry:** `0x6a38a0` | **Total ops:** 163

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
| char | char | — |
| uint | uint | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a38a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1 | `0x6a38a4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x6a38b2` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 3 | `0x6a38b2` | **CBRANCH** | `` | `(ram, 0x6a39e4, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x6a38b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x6a38ba` | **CBRANCH** | `` | `(ram, 0x6a3a56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x6a38c0` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1f4, 4)` | Integer subtraction |
| | | | | | |
| 7 | `0x6a38c7` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 8 | `0x6a38c7` | **CBRANCH** | `` | `(ram, 0x6a3a56, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x6a38cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x6a38d3` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(unique, 0x17200, 4), (const, 0x98, 4)` | Integer addition |
| 11 | `0x6a38d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x6a38d3` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 13 | `0x6a38d3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6a38d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x6a38d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x6a38db` | **CBRANCH** | `` | `(ram, 0x6a3952, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x6a38dd` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(unique, 0x1000016b, 4), (const, 0x486, 4)` | Integer addition |
| 18 | `0x6a38dd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x6a38dd` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 20 | `0x6a38dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 21 | `0x6a38dd` | **CAST** | `(unique, 0x1000016b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 22 | `0x6a38dd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x6a38e4` | **CBRANCH** | `` | `(ram, 0x6a3952, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x6a38e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x6a38ec` | **INT_ADD** | `(unique, 0x10000173, 4)` | `(unique, 0x17200, 4), (const, 0x90, 4)` | Integer addition |
| 26 | `0x6a38ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x6a38ec` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 28 | `0x6a38ec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6a38ec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000173, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x6a38f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x6a38f4` | **CBRANCH** | `` | `(ram, 0x6a392a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x6a38fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x6a38fb` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 34 | `0x6a38fb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x6a3901` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1f4, 4)` | Integer addition |
| | | | | | |
| 36 | `0x6a3906` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 37 | `0x6a390c` | **INT2FLOAT** | `(unique, 0x10000072, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 38 | `0x6a3910` | **CBRANCH** | `` | `(ram, 0x6a3918, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x6a3912` | **FLOAT_ADD** | `(unique, 0x1000005a, 4)` | `(unique, 0x10000072, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 40 | `0x6a3918` | **MULTIEQUAL** | `(unique, 0x1000005e, 4)` | `(unique, 0x10000072, 4), (unique, 0x1000005a, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x6a3918` | **FLOAT_MULT** | `(unique, 0x10000062, 4)` | `(unique, 0x1000005e, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x6a391e` | **FLOAT_SUB** | `(unique, 0x10000066, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000062, 4)` | Floating-point subtraction |
| | | | | | |
| 43 | `0x6a3928` | **BRANCH** | `` | `(ram, 0x6a393e, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x6a3930` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 45 | `0x6a3930` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6a3930` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x6a3936` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x6a393e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x6a393e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000066, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x6a3942` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 51 | `0x6a394f` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(unique, 0x17200, 4), (const, 0x6c, 4)` | Integer addition |
| 52 | `0x6a394f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x6a394f` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x0, 4), (const, 0xa, 4), (...` | Indirect (virtual/computed) function call |
| 54 | `0x6a394f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6a394f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x6a3952` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 57 | `0x6a3952` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x6a3958` | **INT_ADD** | `(unique, 0x1000017b, 4)` | `(unique, 0x17200, 4), (const, 0x98, 4)` | Integer addition |
| 59 | `0x6a3958` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 60 | `0x6a3958` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Indirect (virtual/computed) function call |
| 61 | `0x6a3958` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6a3958` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x6a395e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x6a3960` | **CBRANCH** | `` | `(ram, 0x6a3a56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x6a3966` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(unique, 0x1000017f, 4), (const, 0x486, 4)` | Integer addition |
| 66 | `0x6a3966` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 67 | `0x6a3966` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 68 | `0x6a3966` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 69 | `0x6a3966` | **CAST** | `(unique, 0x1000017f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 70 | `0x6a3966` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x6a396d` | **CBRANCH** | `` | `(ram, 0x6a3a56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x6a3973` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 73 | `0x6a3979` | **INT_ADD** | `(unique, 0x10000187, 4)` | `(unique, 0x17200, 4), (const, 0x90, 4)` | Integer addition |
| 74 | `0x6a3979` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 75 | `0x6a3979` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Indirect (virtual/computed) function call |
| 76 | `0x6a3979` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6a3979` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000187, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x6a397f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x6a3981` | **CBRANCH** | `` | `(ram, 0x6a39b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x6a3989` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 81 | `0x6a3989` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 82 | `0x6a3989` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x6a398f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1f4, 4)` | Integer addition |
| | | | | | |
| 84 | `0x6a3995` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 85 | `0x6a399b` | **INT2FLOAT** | `(unique, 0x100000be, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 86 | `0x6a399f` | **CBRANCH** | `` | `(ram, 0x6a39a7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x6a39a1` | **FLOAT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0x100000be, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 88 | `0x6a39a7` | **MULTIEQUAL** | `(unique, 0x100000aa, 4)` | `(unique, 0x100000be, 4), (unique, 0x100000a6, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x6a39a7` | **FLOAT_MULT** | `(unique, 0x100000ae, 4)` | `(unique, 0x100000aa, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 90 | `0x6a39ad` | **FLOAT_SUB** | `(unique, 0x100000b2, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000ae, 4)` | Floating-point subtraction |
| | | | | | |
| 91 | `0x6a39b7` | **BRANCH** | `` | `(ram, 0x6a39cd, 1)` | Unconditional jump to target address |
| | | | | | |
| 92 | `0x6a39bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 93 | `0x6a39bf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6a39bf` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x6a39c5` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x6a39cd` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x6a39cd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100000b2, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x6a39d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 99 | `0x6a39de` | **INT_ADD** | `(unique, 0x1000018b, 4)` | `(unique, 0x17200, 4), (const, 0x6c, 4)` | Integer addition |
| 100 | `0x6a39de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x6a39de` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x0, 4), (const, 0x8, 4), (...` | Indirect (virtual/computed) function call |
| 102 | `0x6a39de` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6a39de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x6a39e3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 105 | `0x6a39e3` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x6a39e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 107 | `0x6a39e4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x6a39ea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 109 | `0x6a39ec` | **CBRANCH** | `` | `(ram, 0x6a3a56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x6a39ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 111 | `0x6a39f4` | **INT_ADD** | `(unique, 0x10000147, 4)` | `(unique, 0x17200, 4), (const, 0x98, 4)` | Integer addition |
| 112 | `0x6a39f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 113 | `0x6a39f4` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 114 | `0x6a39f4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6a39f4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000147, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x6a39fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 117 | `0x6a39fc` | **CBRANCH** | `` | `(ram, 0x6a3a18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x6a39fe` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(unique, 0x1000014b, 4), (const, 0x486, 4)` | Integer addition |
| 119 | `0x6a39fe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 120 | `0x6a39fe` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 121 | `0x6a39fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 122 | `0x6a39fe` | **CAST** | `(unique, 0x1000014b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 123 | `0x6a39fe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x6a3a05` | **CBRANCH** | `` | `(ram, 0x6a3a18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x6a3a07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 126 | `0x6a3a15` | **INT_ADD** | `(unique, 0x10000153, 4)` | `(unique, 0x17200, 4), (const, 0x6c, 4)` | Integer addition |
| 127 | `0x6a3a15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x6a3a15` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x0, 4), (const, 0xa, 4), (...` | Indirect (virtual/computed) function call |
| 129 | `0x6a3a15` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6a3a15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x6a3a18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 132 | `0x6a3a18` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 133 | `0x6a3a1e` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(unique, 0x17200, 4), (const, 0x98, 4)` | Integer addition |
| 134 | `0x6a3a1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 135 | `0x6a3a1e` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Indirect (virtual/computed) function call |
| 136 | `0x6a3a1e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6a3a1e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x6a3a24` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 139 | `0x6a3a26` | **CBRANCH** | `` | `(ram, 0x6a3a42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x6a3a28` | **INT_ADD** | `(unique, 0x1000015f, 4)` | `(unique, 0x1000015b, 4), (const, 0x486, 4)` | Integer addition |
| 141 | `0x6a3a28` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 142 | `0x6a3a28` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 143 | `0x6a3a28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 144 | `0x6a3a28` | **CAST** | `(unique, 0x1000015b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 145 | `0x6a3a28` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x6a3a2f` | **CBRANCH** | `` | `(ram, 0x6a3a42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x6a3a31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 148 | `0x6a3a3f` | **INT_ADD** | `(unique, 0x10000163, 4)` | `(unique, 0x17200, 4), (const, 0x6c, 4)` | Integer addition |
| 149 | `0x6a3a3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x6a3a3f` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x0, 4), (const, 0x8, 4), (...` | Indirect (virtual/computed) function call |
| 151 | `0x6a3a3f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6a3a3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000163, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x6a3a42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 154 | `0x6a3a42` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6a3a42` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x6a3a42` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x6a3a4c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 158 | `0x6a3a4c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6a3a4c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0x6a3a56` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 161 | `0x6a3a58` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 162 | `0x6a3a58` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |