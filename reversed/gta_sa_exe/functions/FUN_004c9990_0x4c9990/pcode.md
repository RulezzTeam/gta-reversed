# P-code Listing: `FUN_004c9990`

> **Function:** `FUN_004c9990` | **Entry:** `0x4c9990` | **Total ops:** 102

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0074e9e0` | `0x74e9e0` | — | [method.md](../FUN_0074e9e0_0x74e9e0/method.md) | No |
| `FUN_00730d30` | `0x730d30` | — | [method.md](../FUN_00730d30_0x730d30/method.md) | No |
| `FUN_007fac10` | `0x7fac10` | — | [method.md](../FUN_007fac10_0x7fac10/method.md) | No |
| `FUN_007f56a0` | `0x7f56a0` | — | [method.md](../FUN_007f56a0_0x7f56a0/method.md) | No |
| `FUN_007f5ae0` | `0x7f5ae0` | — | [method.md](../FUN_007f5ae0_0x7f5ae0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c9998` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1 | `0x4c9998` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4c9998` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4c999d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x4c999f` | **CBRANCH** | `` | `(ram, 0x4c99d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4c99a1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x4c99a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x4c99a6` | **CBRANCH** | `` | `(ram, 0x4c99d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4c99a8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x4c99aa` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 10 | `0x4c99aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4c99b0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 12 | `0x4c99b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 13 | `0x4c99b0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x4c99b0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x4c99b2` | **CBRANCH** | `` | `(ram, 0x4c99bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4c99b4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 17 | `0x4c99b5` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x4c99b8` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 19 | `0x4c99bb` | **CBRANCH** | `` | `(ram, 0x4c99b0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x4c99bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x4c99c2` | **CBRANCH** | `` | `(ram, 0x4c99c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x4c99c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x4c99ca` | **CBRANCH** | `` | `(ram, 0x4c99d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x4c99cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4c99cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000ae, 4)` | Load value from memory address |
| 26 | `0x4c99cc` | **CAST** | `(unique, 0x100000ae, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x4c99d0` | **CALL** | `` | `(ram, 0x74e9e0, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| 28 | `0x4c99d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x4c99d8` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 30 | `0x4c99d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x4c99d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x4c99db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x4c99dd` | **CBRANCH** | `` | `(ram, 0x4c99eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x4c99e0` | **CALL** | `` | `(ram, 0x730d30, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 35 | `0x4c99e8` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 36 | `0x4c99e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x4c99e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4c99eb` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 39 | `0x4c99eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x4c99eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x4c99ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x4c99f0` | **CBRANCH** | `` | `(ram, 0x4c99fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x4c99f3` | **CALL** | `` | `(ram, 0x7fac10, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 44 | `0x4c99fb` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 45 | `0x4c99fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 46 | `0x4c99fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4c99fe` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(stack, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 48 | `0x4c99fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x4c9a01` | **COPY** | `(register, 0x14, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x4c9a06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x4c9a06` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x4c9a06` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x4c9a06` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x4c9a09` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x4c9a0b` | **CBRANCH** | `` | `(ram, 0x4c9a40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x4c9a0d` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(unique, 0x100000c6, 4), (const, 0xa, 4)` | Integer addition |
| 57 | `0x4c9a0d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x4c9a0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 59 | `0x4c9a0d` | **CAST** | `(unique, 0x100000c6, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 60 | `0x4c9a0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x4c9a10` | **CBRANCH** | `` | `(ram, 0x4c9a2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x4c9a12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 63 | `0x4c9a14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x4c9a14` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x4c9a19` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(stack, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 66 | `0x4c9a19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x4c9a19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x4c9a1c` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 69 | `0x4c9a21` | **CALL** | `` | `(ram, 0x7f56a0, 8), (unique, 0x17200, 4), (register, 0x4,...` | Direct function call |
| | | | | | |
| 70 | `0x4c9a29` | **BRANCH** | `` | `(ram, 0x4c9a3d, 1)` | Unconditional jump to target address |
| | | | | | |
| 71 | `0x4c9a2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 72 | `0x4c9a2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x4c9a2d` | **CBRANCH** | `` | `(ram, 0x4c9a3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x4c9a2f` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(unique, 0x100000ce, 4), (const, 0xb, 4)` | Integer addition |
| 75 | `0x4c9a2f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x4c9a2f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 77 | `0x4c9a2f` | **CAST** | `(unique, 0x100000ce, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 78 | `0x4c9a2f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x4c9a32` | **CBRANCH** | `` | `(ram, 0x4c9a3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x4c9a35` | **CALL** | `` | `(ram, 0x7f5ae0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 81 | `0x4c9a3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 82 | `0x4c9a3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x4c9a40` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 84 | `0x4c9a42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 85 | `0x4c9a42` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x4c9a45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000da, 4), (const, 0x0, 2)` | Store value to memory address |
| 87 | `0x4c9a45` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 88 | `0x4c9a45` | **CAST** | `(unique, 0x100000da, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x4c9a49` | **INT_ADD** | `(unique, 0x100000e2, 4)` | `(unique, 0x100000de, 4), (const, 0xa, 4)` | Integer addition |
| 90 | `0x4c9a49` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 91 | `0x4c9a49` | **CAST** | `(unique, 0x100000de, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 92 | `0x4c9a49` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x4c9a4c` | **INT_ADD** | `(unique, 0x100000ea, 4)` | `(unique, 0x100000e6, 4), (const, 0xb, 4)` | Integer addition |
| 94 | `0x4c9a4c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 95 | `0x4c9a4c` | **CAST** | `(unique, 0x100000e6, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 96 | `0x4c9a4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x4c9a4f` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x4c9a52` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 99 | `0x4c9a52` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 100 | `0x4c9a53` | **CBRANCH** | `` | `(ram, 0x4c9a06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x4c9a59` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |