# P-code Listing: `FUN_004084f0`

> **Function:** `FUN_004084f0` | **Entry:** `0x4084f0` | **Total ops:** 249

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4084f5` | **COPY** | `(unique, 0x10000069, 4)` | `(const, 0x42a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4084fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x408500` | **CBRANCH** | `` | `(ram, 0x40850a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x408504` | **COPY** | `(unique, 0x100000b1, 4)` | `(const, 0x42200000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x40850a` | **MULTIEQUAL** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000069, 4), (unique, 0x100000b1, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x408510` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x408513` | **FLOAT_SUB** | `(unique, 0x10000075, 4)` | `(unique, 0xa900, 4), (unique, 0x1000006d, 4)` | Floating-point subtraction |
| | | | | | |
| 7 | `0x40851e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 8 | `0x40851e` | **FLOAT_ADD** | `(unique, 0x100000a5, 4)` | `(unique, 0x1000006d, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 9 | `0x408524` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x408524` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x408527` | **FLOAT_SUB** | `(unique, 0x1000008d, 4)` | `(unique, 0xa900, 4), (unique, 0x1000006d, 4)` | Floating-point subtraction |
| | | | | | |
| 12 | `0x40852d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x40852d` | **FLOAT_ADD** | `(unique, 0x10000095, 4)` | `(unique, 0x1000006d, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 14 | `0x40852d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x408534` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x408536` | **FLOAT_MULT** | `(unique, 0x100000cd, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x40853c` | **FLOAT_ADD** | `(unique, 0x100000d1, 4)` | `(unique, 0x100000cd, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 18 | `0x408542` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000d1, 4)` | P-code operation |
| | | | | | |
| 19 | `0x408545` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 20 | `0x408545` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x40854c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x40854c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x40854f` | **FLOAT_MULT** | `(unique, 0x100000e5, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x408555` | **FLOAT_ADD** | `(unique, 0x100000e9, 4)` | `(unique, 0x100000e5, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 25 | `0x40855b` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000e9, 4)` | P-code operation |
| | | | | | |
| 26 | `0x40855e` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 27 | `0x40855e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x408569` | **FLOAT_MULT** | `(unique, 0x100000fd, 4)` | `(unique, 0x10000075, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 29 | `0x40856f` | **FLOAT_ADD** | `(unique, 0x10000101, 4)` | `(unique, 0x100000fd, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 30 | `0x408579` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000101, 4)` | P-code operation |
| | | | | | |
| 31 | `0x40857c` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 32 | `0x40857c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x408584` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 34 | `0x408584` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x40858b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 36 | `0x40858b` | **CBRANCH** | `` | `(ram, 0x4085ac, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x408594` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000101, 4)` | P-code operation |
| | | | | | |
| 38 | `0x408597` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 39 | `0x408597` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x40859f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 41 | `0x40859f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x4085aa` | **BRANCH** | `` | `(ram, 0x4085b8, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x4085ac` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x4085b8` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x4085b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x4085bf` | **FLOAT_MULT** | `(unique, 0x10000129, 4)` | `(unique, 0x1000008d, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 47 | `0x4085c5` | **FLOAT_ADD** | `(unique, 0x1000012d, 4)` | `(unique, 0x10000129, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 48 | `0x4085cf` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000012d, 4)` | P-code operation |
| | | | | | |
| 49 | `0x4085d2` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 50 | `0x4085d2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x4085da` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 52 | `0x4085da` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x4085e1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 54 | `0x4085e1` | **CBRANCH** | `` | `(ram, 0x4085fe, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x4085ea` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000012d, 4)` | P-code operation |
| | | | | | |
| 56 | `0x4085ed` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 57 | `0x4085ed` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x4085f5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 59 | `0x4085f5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x4085fc` | **BRANCH** | `` | `(ram, 0x408600, 1)` | Unconditional jump to target address |
| | | | | | |
| 61 | `0x4085fe` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x408600` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x408600` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x408607` | **FLOAT_MULT** | `(unique, 0x10000159, 4)` | `(unique, 0x100000a5, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 65 | `0x40860d` | **FLOAT_ADD** | `(unique, 0x1000015d, 4)` | `(unique, 0x10000159, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 66 | `0x408617` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000015d, 4)` | P-code operation |
| | | | | | |
| 67 | `0x40861a` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 68 | `0x40861a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x408622` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 70 | `0x408622` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x40862e` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x77, 4)` | Signed integer less-than (<) |
| 72 | `0x40862e` | **CBRANCH** | `` | `(ram, 0x40864d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x408637` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000015d, 4)` | P-code operation |
| | | | | | |
| 74 | `0x40863a` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 75 | `0x40863a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x408642` | **CALL** | `(unique, 0x100002ac, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 77 | `0x408642` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x408642` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x40864b` | **BRANCH** | `` | `(ram, 0x408651, 1)` | Unconditional jump to target address |
| | | | | | |
| 80 | `0x40864d` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x408651` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x408651` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x408658` | **FLOAT_MULT** | `(unique, 0x1000018d, 4)` | `(unique, 0x10000095, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 84 | `0x40865e` | **FLOAT_ADD** | `(unique, 0x10000191, 4)` | `(unique, 0x1000018d, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 85 | `0x408668` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000191, 4)` | P-code operation |
| | | | | | |
| 86 | `0x40866b` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 87 | `0x40866b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x408673` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 89 | `0x408673` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x40867a` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x77, 4)` | Signed integer less-than (<) |
| 91 | `0x40867a` | **CBRANCH** | `` | `(ram, 0x408699, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x408683` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000191, 4)` | P-code operation |
| | | | | | |
| 93 | `0x408686` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 94 | `0x408686` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x40868e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 96 | `0x40868e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x408697` | **BRANCH** | `` | `(ram, 0x40869d, 1)` | Unconditional jump to target address |
| | | | | | |
| 98 | `0x408699` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x4086a7` | **INT_SLESSEQUAL** | `(unique, 0x1000029a, 1)` | `(unique, 0x100002b0, 4), (stack, 0xfffffffffffffff0, 4)` | Signed integer less-than-or-equal (<=) |
| 100 | `0x4086a7` | **CBRANCH** | `` | `(ram, 0x4087d0, 1), (unique, 0x1000029a, 1)` | Conditional branch based on boolean condition |
| 101 | `0x4086a7` | **MULTIEQUAL** | `(unique, 0x1000029b, 4)` | `(register, 0x8, 4), (register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x4086a7` | **MULTIEQUAL** | `(unique, 0x1000029f, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x4086a7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x4086a7` | **CAST** | `(unique, 0x100002b0, 4)` | `(unique, 0x1000029b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x4086b4` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x100002b4, 4), (unique, 0x100002b8, 4)` | Signed integer less-than-or-equal (<=) |
| 106 | `0x4086b4` | **CBRANCH** | `` | `(ram, 0x4087be, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 107 | `0x4086b4` | **CAST** | `(unique, 0x100002b4, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| 108 | `0x4086b4` | **CAST** | `(unique, 0x100002b8, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x4086be` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100002bc, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 110 | `0x4086be` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 111 | `0x4086be` | **CAST** | `(unique, 0x100002bc, 4)` | `(unique, 0x1000029b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x4086c1` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 113 | `0x4086c2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x1000029b, 4)` | Bitwise AND |
| | | | | | |
| 114 | `0x4086c4` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x1000029b, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 115 | `0x4086c7` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 116 | `0x4086d2` | **BRANCH** | `` | `(ram, 0x4086d8, 1)` | Unconditional jump to target address |
| 117 | `0x4086d2` | **COPY** | `(unique, 0x100002a8, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x4086d8` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100002a8, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x4086d8` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(unique, 0x1000029f, 4), (unique, 0x10000246, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x4086dc` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100002c0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 121 | `0x4086dc` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 122 | `0x4086dc` | **CAST** | `(unique, 0x100002c0, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x4086df` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 124 | `0x4086e0` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x14, 4)` | Bitwise AND |
| | | | | | |
| 125 | `0x4086e5` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x100002c4, 4)` | Signed integer less-than (<) |
| 126 | `0x4086e5` | **CBRANCH** | `` | `(ram, 0x4086ec, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 127 | `0x4086e5` | **CAST** | `(unique, 0x100002c4, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x4086e7` | **COPY** | `(register, 0x4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x4086ec` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 130 | `0x4086f3` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x100002c8, 4)` | Signed integer less-than (<) |
| 131 | `0x4086f3` | **CBRANCH** | `` | `(ram, 0x4086fa, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 132 | `0x4086f3` | **COPY** | `(unique, 0x100002a4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 133 | `0x4086f3` | **CAST** | `(unique, 0x100002c8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x4086f5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x4086fa` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer multiplication |
| 136 | `0x4086fa` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100002a4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x4086fd` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 138 | `0x4086ff` | **LOAD** | `(unique, 0x100002cc, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 139 | `0x4086ff` | **PTRSUB** | `(unique, 0x10000252, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 140 | `0x4086ff` | **INT_MULT** | `(unique, 0x1000026a, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 141 | `0x4086ff` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000252, 4), (unique, 0x1000026a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 142 | `0x4086ff` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x40870f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x14, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 144 | `0x408712` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 145 | `0x408714` | **INT_NOTEQUAL** | `(unique, 0x10000223, 1)` | `(unique, 0x1000021f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 146 | `0x408720` | **CBRANCH** | `` | `(ram, 0x408749, 1), (unique, 0x10000223, 1)` | Conditional branch based on boolean condition |
| 147 | `0x408720` | **MULTIEQUAL** | `(unique, 0x1000021f, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x408720` | **MULTIEQUAL** | `(unique, 0x10000224, 4)` | `(ram, 0xb72914, 4), (unique, 0x10000224, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 149 | `0x408722` | **LOAD** | `(unique, 0x100002d0, 4)` | `(const, 0x1a1, 4), (unique, 0x1000021f, 4)` | Load value from memory address |
| 150 | `0x408722` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x408724` | **INT_ADD** | `(unique, 0x100002d8, 4)` | `(unique, 0x100002d4, 4), (const, 0x2f, 4)` | Integer addition |
| 152 | `0x408724` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x408724` | **CAST** | `(unique, 0x100002d4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 154 | `0x408724` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x408727` | **LOAD** | `(unique, 0x100002dc, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x408727` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000021f, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 157 | `0x408727` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x40872a` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 159 | `0x40872d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (unique, 0x10000224, 4)` | Integer equality comparison (==) |
| | | | | | |
| 160 | `0x408733` | **CBRANCH** | `` | `(ram, 0x408739, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x408735` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| | | | | | |
| 162 | `0x408737` | **CBRANCH** | `` | `(ram, 0x408745, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x408739` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x408739` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x40873c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 166 | `0x40873e` | **CBRANCH** | `` | `(ram, 0x408745, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x408740` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 168 | `0x408742` | **INT_ADD** | `(unique, 0x100002e0, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 169 | `0x408742` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x408742` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 171 | `0x408742` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(unique, 0x10000224, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x408742` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x408749` | **LOAD** | `(unique, 0x100002e4, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x408749` | **PTRSUB** | `(unique, 0x1000025a, 4)` | `(const, 0x0, 4), (const, 0xb992c0, 4)` | Pointer subtraction or struct field offset access |
| 175 | `0x408749` | **INT_MULT** | `(unique, 0x1000027a, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 176 | `0x408749` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000025a, 4), (unique, 0x1000027a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 177 | `0x408749` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x40874c` | **INT_NOTEQUAL** | `(unique, 0x10000234, 1)` | `(unique, 0x10000230, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 179 | `0x40874e` | **CBRANCH** | `` | `(ram, 0x408779, 1), (unique, 0x10000234, 1)` | Conditional branch based on boolean condition |
| 180 | `0x40874e` | **MULTIEQUAL** | `(unique, 0x10000230, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x40874e` | **MULTIEQUAL** | `(unique, 0x10000235, 4)` | `(unique, 0x10000224, 4), (unique, 0x10000235, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 182 | `0x408750` | **LOAD** | `(unique, 0x100002e8, 4)` | `(const, 0x1a1, 4), (unique, 0x10000230, 4)` | Load value from memory address |
| 183 | `0x408750` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x408752` | **INT_ADD** | `(unique, 0x100002f0, 4)` | `(unique, 0x100002ec, 4), (const, 0x2f, 4)` | Integer addition |
| 185 | `0x408752` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x408752` | **CAST** | `(unique, 0x100002ec, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 187 | `0x408752` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x40875b` | **LOAD** | `(unique, 0x100002f4, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x40875b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000230, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 190 | `0x40875b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x40875e` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 192 | `0x408761` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (unique, 0x10000235, 4)` | Integer equality comparison (==) |
| | | | | | |
| 193 | `0x408763` | **CBRANCH** | `` | `(ram, 0x408769, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x408765` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| | | | | | |
| 195 | `0x408767` | **CBRANCH** | `` | `(ram, 0x408775, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x408769` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x408769` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x40876c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 199 | `0x40876e` | **CBRANCH** | `` | `(ram, 0x408775, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x408770` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 201 | `0x408772` | **INT_ADD** | `(unique, 0x100002f8, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 202 | `0x408772` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x408772` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 204 | `0x408772` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(unique, 0x10000235, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x408772` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x408779` | **LOAD** | `(unique, 0x100002fc, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x408779` | **PTRSUB** | `(unique, 0x10000256, 4)` | `(const, 0x0, 4), (const, 0xb7d0bc, 4)` | Pointer subtraction or struct field offset access |
| 208 | `0x408779` | **INT_MULT** | `(unique, 0x1000028a, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 209 | `0x408779` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000256, 4), (unique, 0x1000028a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 210 | `0x408779` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x40877c` | **INT_NOTEQUAL** | `(unique, 0x10000245, 1)` | `(unique, 0x10000241, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 212 | `0x40877e` | **CBRANCH** | `` | `(ram, 0x4087a9, 1), (unique, 0x10000245, 1)` | Conditional branch based on boolean condition |
| 213 | `0x40877e` | **MULTIEQUAL** | `(unique, 0x10000241, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x40877e` | **MULTIEQUAL** | `(unique, 0x10000246, 4)` | `(unique, 0x10000235, 4), (unique, 0x10000246, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 215 | `0x408780` | **LOAD** | `(unique, 0x10000300, 4)` | `(const, 0x1a1, 4), (unique, 0x10000241, 4)` | Load value from memory address |
| 216 | `0x408780` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x408782` | **INT_ADD** | `(unique, 0x10000308, 4)` | `(unique, 0x10000304, 4), (const, 0x2f, 4)` | Integer addition |
| 218 | `0x408782` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x408782` | **CAST** | `(unique, 0x10000304, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 220 | `0x408782` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000308, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x40878b` | **LOAD** | `(unique, 0x1000030c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x40878b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000241, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 223 | `0x40878b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000030c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x40878e` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 225 | `0x408791` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (unique, 0x10000246, 4)` | Integer equality comparison (==) |
| | | | | | |
| 226 | `0x408793` | **CBRANCH** | `` | `(ram, 0x408799, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x408795` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| | | | | | |
| 228 | `0x408797` | **CBRANCH** | `` | `(ram, 0x4087a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x408799` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x408799` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 231 | `0x40879c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 232 | `0x40879e` | **CBRANCH** | `` | `(ram, 0x4087a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x4087a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 234 | `0x4087a2` | **INT_ADD** | `(unique, 0x10000310, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 235 | `0x4087a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 236 | `0x4087a2` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 237 | `0x4087a2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(unique, 0x10000246, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4087a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000310, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x4087ad` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 240 | `0x4087b0` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x10000314, 4), (unique, 0x10000318, 4)` | Signed integer less-than-or-equal (<=) |
| 241 | `0x4087b0` | **CBRANCH** | `` | `(ram, 0x4086d4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 242 | `0x4087b0` | **CAST** | `(unique, 0x10000314, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 243 | `0x4087b0` | **CAST** | `(unique, 0x10000318, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x4087be` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(unique, 0x1000029f, 4), (unique, 0x10000246, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 245 | `0x4087c2` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x1000029b, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 246 | `0x4087d0` | **COPY** | `(ram, 0xb72914, 4)` | `(unique, 0x1000029f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x4087d6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 248 | `0x4087d6` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT2FLOAT** | P-code operation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |