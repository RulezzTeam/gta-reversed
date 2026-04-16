# P-code Listing: `FUN_005c9790`

> **Function:** `FUN_005c9790` | **Entry:** `0x5c9790` | **Total ops:** 332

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
| undefined1 * | undefined1 | — |
| undefined4 * | undefined4 | — |
| byte * | byte | — |
| char | char | — |
| byte[256] | byte[256 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c979f` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1 | `0x5c97a7` | **CBRANCH** | `` | `(ram, 0x5c97ae, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5c97ac` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3, 4), (stack, 0xc, 4)` | Signed integer less-than (<) |
| 3 | `0x5c97ac` | **CBRANCH** | `` | `(ram, 0x5c97c9, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x5c97b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x5c97b7` | **INT_ADD** | `(unique, 0x10000227, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 6 | `0x5c97b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x32, 4)` | Store value to memory address |
| 7 | `0x5c97b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000227, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5c97ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x5c97bc` | **INT_ADD** | `(unique, 0x1000022b, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 10 | `0x5c97bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 11 | `0x5c97bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5c97bf` | **LOAD** | `(unique, 0x1000022f, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 13 | `0x5c97bf` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000022f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5c97c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 15 | `0x5c97c2` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 16 | `0x5c97c2` | **INDIRECT** | `(stack, 0xfffffffffffffaf8, 1)` | `(stack, 0xfffffffffffffaf8, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x5c97c7` | **BRANCH** | `` | `(ram, 0x5c97d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x5c97d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaf8, 1)` | `(stack, 0xfffffffffffffaf8, 1), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x5c97d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x5c97da` | **CBRANCH** | `` | `(ram, 0x5c97e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x5c97dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 22 | `0x5c97dc` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(stack, 0xc, 4), (const, 0x28, 4)` | Integer addition |
| 23 | `0x5c97dc` | **PTRADD** | `(unique, 0x7d00, 4)` | `(stack, 0x4, 4), (unique, 0x100000d1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x5c97e7` | **BRANCH** | `` | `(ram, 0x5c97f6, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x5c97e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 26 | `0x5c97e9` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(stack, 0xc, 4), (const, 0x2c, 4)` | Integer addition |
| 27 | `0x5c97e9` | **PTRADD** | `(unique, 0x7d00, 4)` | `(stack, 0x4, 4), (unique, 0x100000dd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x5c97f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 29 | `0x5c97f6` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x5c97f8` | **CBRANCH** | `` | `(ram, 0x5c980c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x5c97fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x5c97fc` | **INT_ADD** | `(unique, 0x10000233, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 33 | `0x5c97fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x32, 4)` | Store value to memory address |
| 34 | `0x5c97fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000233, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x5c97ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 36 | `0x5c9801` | **INT_ADD** | `(unique, 0x10000237, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 37 | `0x5c9801` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 38 | `0x5c9801` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000237, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x5c9804` | **LOAD** | `(unique, 0x1000023b, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 40 | `0x5c9804` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000023b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x5c9807` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 42 | `0x5c9807` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 43 | `0x5c9807` | **INDIRECT** | `(stack, 0xfffffffffffffaf8, 1)` | `(stack, 0xfffffffffffffaf8, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x5c980c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaf8, 1)` | `(stack, 0xfffffffffffffaf8, 1), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x5c9813` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 46 | `0x5c9813` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x5c9816` | **CBRANCH** | `` | `(ram, 0x5c982a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x5c9818` | **LOAD** | `(unique, 0x1000023f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x5c9818` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x5c9818` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000023f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x5c9823` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 52 | `0x5c9823` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 53 | `0x5c9823` | **INDIRECT** | `(stack, 0xfffffffffffffaf8, 1)` | `(stack, 0xfffffffffffffaf8, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x5c9828` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 55 | `0x5c982a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 56 | `0x5c982a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaf8, 1)` | `(stack, 0xfffffffffffffaf8, 1), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x5c9835` | **INT_ADD** | `(unique, 0x10000243, 4)` | `(unique, 0x17200, 4), (const, 0x8c, 4)` | Integer addition |
| 58 | `0x5c9835` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x14, 4)` | Store value to memory address |
| 59 | `0x5c9835` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000243, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x5c983b` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x5c983d` | **COPY** | `(stack, 0xfffffffffffffae0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x5c9841` | **BRANCH** | `` | `(ram, 0x5c9847, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x5c9847` | **INT_ADD** | `(unique, 0x10000247, 4)` | `(stack, 0xfffffffffffffae0, 4), (register, 0x14, 4)` | Integer addition |
| 64 | `0x5c9847` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 65 | `0x5c9847` | **INT_ZEXT** | `(register, 0x14, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 66 | `0x5c9847` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x5c9847` | **MULTIEQUAL** | `(stack, 0xfffffffffffffae0, 4)` | `(stack, 0xfffffffffffffae0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x5c9847` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaf8, 1)` | `(stack, 0xfffffffffffffaf8, 1), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x5c9847` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000247, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x5c984f` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 71 | `0x5c9858` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x100, 4), (unique, 0x1000024b, 4)` | Signed integer less-than (<) |
| 72 | `0x5c9858` | **CBRANCH** | `` | `(ram, 0x5c986b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x5c9858` | **CAST** | `(unique, 0x1000024b, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x5c985a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 75 | `0x5c985c` | **INT_ADD** | `(unique, 0x1000024f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 76 | `0x5c985c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x8, 4)` | Store value to memory address |
| 77 | `0x5c985c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x5c9863` | **LOAD** | `(unique, 0x10000253, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 79 | `0x5c9863` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000253, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x5c9866` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 81 | `0x5c9866` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 82 | `0x5c9866` | **INDIRECT** | `(stack, 0xfffffffffffffaf8, 1)` | `(stack, 0xfffffffffffffaf8, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x5c986b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 84 | `0x5c986b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaf8, 1)` | `(stack, 0xfffffffffffffaf8, 1), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x5c986d` | **CBRANCH** | `` | `(ram, 0x5c989c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x5c986f` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0xfffffffffffffae0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 87 | `0x5c986f` | **PIECE** | `(register, 0xc, 2)` | `(register, 0xc, 1), (register, 0xc, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 88 | `0x5c9877` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x10000066, 1)` | Zero-extend integer to a larger bit-width |
| 89 | `0x5c9877` | **INT_RIGHT** | `(unique, 0x10000066, 1)` | `(unique, 0x17000, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 90 | `0x5c987a` | **PTRSUB** | `(unique, 0x100000f1, 4)` | `(register, 0x10, 4), (const, 0xfffffaf8, 4)` | Pointer subtraction or struct field offset access |
| 91 | `0x5c987a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000f1, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x5c9883` | **PIECE** | `(register, 0x0, 4)` | `(register, 0xc, 2), (register, 0xc, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 93 | `0x5c9886` | **COPY** | `(unique, 0x1000020f, 4)` | `(unique, 0x7400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x5c988a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 95 | `0x5c988a` | **CBRANCH** | `` | `(ram, 0x5c988c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 96 | `0x5c988a` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 97 | `0x5c988a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000257, 4), (register, 0x...` | Store value to memory address |
| 98 | `0x5c988a` | **BRANCH** | `` | `(ram, 0x5c988a, 1)` | Unconditional jump to target address |
| 99 | `0x5c988a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x5c988a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000020f, 4), (unique, 0x10000213, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x5c988a` | **INDIRECT** | `(stack, 0xfffffffffffffaf8, 1)` | `(stack, 0xfffffffffffffaf8, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5c988a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaf8, 1)` | `(stack, 0xfffffffffffffaf8, 1), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x5c988a` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 104 | `0x5c988a` | **COPY** | `(unique, 0x10000213, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 105 | `0x5c988a` | **CAST** | `(unique, 0x10000257, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x5c988e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x14, 4), (const, 0x3, 4)` | Bitwise AND |
| 107 | `0x5c988e` | **COPY** | `(unique, 0x10000207, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x5c9891` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 109 | `0x5c9891` | **CBRANCH** | `` | `(ram, 0x5c9893, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 110 | `0x5c9891` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 111 | `0x5c9891` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 112 | `0x5c9891` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0xc, 1)` | Store value to memory address |
| 113 | `0x5c9891` | **BRANCH** | `` | `(ram, 0x5c9891, 1)` | Unconditional jump to target address |
| 114 | `0x5c9891` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x5c9891` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000207, 4), (unique, 0x1000020b, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x5c9891` | **INDIRECT** | `(stack, 0xfffffffffffffaf8, 1)` | `(stack, 0xfffffffffffffaf8, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5c9891` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaf8, 1)` | `(stack, 0xfffffffffffffaf8, 1), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x5c9891` | **COPY** | `(unique, 0x1000020b, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x5c989a` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 120 | `0x5c989c` | **INT_ADD** | `(register, 0xc, 4)` | `(stack, 0xfffffffffffffae0, 4), (const, 0x1, 4)` | Integer addition |
| 121 | `0x5c989c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x5c989c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaf8, 1)` | `(stack, 0xfffffffffffffaf8, 1), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 123 | `0x5c98a4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0xc, 4), (const, 0x11, 4)` | Signed integer less-than (<) |
| 124 | `0x5c98a4` | **CBRANCH** | `` | `(ram, 0x5c9843, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x5c98a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 126 | `0x5c98a6` | **INDIRECT** | `(stack, 0xfffffffffffffaf8, 1)` | `(stack, 0xfffffffffffffaf8, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5c98a6` | **PTRSUB** | `(unique, 0x10000105, 4)` | `(register, 0x10, 4), (const, 0xfffffaf8, 4)` | Pointer subtraction or struct field offset access |
| 128 | `0x5c98a6` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000105, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x5c98af` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x5c98b1` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x5c98b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffaf8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 132 | `0x5c98b9` | **INT_ZEXT** | `(register, 0x14, 4)` | `(stack, 0xfffffffffffffaf8, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 133 | `0x5c98bc` | **CBRANCH** | `` | `(ram, 0x5c9916, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x5c98be` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffaf8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 135 | `0x5c98c2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 136 | `0x5c98c2` | **INT_ZEXT** | `(unique, 0x10000193, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 137 | `0x5c98c2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7600, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x5c98c2` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x5c98c2` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x5c98c2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x1000018e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 141 | `0x5c98c5` | **INT_EQUAL** | `(unique, 0x10000189, 1)` | `(unique, 0x10000193, 4), (register, 0x14, 4)` | Integer equality comparison (==) |
| | | | | | |
| 142 | `0x5c98c7` | **CBRANCH** | `` | `(ram, 0x5c98e2, 1), (unique, 0x10000189, 1)` | Conditional branch based on boolean condition |
| 143 | `0x5c98c7` | **MULTIEQUAL** | `(unique, 0x1000018a, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x5c98c7` | **MULTIEQUAL** | `(unique, 0x1000018e, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x5c98c7` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 146 | `0x5c98d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 147 | `0x5c98d0` | **INT_ADD** | `(unique, 0x10000115, 4)` | `(unique, 0x1000018e, 4), (const, 0x1, 4)` | Integer addition |
| 148 | `0x5c98d0` | **PTRSUB** | `(unique, 0x10000119, 4)` | `(register, 0x10, 4), (const, 0xfffffaf8, 4)` | Pointer subtraction or struct field offset access |
| 149 | `0x5c98d0` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000119, 4), (unique, 0x10000115, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x5c98d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x100001...` | Store value to memory address |
| 151 | `0x5c98d5` | **PTRSUB** | `(unique, 0x1000019f, 4)` | `(register, 0x10, 4), (const, 0xfffffbf8, 4)` | Pointer subtraction or struct field offset access |
| 152 | `0x5c98d5` | **INT_ADD** | `(unique, 0x100001d7, 4)` | `(unique, 0x1000018e, 4), (const, 0x1, 4)` | Integer addition |
| 153 | `0x5c98d5` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000019f, 4), (unique, 0x100001d7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x5c98dc` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x1000018e, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 155 | `0x5c98dd` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x1000018a, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 156 | `0x5c98e9` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 157 | `0x5c98e9` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 158 | `0x5c98e9` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 159 | `0x5c98ed` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (unique, 0x1000018a, 4)` | Signed integer less-than-or-equal (<=) |
| 160 | `0x5c98ed` | **CBRANCH** | `` | `(ram, 0x5c9907, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x5c98f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 162 | `0x5c98f8` | **INT_ADD** | `(unique, 0x1000025b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 163 | `0x5c98f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x8, 4)` | Store value to memory address |
| 164 | `0x5c98f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x5c98ff` | **LOAD** | `(unique, 0x1000025f, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 166 | `0x5c98ff` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000025f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x5c9902` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 168 | `0x5c9902` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 169 | `0x5c9907` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 170 | `0x5c9907` | **PTRSUB** | `(unique, 0x10000139, 4)` | `(register, 0x10, 4), (const, 0xfffffaf8, 4)` | Pointer subtraction or struct field offset access |
| 171 | `0x5c9907` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000139, 4), (unique, 0x1000018e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x5c990b` | **PTRSUB** | `(unique, 0x10000149, 4)` | `(register, 0x10, 4), (const, 0xfffffaf8, 4)` | Pointer subtraction or struct field offset access |
| 173 | `0x5c990b` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000149, 4), (unique, 0x1000018e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 174 | `0x5c990f` | **INT_LEFT** | `(register, 0xc, 4)` | `(unique, 0x1000018a, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 175 | `0x5c9911` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 176 | `0x5c9912` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 177 | `0x5c9914` | **CBRANCH** | `` | `(ram, 0x5c98c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x5c9918` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x5c991d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x5c9920` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x5c9920` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 182 | `0x5c9924` | **INT_ADD** | `(unique, 0x10000263, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | Integer addition |
| 183 | `0x5c9924` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 184 | `0x5c9924` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 185 | `0x5c9924` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000263, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x5c992c` | **CBRANCH** | `` | `(ram, 0x5c994f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x5c992e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 188 | `0x5c992e` | **PTRSUB** | `(unique, 0x100001af, 4)` | `(register, 0x10, 4), (const, 0xfffffbf8, 4)` | Pointer subtraction or struct field offset access |
| 189 | `0x5c992e` | **INT_ADD** | `(unique, 0x100001df, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 190 | `0x5c992e` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100001af, 4), (unique, 0x100001df, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 191 | `0x5c9937` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 192 | `0x5c9939` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 193 | `0x5c9939` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 194 | `0x5c9939` | **INT_ADD** | `(unique, 0x1000026b, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 195 | `0x5c9939` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x1c, 4)` | Store value to memory address |
| 196 | `0x5c9939` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000026b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x5c993d` | **INT_ADD** | `(unique, 0x1000026f, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | Integer addition |
| 198 | `0x5c993d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 199 | `0x5c993d` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 200 | `0x5c993d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000026f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x5c9941` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 202 | `0x5c9943` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 203 | `0x5c9943` | **PTRSUB** | `(unique, 0x100001bf, 4)` | `(register, 0x10, 4), (const, 0xfffffbf8, 4)` | Pointer subtraction or struct field offset access |
| 204 | `0x5c9943` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100001bf, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x5c994a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 206 | `0x5c994a` | **INT_ADD** | `(unique, 0x10000273, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 207 | `0x5c994a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 208 | `0x5c994a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000273, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x5c994d` | **BRANCH** | `` | `(ram, 0x5c9956, 1)` | Unconditional jump to target address |
| | | | | | |
| 210 | `0x5c994f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 211 | `0x5c994f` | **INT_ADD** | `(unique, 0x10000267, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 212 | `0x5c994f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xfffffff...` | Store value to memory address |
| 213 | `0x5c994f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000267, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x5c9956` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 215 | `0x5c9956` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 216 | `0x5c995a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x11, 4)` | Signed integer less-than (<) |
| 217 | `0x5c995a` | **CBRANCH** | `` | `(ram, 0x5c9920, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x5c9962` | **INT_ADD** | `(unique, 0x10000277, 4)` | `(unique, 0x17200, 4), (const, 0x90, 4)` | Integer addition |
| 219 | `0x5c9962` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x5c9968` | **INT_ADD** | `(unique, 0x1000027b, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 221 | `0x5c9968` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffff, 4)` | Store value to memory address |
| 222 | `0x5c9968` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x5c996f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| 224 | `0x5c996f` | **COPY** | `(unique, 0x100001ff, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x5c9974` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 226 | `0x5c9974` | **CBRANCH** | `` | `(ram, 0x5c9976, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 227 | `0x5c9974` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 228 | `0x5c9974` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 229 | `0x5c9974` | **BRANCH** | `` | `(ram, 0x5c9974, 1)` | Unconditional jump to target address |
| 230 | `0x5c9974` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x5c9974` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001ff, 4), (unique, 0x10000203, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x5c9974` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 233 | `0x5c9974` | **COPY** | `(unique, 0x10000203, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x5c9976` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x5c997d` | **COPY** | `(stack, 0xfffffffffffffaf0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x5c9981` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x5c9986` | **COPY** | `(stack, 0xfffffffffffffae0, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x5c9990` | **INT_ADD** | `(unique, 0x1000027f, 4)` | `(register, 0x1c, 4), (register, 0x14, 4)` | Integer addition |
| 239 | `0x5c9990` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 240 | `0x5c9990` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x5c9990` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x5c9990` | **MULTIEQUAL** | `(stack, 0xfffffffffffffae0, 4)` | `(stack, 0xfffffffffffffae0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x5c9990` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaf0, 4)` | `(stack, 0xfffffffffffffaf0, 4), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x5c9990` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000027f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x5c9998` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 246 | `0x5c999a` | **COPY** | `(stack, 0xfffffffffffffaec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x5c999e` | **CBRANCH** | `` | `(ram, 0x5c9a01, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 248 | `0x5c999e` | **COPY** | `(unique, 0x10000217, 4)` | `(stack, 0xfffffffffffffaf0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x5c99a0` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 250 | `0x5c99a0` | **INT_LEFT** | `(register, 0xc, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 251 | `0x5c99a0` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0xfffffffffffffae0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 252 | `0x5c99a2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x11, 4)` | Integer addition |
| 253 | `0x5c99a2` | **INT_ADD** | `(unique, 0x10000283, 4)` | `(unique, 0x7100, 4), (register, 0x14, 4)` | Integer addition |
| 254 | `0x5c99a2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000283, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x5c99a6` | **BRANCH** | `` | `(ram, 0x5c99b0, 1)` | Unconditional jump to target address |
| 256 | `0x5c99a6` | **COPY** | `(unique, 0x1000021f, 4)` | `(stack, 0xfffffffffffffaf0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x5c99b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 258 | `0x5c99b0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x5c99b0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x7400, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x5c99b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaec, 4)` | `(stack, 0xfffffffffffffaec, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x5c99b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaf0, 4)` | `(unique, 0x1000021f, 4), (unique, 0x1000021b, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x5c99b0` | **PTRSUB** | `(unique, 0x100001cf, 4)` | `(register, 0x10, 4), (const, 0xfffffbf8, 4)` | Pointer subtraction or struct field offset access |
| 263 | `0x5c99b0` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 264 | `0x5c99b0` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100001cf, 4), (unique, 0x100001eb, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 265 | `0x5c99bb` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 266 | `0x5c99bb` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 267 | `0x5c99bf` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 268 | `0x5c99bf` | **CBRANCH** | `` | `(ram, 0x5c99eb, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 269 | `0x5c99bf` | **COPY** | `(unique, 0x100001f3, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x5c99c5` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x490, 4)` | Integer addition |
| 271 | `0x5c99c5` | **INT_ADD** | `(unique, 0x10000287, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 272 | `0x5c99c5` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000287, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x5c99cc` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x90, 4)` | Integer addition |
| 274 | `0x5c99cc` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 275 | `0x5c99cc` | **INT_ADD** | `(unique, 0x1000028b, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 276 | `0x5c99cc` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000028b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x5c99d3` | **COPY** | `(unique, 0x100001fb, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x5c99d5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x1c, 4)` | Store value to memory address |
| 279 | `0x5c99d5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x5c99d5` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x5c99d5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001fb, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 282 | `0x5c99d7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 283 | `0x5c99da` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 284 | `0x5c99dd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 285 | `0x5c99df` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 286 | `0x5c99e0` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 287 | `0x5c99e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 288 | `0x5c99e1` | **CBRANCH** | `` | `(ram, 0x5c99d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 289 | `0x5c99e1` | **COPY** | `(unique, 0x100001f7, 4)` | `(stack, 0xfffffffffffffaf0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x5c99eb` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffaec, 4), (const, 0x1, 4)` | Integer addition |
| 291 | `0x5c99eb` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100001f3, 4), (unique, 0x100001f7, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 292 | `0x5c99ef` | **INT_ADD** | `(unique, 0x1000028f, 4)` | `(register, 0x1c, 4), (register, 0x14, 4)` | Integer addition |
| 293 | `0x5c99ef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 294 | `0x5c99ef` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 295 | `0x5c99ef` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000028f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x5c99f7` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 297 | `0x5c99f8` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 298 | `0x5c99ff` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0xa300, 4), (unique, 0x10000293, 4)` | Signed integer less-than-or-equal (<=) |
| 299 | `0x5c99ff` | **CBRANCH** | `` | `(ram, 0x5c99b0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 300 | `0x5c99ff` | **COPY** | `(unique, 0x1000021b, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 301 | `0x5c99ff` | **CAST** | `(unique, 0x10000293, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x5c9a01` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x5c9a01` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaf0, 4)` | `(unique, 0x10000217, 4), (unique, 0x1000021b, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 304 | `0x5c9a05` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 305 | `0x5c9a06` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffae0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 306 | `0x5c9a06` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| | | | | | |
| 307 | `0x5c9a0b` | **CBRANCH** | `` | `(ram, 0x5c9990, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x5c9a14` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 309 | `0x5c9a17` | **CBRANCH** | `` | `(ram, 0x5c9a4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x5c9a1d` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 311 | `0x5c9a21` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 312 | `0x5c9a21` | **CBRANCH** | `` | `(ram, 0x5c9a4e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 313 | `0x5c9a23` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x14, 4), (const, 0x11, 4)` | Integer addition |
| 314 | `0x5c9a23` | **INT_ADD** | `(unique, 0x10000297, 4)` | `(unique, 0x7100, 4), (register, 0x1c, 4)` | Integer addition |
| 315 | `0x5c9a23` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 316 | `0x5c9a23` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x5c9a23` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000297, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x5c9a2f` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(const, 0xf, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 319 | `0x5c9a2f` | **CBRANCH** | `` | `(ram, 0x5c9a49, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 320 | `0x5c9a38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 321 | `0x5c9a3a` | **INT_ADD** | `(unique, 0x1000029b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 322 | `0x5c9a3a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x8, 4)` | Store value to memory address |
| 323 | `0x5c9a3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x5c9a41` | **LOAD** | `(unique, 0x1000029f, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 325 | `0x5c9a41` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000029f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x5c9a44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 327 | `0x5c9a44` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 328 | `0x5c9a49` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 329 | `0x5c9a4c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 330 | `0x5c9a4c` | **CBRANCH** | `` | `(ram, 0x5c9a23, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 331 | `0x5c9a57` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_MULT** | Integer multiplication |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |