# P-code Listing: `FUN_0148f661`

> **Function:** `FUN_0148f661` | **Entry:** `0x148f661` | **Total ops:** 108

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0148e1bc` | `0x148e1bc` | — | [method.md](../FUN_0148e1bc_0x148e1bc/method.md) | No |
| `__read` | `0x1491f6e` | — | [method.md](../read_0x1491f6e/method.md) | No |
| `__filbuf` | `0x1491e90` | — | [method.md](../filbuf_0x1491e90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined1 * | undefined1 | — |
| FILE * | FILE | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148f66e` | **INT_MULT** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (stack, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x148f672` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x148f67c` | **CBRANCH** | `` | `(ram, 0x148f685, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x148f67e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x148f680` | **BRANCH** | `` | `(ram, 0x148f730, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x148f689` | **LOAD** | `(unique, 0x100000dd, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x148f689` | **INT_AND** | `(unique, 0xadc00, 2)` | `(unique, 0x100000dd, 4), (const, 0x10c, 4)` | Bitwise AND |
| 7 | `0x148f689` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xadc00, 2), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x148f689` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x148f68f` | **CBRANCH** | `` | `(ram, 0x148f699, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 10 | `0x148f68f` | **COPY** | `(unique, 0x10000101, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 11 | `0x148f68f` | **COPY** | `(unique, 0x10000105, 4)` | `(unique, 0x10000109, 4)` | Direct copy/assignment of a value |
| 12 | `0x148f68f` | **CAST** | `(unique, 0x10000109, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x148f691` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x148f691` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x148f697` | **BRANCH** | `` | `(ram, 0x148f6a5, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x148f699` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x148f6a0` | **BRANCH** | `` | `(ram, 0x148f6a5, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x148f6a5` | **LOAD** | `(unique, 0x100000e1, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x148f6a5` | **INT_AND** | `(unique, 0xadc00, 2)` | `(unique, 0x100000e1, 4), (const, 0x10c, 4)` | Bitwise AND |
| 20 | `0x148f6a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xadc00, 2), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x148f6a5` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000101, 4), (unique, 0x10000101, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x148f6a5` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000105, 4), (unique, 0x10000105, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x148f6a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x148f6a5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x148f6ab` | **CBRANCH** | `` | `(ram, 0x148f6d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x148f6ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x148f6ad` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x148f6b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x148f6b2` | **CBRANCH** | `` | `(ram, 0x148f6d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x148f6b4` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 31 | `0x148f6b8` | **CBRANCH** | `` | `(ram, 0x148f6bc, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 32 | `0x148f6b8` | **COPY** | `(unique, 0x100000f1, 4)` | `(unique, 0x1000012d, 4)` | Direct copy/assignment of a value |
| 33 | `0x148f6b8` | **CAST** | `(unique, 0x1000012d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x148f6ba` | **COPY** | `(unique, 0x100000f5, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x148f6bc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000f1, 4), (unique, 0x100000f5, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x148f6bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000ba, 4)` | Load value from memory address |
| 37 | `0x148f6bd` | **PTRSUB** | `(unique, 0x100000ba, 4)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x148f6c0` | **CALL** | `` | `(ram, 0x148e1bc, 8), (register, 0xc, 4), (unique, 0x17200...` | Direct function call |
| | | | | | |
| 39 | `0x148f6c5` | **INT_SUB** | `(unique, 0x10000135, 4)` | `(unique, 0x10000131, 4), (register, 0x1c, 4)` | Integer subtraction |
| 40 | `0x148f6c5` | **CAST** | `(unique, 0x10000131, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 41 | `0x148f6c5` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x148f6c8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x148f6c8` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x1c, 4)` | Integer subtraction |
| 44 | `0x148f6c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 45 | `0x148f6c8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x148f6cb` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x100000c2, 4)` | Load value from memory address |
| 47 | `0x148f6cb` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x148f6cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c6, 4), (unique, 0xa3...` | Store value to memory address |
| 49 | `0x148f6cb` | **PTRSUB** | `(unique, 0x100000c2, 4)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x148f6cb` | **PTRSUB** | `(unique, 0x100000c6, 4)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x148f6d0` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x148f6d5` | **BRANCH** | `` | `(ram, 0x148f722, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x148f6d7` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 54 | `0x148f6da` | **CBRANCH** | `` | `(ram, 0x148f70a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x148f6dc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x148f6e2` | **CBRANCH** | `` | `(ram, 0x148f6ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 57 | `0x148f6e2` | **COPY** | `(unique, 0x100000e5, 4)` | `(unique, 0x10000115, 4)` | Direct copy/assignment of a value |
| 58 | `0x148f6e2` | **CAST** | `(unique, 0x10000115, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x148f6e6` | **INT_REM** | `(register, 0x8, 4)` | `(unique, 0x10000119, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer remainder / modulo |
| 60 | `0x148f6e6` | **CAST** | `(unique, 0x10000119, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x148f6eb` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x1000011d, 4), (register, 0x8, 4)` | Integer subtraction |
| 62 | `0x148f6eb` | **CAST** | `(unique, 0x1000011d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x148f6ed` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000e5, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x148f6ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x148f6ef` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x148f6f2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1491f6e, 8), (unique, 0x17200, 4), (register, 0xc...` | Direct function call |
| | | | | | |
| 67 | `0x148f6fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x148f6fc` | **CBRANCH** | `` | `(ram, 0x148f734, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x148f6fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x148f701` | **CBRANCH** | `` | `(ram, 0x148f744, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x148f703` | **INT_SUB** | `(unique, 0x10000125, 4)` | `(unique, 0x10000121, 4), (register, 0x0, 4)` | Integer subtraction |
| 72 | `0x148f703` | **CAST** | `(unique, 0x10000121, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 73 | `0x148f703` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x148f706` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x148f708` | **BRANCH** | `` | `(ram, 0x148f722, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x148f70b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1491e90, 8), (stack, 0x10, 4)` | Direct function call |
| | | | | | |
| 77 | `0x148f710` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x148f714` | **CBRANCH** | `` | `(ram, 0x148f738, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x148f716` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (register, 0x0, 1)` | Store value to memory address |
| 80 | `0x148f716` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 81 | `0x148f718` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x148f718` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 83 | `0x148f71b` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x148f71c` | **INT_SUB** | `(unique, 0x10000111, 4)` | `(unique, 0x1000010d, 4), (const, 0x1, 4)` | Integer subtraction |
| 85 | `0x148f71c` | **CAST** | `(unique, 0x1000010d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 86 | `0x148f71c` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x148f722` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 88 | `0x148f722` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x148f722` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0xa300, 4), (unique, 0xa300, 4), (unique, 0xa300...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x148f722` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x148f726` | **CBRANCH** | `` | `(ram, 0x148f6a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x148f730` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x148f730` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x148f733` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 95 | `0x148f733` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 96 | `0x148f734` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x148f734` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x10, 4)` | Bitwise OR |
| 98 | `0x148f734` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 99 | `0x148f734` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x148f73a` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (unique, 0x10000129, 4)` | Integer subtraction |
| 101 | `0x148f73a` | **CAST** | `(unique, 0x10000129, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x148f73f` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Unsigned integer division |
| | | | | | |
| 103 | `0x148f744` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x148f744` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x20, 4)` | Bitwise OR |
| 105 | `0x148f744` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 106 | `0x148f744` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 107 | `0x148f748` | **BRANCH** | `` | `(ram, 0x148f738, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CALL** | Direct function call |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_REM** | Unsigned integer remainder / modulo |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |
| **INT_OR** | Bitwise OR |
| **INT_DIV** | Unsigned integer division |