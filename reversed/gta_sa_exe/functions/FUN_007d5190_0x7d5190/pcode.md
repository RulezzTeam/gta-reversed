# P-code Listing: `FUN_007d5190`

> **Function:** `FUN_007d5190` | **Entry:** `0x7d5190` | **Total ops:** 84

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007d3510` | `0x7d3510` | — | [method.md](../FUN_007d3510_0x7d3510/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d5197` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7d519a` | **CBRANCH** | `` | `(ram, 0x7d526e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7d51a4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x7d51a6` | **CBRANCH** | `` | `(ram, 0x7d526e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7d51b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x7d51b2` | **CBRANCH** | `` | `(ram, 0x7d526e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7d51bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x7d51be` | **CBRANCH** | `` | `(ram, 0x7d526e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7d51c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x7d51ca` | **CBRANCH** | `` | `(ram, 0x7d526e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7d51d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x7d51d6` | **CBRANCH** | `` | `(ram, 0x7d526e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7d51dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x7d51de` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 14 | `0x7d51e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x7d51e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x7d51e4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 17 | `0x7d51e8` | **LOAD** | `(unique, 0x10000050, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x7d51e8` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x7d51e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x7d51e8` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 21 | `0x7d51ed` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 22 | `0x7d51f3` | **INT_ADD** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000058, 4), (const, 0x19, 4)` | Integer addition |
| 23 | `0x7d51f3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x7d51f3` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 25 | `0x7d51f3` | **CAST** | `(unique, 0x10000058, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 26 | `0x7d51f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x7d51f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x7d51f8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 29 | `0x7d51fa` | **CBRANCH** | `` | `(ram, 0x7d5203, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x7d51fe` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(unique, 0x10000060, 4), (const, 0x1a, 4)` | Integer addition |
| 31 | `0x7d51fe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x7d51fe` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x7d51fe` | **CAST** | `(unique, 0x10000060, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 34 | `0x7d51fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x7d5201` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 36 | `0x7d5207` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x7d5209` | **CBRANCH** | `` | `(ram, 0x7d5212, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x7d520d` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(unique, 0x10000068, 4), (const, 0x1b, 4)` | Integer addition |
| 39 | `0x7d520d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x7d520d` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 41 | `0x7d520d` | **CAST** | `(unique, 0x10000068, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 42 | `0x7d520d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x7d5210` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x24, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 44 | `0x7d5216` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x7d5218` | **CBRANCH** | `` | `(ram, 0x7d5221, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x7d521c` | **LOAD** | `(unique, 0x10000054, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x7d521c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 48 | `0x7d521c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x7d521c` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000054, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 50 | `0x7d521f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 51 | `0x7d5221` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 52 | `0x7d5223` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x7d5226` | **CBRANCH** | `` | `(ram, 0x7d522f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 54 | `0x7d5226` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 55 | `0x7d5228` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x7d522d` | **BRANCH** | `` | `(ram, 0x7d5237, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x7d5232` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Bitwise AND |
| | | | | | |
| 58 | `0x7d5235` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise OR |
| 59 | `0x7d5235` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 60 | `0x7d5237` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000019, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 61 | `0x7d5237` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x7d5237` | **INT_AND** | `(unique, 0x10000019, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 63 | `0x7d523a` | **CBRANCH** | `` | `(ram, 0x7d523d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x7d523c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 65 | `0x7d523d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 66 | `0x7d523d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x7d5241` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 68 | `0x7d5244` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 69 | `0x7d524c` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000070, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 70 | `0x7d524c` | **CAST** | `(unique, 0x10000070, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x7d524f` | **INT_ZEXT** | `(unique, 0x6f300, 8)` | `(unique, 0x10000074, 4)` | Zero-extend integer to a larger bit-width |
| 72 | `0x7d524f` | **INT_DIV** | `(unique, 0x6fa00, 8)` | `(const, 0x7fffffff, 8), (unique, 0x6f300, 8)` | Unsigned integer division |
| 73 | `0x7d524f` | **SUBPIECE** | `(register, 0x0, 4)` | `(unique, 0x6fa00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 74 | `0x7d524f` | **CAST** | `(unique, 0x10000074, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x7d5251` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 76 | `0x7d5254` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 77 | `0x7d5254` | **CBRANCH** | `` | `(ram, 0x7d5264, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x7d525c` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x10000040, 4)` | Direct function call |
| 79 | `0x7d525c` | **PTRSUB** | `(unique, 0x10000040, 4)` | `(const, 0x0, 4), (const, 0x8dfa70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 80 | `0x7d5267` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x7d526d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 82 | `0x7d5271` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x7d5274` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_DIV** | Unsigned integer division |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |