# P-code Listing: `FUN_008084a0`

> **Function:** `FUN_008084a0` | **Entry:** `0x8084a0` | **Total ops:** 348

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f2b90` | `0x7f2b90` | — | [method.md](../FUN_007f2b90_0x7f2b90/method.md) | No |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8084a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9a6e4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x8084ae` | **CBRANCH** | `` | `(ram, 0x8084dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x8084b0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2b90, 8)` | Direct function call |
| 3 | `0x8084b0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x8084b0` | **INDIRECT** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x8084b0` | **INDIRECT** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x8084b0` | **INDIRECT** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x8084b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x8084b7` | **CBRANCH** | `` | `(ram, 0x8084e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x8084be` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x8084c6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000017, 4)` | Direct function call |
| 11 | `0x8084c6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x8084c6` | **INDIRECT** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x8084c6` | **INDIRECT** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x8084c6` | **INDIRECT** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x8084c6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x8084cf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x8084d4` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 18 | `0x8084d4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x8084d4` | **INDIRECT** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x8084d4` | **INDIRECT** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x8084d4` | **INDIRECT** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x8084d4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x8084d4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x8084dc` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x8084dc` | **MULTIEQUAL** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (ram, 0xc9a6e4, 4), (ram, 0xc9a6e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x8084dc` | **MULTIEQUAL** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (ram, 0xc9a6e8, 4), (ram, 0xc9a6e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x8084dc` | **MULTIEQUAL** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (ram, 0xc9a6ec, 4), (ram, 0xc9a6ec, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x8084df` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x8084e6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 30 | `0x8084e6` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 31 | `0x8084e6` | **COPY** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4)` | Direct copy/assignment of a value |
| 32 | `0x8084e6` | **COPY** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4)` | Direct copy/assignment of a value |
| 33 | `0x8084e6` | **COPY** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x8084f1` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 35 | `0x8084f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x8084f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x100000bb, 4)` | Integer inequality comparison (!=) |
| 37 | `0x8084f1` | **PTRSUB** | `(unique, 0x100000bb, 4)` | `(const, 0x0, 4), (const, 0x801c30, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x8084f1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x8084fb` | **CBRANCH** | `` | `(ram, 0x808593, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 40 | `0x8084fb` | **COPY** | `(unique, 0x1000012c, 4)` | `(ram, 0xc9a6e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x808507` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x808509` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9a6ec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x80850b` | **CBRANCH** | `` | `(ram, 0x80851d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x808513` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 45 | `0x808513` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(ram, 0xc9a6e8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 46 | `0x808513` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 47 | `0x808513` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 48 | `0x808513` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x808513` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x808516` | **CBRANCH** | `` | `(ram, 0x80851d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x808518` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 52 | `0x808519` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (ram, 0xc9a6ec, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 53 | `0x80851b` | **CBRANCH** | `` | `(ram, 0x808513, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x80851d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9a6ec, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| 55 | `0x80851d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x80851f` | **CBRANCH** | `` | `(ram, 0x808593, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 57 | `0x80851f` | **COPY** | `(unique, 0x10000130, 4)` | `(ram, 0xc9a6e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x808526` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xc9a6ec, 4), (const, 0x4, 4)` | Integer multiplication |
| 59 | `0x808526` | **INT_ADD** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 60 | `0x808533` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 61 | `0x808533` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 62 | `0x808533` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x6f00, 4), (const, 0x4000...` | Indirect (virtual/computed) function call |
| 63 | `0x808533` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x808533` | **INDIRECT** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x808533` | **INDIRECT** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x808533` | **INDIRECT** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x808533` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x808543` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x808545` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9a6e8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 70 | `0x808547` | **CBRANCH** | `` | `(ram, 0x80857f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x80854e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9a6ec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 72 | `0x808550` | **CBRANCH** | `` | `(ram, 0x80856a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x808552` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x808552` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x808552` | **MULTIEQUAL** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (ram, 0xc9a6e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x808552` | **MULTIEQUAL** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (ram, 0xc9a6e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x808552` | **MULTIEQUAL** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (ram, 0xc9a6ec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x808558` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 79 | `0x808559` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9a6e8, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 80 | `0x808559` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 81 | `0x808559` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 82 | `0x808559` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 83 | `0x808559` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x80855d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 85 | `0x80855d` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 86 | `0x80855d` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 87 | `0x80855d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 88 | `0x80855d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x80855d` | **INDIRECT** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x80855d` | **INDIRECT** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x80855d` | **INDIRECT** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x80855d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x808566` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (ram, 0xc9a6ec, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 94 | `0x808568` | **CBRANCH** | `` | `(ram, 0x808552, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x80856a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x80856a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x80856a` | **MULTIEQUAL** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (ram, 0xc9a6e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x80856a` | **MULTIEQUAL** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (ram, 0xc9a6e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x80856a` | **MULTIEQUAL** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (ram, 0xc9a6ec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x808576` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 101 | `0x808576` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 102 | `0x808576` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc9a6e8, 4)` | Indirect (virtual/computed) function call |
| 103 | `0x808576` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x808576` | **INDIRECT** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x808576` | **INDIRECT** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x808576` | **INDIRECT** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x808576` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x80857f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 109 | `0x80857f` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 110 | `0x80857f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0x4, 4)` | Store value to memory address |
| 111 | `0x80857f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x80857f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x80857f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x80857f` | **INDIRECT** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x80857f` | **MULTIEQUAL** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (ram, 0xc9a6e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x80857f` | **INDIRECT** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x80857f` | **MULTIEQUAL** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (ram, 0xc9a6ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x80857f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x808587` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc9a6ec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 120 | `0x80858e` | **COPY** | `(unique, 0x10000134, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x808593` | **LOAD** | `(unique, 0x10000154, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x808593` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x808593` | **MULTIEQUAL** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (ram, 0xc9a6e4, 4), (ram, 0xc9a6e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x808593` | **MULTIEQUAL** | `(ram, 0xc9a6e8, 4)` | `(unique, 0x1000012c, 4), (unique, 0x10000130, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x808593` | **MULTIEQUAL** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (ram, 0xc9a6ec, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x808593` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 127 | `0x808593` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x80859a` | **INT_NOTEQUAL** | `(unique, 0x100000b9, 1)` | `(unique, 0x100000b5, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 129 | `0x80859c` | **CBRANCH** | `` | `(ram, 0x8085ae, 1), (unique, 0x100000b9, 1)` | Conditional branch based on boolean condition |
| 130 | `0x80859c` | **MULTIEQUAL** | `(unique, 0x100000b5, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 131 | `0x80859e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x80859e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Integer equality comparison (==) |
| 133 | `0x80859e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000b5, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x8085a1` | **CBRANCH** | `` | `(ram, 0x80865d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x8085a7` | **LOAD** | `(unique, 0x10000158, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x8085a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000b5, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 137 | `0x8085a7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x8085b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 139 | `0x8085b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x8085b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x8085b7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 142 | `0x8085ba` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| | | | | | |
| 143 | `0x8085bd` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 144 | `0x8085bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 145 | `0x8085c1` | **CBRANCH** | `` | `(ram, 0x8085cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x8085c5` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Signed integer less-than-or-equal (<=) |
| 147 | `0x8085c5` | **CBRANCH** | `` | `(ram, 0x8084dc, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x8085dc` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 149 | `0x8085dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 150 | `0x8085dc` | **CALLIND** | `(unique, 0x10000160, 4)` | `(unique, 0x17200, 4), (ram, 0xc9a6e4, 4), (const, 0x40000...` | Indirect (virtual/computed) function call |
| 151 | `0x8085dc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x8085dc` | **INDIRECT** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x8085dc` | **INDIRECT** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x8085dc` | **INDIRECT** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x8085dc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| 156 | `0x8085dc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x8085e7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 158 | `0x8085e9` | **CBRANCH** | `` | `(ram, 0x8084dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x8085ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 160 | `0x8085f1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 161 | `0x8085f1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x8085f1` | **INDIRECT** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x8085f1` | **INDIRECT** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x8085f1` | **INDIRECT** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x8085f7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x18, 4)` | Store value to memory address |
| 166 | `0x8085f7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x8085f7` | **INDIRECT** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x8085f7` | **INDIRECT** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x8085f7` | **INDIRECT** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x8085f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 171 | `0x8085fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 172 | `0x8085fb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x8085fb` | **INDIRECT** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x8085fb` | **INDIRECT** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x8085fb` | **INDIRECT** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x8085fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x8085fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 178 | `0x8085fe` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x8085fe` | **INDIRECT** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x8085fe` | **INDIRECT** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x8085fe` | **INDIRECT** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x8085fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x808601` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 184 | `0x808601` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x808601` | **INDIRECT** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x808601` | **INDIRECT** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x808601` | **INDIRECT** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x808601` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x808604` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 190 | `0x808604` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x808604` | **INDIRECT** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x808604` | **INDIRECT** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x808604` | **INDIRECT** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x808604` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 195 | `0x808607` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 196 | `0x808607` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x808607` | **INDIRECT** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x808607` | **INDIRECT** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x808607` | **INDIRECT** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x808607` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 201 | `0x80860a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 202 | `0x80860a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x80860a` | **INDIRECT** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x80860a` | **INDIRECT** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x80860a` | **INDIRECT** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x80860a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 207 | `0x80860d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 208 | `0x80860d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x80860d` | **INDIRECT** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x80860d` | **INDIRECT** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x80860d` | **INDIRECT** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x80860d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0x808610` | **CBRANCH** | `` | `(ram, 0x808617, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x808612` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x8086b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 215 | `0x808617` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 216 | `0x808617` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0x10, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x808617` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x808617` | **INDIRECT** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x808617` | **INDIRECT** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x808617` | **INDIRECT** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x808617` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 222 | `0x808617` | **CAST** | `(unique, 0x10000164, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x80861e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 224 | `0x808620` | **CBRANCH** | `` | `(ram, 0x808627, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x808622` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x8086c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 226 | `0x808627` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 227 | `0x808627` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0x14, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x808627` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x808627` | **INDIRECT** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x808627` | **INDIRECT** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x808627` | **INDIRECT** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x808627` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 233 | `0x808627` | **CAST** | `(unique, 0x10000168, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x80862e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 235 | `0x808630` | **CBRANCH** | `` | `(ram, 0x808637, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x808632` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x8086d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 237 | `0x808637` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 238 | `0x808637` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0x18, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x808637` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x808637` | **INDIRECT** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x808637` | **INDIRECT** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x808637` | **INDIRECT** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x808637` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 244 | `0x808637` | **CAST** | `(unique, 0x1000016c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x80863a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 246 | `0x80863a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x80863a` | **INDIRECT** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x80863a` | **INDIRECT** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x80863a` | **INDIRECT** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x80863a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 251 | `0x80863d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 252 | `0x80863d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x80863d` | **INDIRECT** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x80863d` | **INDIRECT** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x80863d` | **INDIRECT** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x80863d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 257 | `0x808640` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 258 | `0x808640` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x808640` | **INDIRECT** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x808640` | **INDIRECT** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x808640` | **INDIRECT** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x808640` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 263 | `0x808643` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 264 | `0x808643` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x808643` | **INDIRECT** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x808643` | **INDIRECT** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x808643` | **INDIRECT** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x808643` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 269 | `0x808643` | **CAST** | `(unique, 0x10000170, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x808646` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 271 | `0x808646` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 272 | `0x808649` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 273 | `0x80864b` | **CBRANCH** | `` | `(ram, 0x80868a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x80864d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 275 | `0x80864d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x80864d` | **INDIRECT** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x80864d` | **INDIRECT** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x80864d` | **INDIRECT** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x80864d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 280 | `0x80864d` | **CAST** | `(unique, 0x1000017c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x808650` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 282 | `0x808650` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x808650` | **INDIRECT** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x808650` | **INDIRECT** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x808650` | **INDIRECT** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x808650` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 287 | `0x808650` | **CAST** | `(unique, 0x10000180, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x808653` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 289 | `0x808653` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x80865c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 291 | `0x80865c` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 292 | `0x80865c` | **COPY** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4)` | Direct copy/assignment of a value |
| 293 | `0x80865c` | **COPY** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4)` | Direct copy/assignment of a value |
| 294 | `0x80865c` | **COPY** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x808662` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 296 | `0x80866a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000017, 4)` | Direct function call |
| 297 | `0x80866a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x80866a` | **INDIRECT** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x80866a` | **INDIRECT** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x80866a` | **INDIRECT** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x80866a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 302 | `0x80866f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 303 | `0x808678` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 304 | `0x808678` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x808678` | **INDIRECT** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x808678` | **INDIRECT** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x808678` | **INDIRECT** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x808678` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x808678` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 310 | `0x80867d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000b5, 4)` | Load value from memory address |
| 311 | `0x80867d` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x808689` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 313 | `0x808689` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 314 | `0x808689` | **COPY** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4)` | Direct copy/assignment of a value |
| 315 | `0x808689` | **COPY** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4)` | Direct copy/assignment of a value |
| 316 | `0x808689` | **COPY** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 317 | `0x80868a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 318 | `0x80868a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 319 | `0x80868d` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 320 | `0x80868d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 321 | `0x80868d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x80868d` | **INDIRECT** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x80868d` | **INDIRECT** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x80868d` | **INDIRECT** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x80868d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x808690` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 327 | `0x808690` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 328 | `0x808693` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 329 | `0x808693` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x808693` | **INDIRECT** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x808693` | **INDIRECT** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x808693` | **INDIRECT** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x808693` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 334 | `0x808696` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 335 | `0x808696` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x808696` | **INDIRECT** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x808696` | **INDIRECT** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x808696` | **INDIRECT** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x808696` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 340 | `0x808696` | **CAST** | `(unique, 0x10000178, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x808699` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 342 | `0x808699` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 343 | `0x8086a2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 344 | `0x8086a2` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 345 | `0x8086a2` | **COPY** | `(ram, 0xc9a6e4, 4)` | `(ram, 0xc9a6e4, 4)` | Direct copy/assignment of a value |
| 346 | `0x8086a2` | **COPY** | `(ram, 0xc9a6e8, 4)` | `(ram, 0xc9a6e8, 4)` | Direct copy/assignment of a value |
| 347 | `0x8086a2` | **COPY** | `(ram, 0xc9a6ec, 4)` | `(ram, 0xc9a6ec, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |