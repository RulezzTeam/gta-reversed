# P-code Listing: `FUN_00776527`

> **Function:** `FUN_00776527` | **Entry:** `0x776527` | **Total ops:** 80

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007850ce` | `0x7850ce` | — | [method.md](../FUN_007850ce_0x7850ce/method.md) | No |
| `FUN_007850b8` | `0x7850b8` | — | [method.md](../FUN_007850b8_0x7850b8/method.md) | No |
| `FUN_00784f26` | `0x784f26` | — | [method.md](../FUN_00784f26_0x784f26/method.md) | No |
| `FUN_007764ad` | `0x7764ad` | — | [method.md](../FUN_007764ad_0x7764ad/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int * | int | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77652f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x776536` | **COPY** | `(unique, 0x100000ef, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x77653d` | **CBRANCH** | `` | `(ram, 0x776586, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x776542` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 4 | `0x776542` | **COPY** | `(unique, 0x100000fc, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x776549` | **INT_ADD** | `(unique, 0x10000104, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 6 | `0x776549` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x776549` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 8 | `0x776549` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x77654d` | **CBRANCH** | `` | `(ram, 0x776564, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x77654f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 11 | `0x776551` | **COPY** | `(unique, 0x100000f8, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x776552` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x776552` | **MULTIEQUAL** | `(unique, 0x100000ee, 1)` | `(unique, 0x100000ee, 1), (unique, 0x100000ef, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x776552` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100000f8, 4), (unique, 0x100000fc, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x776555` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7850ce, 8)` | Direct function call |
| | | | | | |
| 16 | `0x77655c` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 17 | `0x77655c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x77655c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x77655f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x776562` | **CBRANCH** | `` | `(ram, 0x776549, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x776569` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7850b8, 8)` | Direct function call |
| | | | | | |
| 22 | `0x77656e` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 23 | `0x77656e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x77656e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 25 | `0x77656e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 26 | `0x77656e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x776572` | **CBRANCH** | `` | `(ram, 0x77657a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x776574` | **INT_ADD** | `(unique, 0x1000010c, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 29 | `0x776574` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x776574` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 31 | `0x776574` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x776578` | **CBRANCH** | `` | `(ram, 0x77657e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x77657a` | **COPY** | `(unique, 0x100000ed, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x77657e` | **MULTIEQUAL** | `(unique, 0x100000ec, 1)` | `(unique, 0x100000ee, 1), (unique, 0x100000ed, 1)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x77657e` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x776581` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer subtraction |
| 37 | `0x776581` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x776584` | **CBRANCH** | `` | `(ram, 0x776545, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x776586` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 40 | `0x776586` | **MULTIEQUAL** | `(unique, 0x100000eb, 1)` | `(unique, 0x100000ef, 1), (unique, 0x100000ec, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x776588` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x77658b` | **CBRANCH** | `` | `(ram, 0x7765ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x776590` | **CBRANCH** | `` | `(ram, 0x7765ea, 1), (unique, 0x100000eb, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x776595` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 45 | `0x776595` | **CBRANCH** | `` | `(ram, 0x7765cb, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x776597` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x77659d` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (register, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x7765a2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7850ce, 8)` | Direct function call |
| | | | | | |
| 49 | `0x7765a7` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 50 | `0x7765a7` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x7765a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x7765aa` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 53 | `0x7765aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x7765aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x7765b6` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 56 | `0x7765b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x7765b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x7765b9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| | | | | | |
| 59 | `0x7765be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x7765c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 61 | `0x7765c3` | **CBRANCH** | `` | `(ram, 0x7765f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x7765c5` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 63 | `0x7765c6` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 64 | `0x7765c9` | **CBRANCH** | `` | `(ram, 0x776597, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x7765cb` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 66 | `0x7765cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x7765cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x7765d6` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 69 | `0x7765d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x7765d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x7765e1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7764ad, 8), (stack, 0x4, 4), (stack, 0x8, 4), (un...` | Direct function call |
| | | | | | |
| 72 | `0x7765e6` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 73 | `0x7765e8` | **CBRANCH** | `` | `(ram, 0x7765ec, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x7765ec` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 75 | `0x7765ec` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 76 | `0x7765ec` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x7765f0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 78 | `0x7765f0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 79 | `0x7765f0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |