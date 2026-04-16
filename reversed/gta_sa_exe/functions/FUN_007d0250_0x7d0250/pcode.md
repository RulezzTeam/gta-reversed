# P-code Listing: `FUN_007d0250`

> **Function:** `FUN_007d0250` | **Entry:** `0x7d0250` | **Total ops:** 130

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007d34f0` | `0x7d34f0` | — | [method.md](../FUN_007d34f0_0x7d34f0/method.md) | No |
| `FUN_007d3510` | `0x7d3510` | — | [method.md](../FUN_007d3510_0x7d3510/method.md) | No |
| `FUN_007dcd90` | `0x7dcd90` | — | [method.md](../FUN_007dcd90_0x7dcd90/method.md) | No |
| `FUN_007dcc50` | `0x7dcc50` | — | [method.md](../FUN_007dcc50_0x7dcc50/method.md) | No |
| `FUN_007d3480` | `0x7d3480` | — | [method.md](../FUN_007d3480_0x7d3480/method.md) | No |
| `FUN_007da940` | `0x7da940` | — | [method.md](../FUN_007da940_0x7da940/method.md) | No |
| `FUN_007db100` | `0x7db100` | — | [method.md](../FUN_007db100_0x7db100/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d0258` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 1 | `0x7d0258` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7d0258` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 3 | `0x7d0258` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x7d0258` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7d025c` | **CBRANCH** | `` | `(ram, 0x7d026c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7d0264` | **CALL** | `` | `(ram, 0x7d34f0, 8), (stack, 0x4, 4), (unique, 0x100000c5, 4)` | Direct function call |
| 7 | `0x7d0264` | **PTRSUB** | `(unique, 0x100000c5, 4)` | `(const, 0x0, 4), (const, 0x8dee4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x7d0270` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x7d0272` | **CBRANCH** | `` | `(ram, 0x7d0362, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7d0278` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(stack, 0x8, 4), (const, 0x30, 4)` | Integer addition |
| 11 | `0x7d0278` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x7d0278` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x7d027b` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x7d027f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 15 | `0x7d027f` | **CBRANCH** | `` | `(ram, 0x7d02ed, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x7d0281` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x7d0283` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(stack, 0x8, 4), (const, 0x38, 4)` | Integer addition |
| 18 | `0x7d0283` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x7d0283` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x7d0283` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x7d0283` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x7d0286` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| 23 | `0x7d0286` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x7d0288` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x7d028a` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 26 | `0x7d028c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 27 | `0x7d028c` | **CBRANCH** | `` | `(ram, 0x7d029e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x7d0294` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x100000c1, 4)` | Direct function call |
| 29 | `0x7d0294` | **PTRSUB** | `(unique, 0x100000c1, 4)` | `(const, 0x0, 4), (const, 0x8dedfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x7d029c` | **BRANCH** | `` | `(ram, 0x7d02d8, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x7d029e` | **CBRANCH** | `` | `(ram, 0x7d02c0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x7d02a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x7d02a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x7d02a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x7d02a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x7d02ac` | **CALL** | `` | `(ram, 0x7dcd90, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 37 | `0x7d02b1` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(stack, 0x8, 4), (const, 0x38, 4)` | Integer addition |
| 38 | `0x7d02b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x7d02b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7d02b7` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 41 | `0x7d02b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xfffffff...` | Store value to memory address |
| 42 | `0x7d02b7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x7d02be` | **BRANCH** | `` | `(ram, 0x7d02e2, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x7d02c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x7d02c3` | **CBRANCH** | `` | `(ram, 0x7d02e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x7d02c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x7d02c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x7d02c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x7d02c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x7d02d0` | **CALL** | `` | `(ram, 0x7dcc50, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 51 | `0x7d02d8` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(stack, 0x8, 4), (const, 0x38, 4)` | Integer addition |
| 52 | `0x7d02d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x7d02d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x7d02db` | **INT_ADD** | `(unique, 0x100000f5, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 55 | `0x7d02db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xfffffff...` | Store value to memory address |
| 56 | `0x7d02db` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x7d02e2` | **INT_ADD** | `(unique, 0x100000f9, 4)` | `(stack, 0x8, 4), (const, 0x30, 4)` | Integer addition |
| 58 | `0x7d02e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x7d02e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x7d02e5` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 61 | `0x7d02e6` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 62 | `0x7d02eb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 63 | `0x7d02eb` | **CBRANCH** | `` | `(ram, 0x7d0283, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x7d02ed` | **INT_ADD** | `(unique, 0x100000fd, 4)` | `(stack, 0x8, 4), (const, 0xc0, 4)` | Integer addition |
| 65 | `0x7d02ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 66 | `0x7d02ed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7d02f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x7d02f5` | **CBRANCH** | `` | `(ram, 0x7d0362, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x7d02f7` | **INT_ADD** | `(unique, 0x10000101, 4)` | `(stack, 0x8, 4), (const, 0xbc, 4)` | Integer addition |
| 70 | `0x7d02f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 71 | `0x7d02f7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000101, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x7d0300` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 73 | `0x7d0300` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 74 | `0x7d0303` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 75 | `0x7d0305` | **CBRANCH** | `` | `(ram, 0x7d0362, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x7d030c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x7d030e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7d3480, 8), (stack, 0x4, 4), (register, 0x1c, 4)` | Direct function call |
| | | | | | |
| 78 | `0x7d0316` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x7d0319` | **CBRANCH** | `` | `(ram, 0x7d0349, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x7d031b` | **INT_ADD** | `(unique, 0x10000105, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 81 | `0x7d031b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x7d031b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x7d031e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0x7d0320` | **CBRANCH** | `` | `(ram, 0x7d0349, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x7d0322` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 86 | `0x7d0322` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 87 | `0x7d0325` | **CBRANCH** | `` | `(ram, 0x7d0349, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x7d0327` | **INT_ADD** | `(unique, 0x10000109, 4)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Integer addition |
| 89 | `0x7d0327` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x7d0327` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 91 | `0x7d0327` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 92 | `0x7d0327` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x7d032b` | **CBRANCH** | `` | `(ram, 0x7d0337, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x7d032d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x7d0330` | **CBRANCH** | `` | `(ram, 0x7d0337, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x7d0332` | **INT_ADD** | `(unique, 0x1000010d, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 97 | `0x7d0332` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x7d0332` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x10000, 4)` | Bitwise AND |
| 99 | `0x7d0332` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 100 | `0x7d0332` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x7d0335` | **CBRANCH** | `` | `(ram, 0x7d0349, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x7d0337` | **INT_ADD** | `(unique, 0x10000111, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer addition |
| 103 | `0x7d0337` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x7d0337` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x7d033a` | **INT_ADD** | `(unique, 0x10000115, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 106 | `0x7d033a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x7d033a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000115, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x7d0341` | **CALL** | `` | `(ram, 0x7da940, 8), (stack, 0x4, 4), (register, 0x1c, 4),...` | Direct function call |
| | | | | | |
| 109 | `0x7d0349` | **INT_ADD** | `(unique, 0x10000119, 4)` | `(stack, 0x8, 4), (const, 0xc0, 4)` | Integer addition |
| 110 | `0x7d0349` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 111 | `0x7d0349` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x7d034f` | **INT_ADD** | `(unique, 0x1000011d, 4)` | `(stack, 0x8, 4), (const, 0xbc, 4)` | Integer addition |
| 113 | `0x7d034f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 114 | `0x7d034f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x7d0355` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 116 | `0x7d035b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 117 | `0x7d035b` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 118 | `0x7d035e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0x10000121, 4)` | Unsigned integer less-than (<) |
| 119 | `0x7d035e` | **CAST** | `(unique, 0x10000121, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x7d0360` | **CBRANCH** | `` | `(ram, 0x7d030c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x7d0362` | **INT_ADD** | `(unique, 0x10000125, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 122 | `0x7d0362` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x7d0362` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x7d0366` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 125 | `0x7d0369` | **INT_ADD** | `(unique, 0x10000129, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 126 | `0x7d0369` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 127 | `0x7d0369` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000129, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x7d036c` | **CALL** | `` | `(ram, 0x7db100, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 129 | `0x7d0378` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |