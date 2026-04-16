# P-code Listing: `FUN_007ec220`

> **Function:** `FUN_007ec220` | **Entry:** `0x7ec220` | **Total ops:** 348

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007edb30` | `0x7edb30` | — | [method.md](../FUN_007edb30_0x7edb30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ec220` | **COPY** | `(unique, 0x100002dc, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7ec22e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x7ec230` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 3 | `0x7ec232` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x7ec232` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x7ec235` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 6 | `0x7ec235` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x7ec238` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x7ec238` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x7ec23b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 10 | `0x7ec23b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x7ec23e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x7ec23e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x7ec241` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 14 | `0x7ec241` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x7ec248` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x7ec248` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x7ec24b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x7ec24b` | **FLOAT_MULT** | `(unique, 0x10000016, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 19 | `0x7ec24b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x7ec24e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x7ec250` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 22 | `0x7ec250` | **FLOAT_MULT** | `(unique, 0x1000005a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x7ec252` | **FLOAT_ADD** | `(unique, 0x1000001e, 4)` | `(unique, 0x1000005a, 4), (unique, 0x10000016, 4)` | Floating-point addition |
| | | | | | |
| 24 | `0x7ec254` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x7ec254` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x7ec257` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x7ec257` | **FLOAT_MULT** | `(unique, 0x1000004e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 28 | `0x7ec257` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x7ec25a` | **FLOAT_ADD** | `(unique, 0x1000002a, 4)` | `(unique, 0x1000004e, 4), (unique, 0x1000001e, 4)` | Floating-point addition |
| | | | | | |
| 30 | `0x7ec25c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x7ec25c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x7ec25f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x7ec25f` | **FLOAT_MULT** | `(unique, 0x10000042, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 34 | `0x7ec25f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x7ec262` | **FLOAT_ADD** | `(unique, 0x100002e0, 4)` | `(unique, 0x10000042, 4), (unique, 0x1000002a, 4)` | Floating-point addition |
| 36 | `0x7ec262` | **CAST** | `(unique, 0x10000036, 4)` | `(unique, 0x100002e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x7ec268` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x100002e4, 4)` | Floating-point less-than-or-equal |
| 38 | `0x7ec268` | **CAST** | `(unique, 0x100002e4, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x7ec277` | **CBRANCH** | `` | `(ram, 0x7ec2bd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x7ec279` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xbf800000, 4), (unique, 0x100002ec, 4)` | Floating-point less-than-or-equal |
| 41 | `0x7ec279` | **CAST** | `(unique, 0x100002ec, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x7ec284` | **CBRANCH** | `` | `(ram, 0x7ec290, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x7ec286` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x7ec28e` | **BRANCH** | `` | `(ram, 0x7ec29a, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x7ec294` | **FLOAT_NEG** | `(unique, 0x100002f4, 4)` | `(unique, 0x100002f0, 4)` | Floating-point negation (unary minus) |
| 46 | `0x7ec294` | **CAST** | `(unique, 0x100002f0, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| 47 | `0x7ec294` | **CAST** | `(unique, 0x1000007a, 4)` | `(unique, 0x100002f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x7ec29a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x7ec29a` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0x1000007a, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x7ec29a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x7ec29d` | **FLOAT_NEG** | `(unique, 0x10000082, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 52 | `0x7ec29f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 53 | `0x7ec29f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002dc, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x7ec2a2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 55 | `0x7ec2a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002dc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x7ec2a7` | **FLOAT_NEG** | `(unique, 0x1000008a, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 57 | `0x7ec2a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| | | | | | |
| 58 | `0x7ec2ab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x7ec2ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x7ec2ae` | **FLOAT_NEG** | `(unique, 0x10000092, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 61 | `0x7ec2b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 62 | `0x7ec2b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002dc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x7ec2b3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x7ec2b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x7ec2b6` | **FLOAT_NEG** | `(unique, 0x1000009a, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 66 | `0x7ec2b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 67 | `0x7ec2b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002dc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x7ec2bb` | **BRANCH** | `` | `(ram, 0x7ec2ef, 1)` | Unconditional jump to target address |
| | | | | | |
| 69 | `0x7ec2ca` | **FLOAT_LESS** | `(unique, 0x17c00, 1)` | `(const, 0x3f800000, 4), (unique, 0x100002e8, 4)` | Floating-point less-than |
| 70 | `0x7ec2ca` | **CBRANCH** | `` | `(ram, 0x7ec2d4, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| 71 | `0x7ec2ca` | **CAST** | `(unique, 0x100002e8, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x7ec2cc` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x7ec2d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 74 | `0x7ec2d4` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x10000036, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x7ec2d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002dc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x7ec2db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 77 | `0x7ec2dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x7ec2dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x7ec2e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 80 | `0x7ec2e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002dc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x7ec2e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x7ec2e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x7ec2e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 84 | `0x7ec2e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002dc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x7ec2e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x7ec2e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x7ec2ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 88 | `0x7ec2ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002dc, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x7ec2ef` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x7ec2ef` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x100002dc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x7ec2fb` | **FLOAT_ABS** | `(register, 0x0, 4)` | `(unique, 0x100002f8, 4)` | Floating-point absolute value |
| 92 | `0x7ec2fb` | **CAST** | `(unique, 0x100002f8, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x7ec305` | **INT_LESS** | `(unique, 0x18700, 1)` | `(unique, 0x100002fc, 4), (const, 0x3f800000, 4)` | Unsigned integer less-than (<) |
| 94 | `0x7ec305` | **CBRANCH** | `` | `(ram, 0x7ec323, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 95 | `0x7ec305` | **CAST** | `(unique, 0x100002fc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x7ec309` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000340, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 97 | `0x7ec309` | **CBRANCH** | `` | `(ram, 0x7ec317, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 98 | `0x7ec309` | **CAST** | `(unique, 0x10000340, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x7ec30b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 100 | `0x7ec30b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002dc, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x7ec312` | **BRANCH** | `` | `(ram, 0x7ec52a, 1)` | Unconditional jump to target address |
| | | | | | |
| 102 | `0x7ec317` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x40490fd...` | Store value to memory address |
| 103 | `0x7ec317` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002dc, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x7ec31e` | **BRANCH** | `` | `(ram, 0x7ec52a, 1)` | Unconditional jump to target address |
| | | | | | |
| 105 | `0x7ec328` | **INT_LESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000300, 4), (const, 0x3f000000, 4)` | Unsigned integer less-than (<) |
| 106 | `0x7ec328` | **CBRANCH** | `` | `(ram, 0x7ec3ba, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 107 | `0x7ec328` | **CAST** | `(unique, 0x10000300, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x7ec333` | **INT_LESS** | `(unique, 0x19000, 1)` | `(unique, 0x1000032c, 4), (const, 0x23000001, 4)` | Unsigned integer less-than (<) |
| 109 | `0x7ec333` | **CBRANCH** | `` | `(ram, 0x7ec341, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 110 | `0x7ec333` | **CAST** | `(unique, 0x1000032c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x7ec335` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3fc90fd...` | Store value to memory address |
| 112 | `0x7ec335` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002dc, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x7ec33c` | **BRANCH** | `` | `(ram, 0x7ec52a, 1)` | Unconditional jump to target address |
| | | | | | |
| 114 | `0x7ec341` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000330, 4)` | P-code operation |
| 115 | `0x7ec341` | **CAST** | `(unique, 0x10000330, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x7ec345` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000334, 4)` | P-code operation |
| 117 | `0x7ec345` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 118 | `0x7ec345` | **CAST** | `(unique, 0x10000334, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x7ec349` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3811ef08, 4)` | P-code operation |
| | | | | | |
| 120 | `0x7ec34f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 121 | `0x7ec351` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3a4f7f04, 4)` | P-code operation |
| 122 | `0x7ec351` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 123 | `0x7ec357` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 124 | `0x7ec359` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3d241146, 4)` | P-code operation |
| 125 | `0x7ec359` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 126 | `0x7ec35f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 127 | `0x7ec361` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3e4e0aa8, 4)` | P-code operation |
| 128 | `0x7ec361` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 129 | `0x7ec367` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 130 | `0x7ec369` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3ea6b090, 4)` | P-code operation |
| 131 | `0x7ec369` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 132 | `0x7ec36f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 133 | `0x7ec371` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3e2aaaab, 4)` | P-code operation |
| 134 | `0x7ec371` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 135 | `0x7ec377` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 136 | `0x7ec37b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3d9dc62e, 4)` | P-code operation |
| 137 | `0x7ec37b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 138 | `0x7ec381` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3f303361, 4)` | P-code operation |
| 139 | `0x7ec381` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 140 | `0x7ec387` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 141 | `0x7ec389` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x4001572d, 4)` | P-code operation |
| 142 | `0x7ec389` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 143 | `0x7ec38f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 144 | `0x7ec391` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x4019d139, 4)` | P-code operation |
| 145 | `0x7ec391` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 146 | `0x7ec397` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 147 | `0x7ec399` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 148 | `0x7ec399` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 149 | `0x7ec39f` | **FLOAT_DIV** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 150 | `0x7ec3a1` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000338, 4)` | P-code operation |
| 151 | `0x7ec3a1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 152 | `0x7ec3a1` | **CAST** | `(unique, 0x10000338, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x7ec3a5` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x33a22168, 4)` | P-code operation |
| 154 | `0x7ec3a5` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 155 | `0x7ec3ab` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0x1000033c, 4)` | P-code operation |
| 156 | `0x7ec3ab` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| 157 | `0x7ec3ab` | **CAST** | `(unique, 0x1000033c, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x7ec3af` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x3fc90fda, 4)` | P-code operation |
| 159 | `0x7ec3af` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 160 | `0x7ec3b5` | **BRANCH** | `` | `(ram, 0x7ec525, 1)` | Unconditional jump to target address |
| | | | | | |
| 161 | `0x7ec3ba` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000304, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 162 | `0x7ec3ba` | **CAST** | `(unique, 0x10000304, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x7ec3bc` | **CBRANCH** | `` | `(ram, 0x7ec466, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x7ec3c6` | **FLOAT_ADD** | `(unique, 0x100000b8, 4)` | `(unique, 0x1000031e, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 165 | `0x7ec3c6` | **CAST** | `(unique, 0x1000031e, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x7ec3cc` | **FLOAT_MULT** | `(unique, 0x100000bc, 4)` | `(unique, 0x100000b8, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 167 | `0x7ec3db` | **CALL** | `(unique, 0x10000322, 10)` | `(ram, 0x7edb30, 8), (unique, 0x100000bc, 4)` | Direct function call |
| 168 | `0x7ec3db` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000322, 10)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x7ec3e0` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100000bc, 4)` | P-code operation |
| | | | | | |
| 170 | `0x7ec3e4` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3811ef08, 4)` | P-code operation |
| 171 | `0x7ec3e4` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 172 | `0x7ec3ed` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3a4f7f04, 4)` | P-code operation |
| 173 | `0x7ec3ed` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 174 | `0x7ec3f3` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x100000bc, 4)` | P-code operation |
| 175 | `0x7ec3f3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 176 | `0x7ec3f7` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3d241146, 4)` | P-code operation |
| 177 | `0x7ec3f7` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 178 | `0x7ec3fd` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x100000bc, 4)` | P-code operation |
| 179 | `0x7ec3fd` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 180 | `0x7ec401` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3e4e0aa8, 4)` | P-code operation |
| 181 | `0x7ec401` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 182 | `0x7ec407` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x100000bc, 4)` | P-code operation |
| 183 | `0x7ec407` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 184 | `0x7ec40b` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3ea6b090, 4)` | P-code operation |
| 185 | `0x7ec40b` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 186 | `0x7ec411` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x100000bc, 4)` | P-code operation |
| 187 | `0x7ec411` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 188 | `0x7ec415` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3e2aaaab, 4)` | P-code operation |
| 189 | `0x7ec415` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 190 | `0x7ec41b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x100000bc, 4)` | P-code operation |
| 191 | `0x7ec41b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 192 | `0x7ec41f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100000bc, 4)` | P-code operation |
| | | | | | |
| 193 | `0x7ec423` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3d9dc62e, 4)` | P-code operation |
| 194 | `0x7ec423` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 195 | `0x7ec429` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3f303361, 4)` | P-code operation |
| 196 | `0x7ec429` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 197 | `0x7ec42f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x100000bc, 4)` | P-code operation |
| 198 | `0x7ec42f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 199 | `0x7ec433` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x4001572d, 4)` | P-code operation |
| 200 | `0x7ec433` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 201 | `0x7ec439` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x100000bc, 4)` | P-code operation |
| 202 | `0x7ec439` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 203 | `0x7ec43d` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x4019d139, 4)` | P-code operation |
| 204 | `0x7ec43d` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 205 | `0x7ec443` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x100000bc, 4)` | P-code operation |
| 206 | `0x7ec443` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 207 | `0x7ec447` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 208 | `0x7ec447` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 209 | `0x7ec44d` | **FLOAT_DIV** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 210 | `0x7ec44f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 211 | `0x7ec451` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x33a22168, 4)` | P-code operation |
| 212 | `0x7ec451` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 213 | `0x7ec457` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 214 | `0x7ec459` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 215 | `0x7ec45b` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x40490fda, 4)` | P-code operation |
| 216 | `0x7ec45b` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 217 | `0x7ec461` | **BRANCH** | `` | `(ram, 0x7ec525, 1)` | Unconditional jump to target address |
| | | | | | |
| 218 | `0x7ec46c` | **FLOAT_SUB** | `(unique, 0x100000d4, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000308, 4)` | Floating-point subtraction |
| 219 | `0x7ec46c` | **CAST** | `(unique, 0x10000308, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x7ec470` | **FLOAT_MULT** | `(unique, 0x100000d8, 4)` | `(unique, 0x100000d4, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 221 | `0x7ec47f` | **CALL** | `(unique, 0x1000030c, 10)` | `(ram, 0x7edb30, 8), (unique, 0x100000d8, 4)` | Direct function call |
| 222 | `0x7ec47f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000030c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x7ec486` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 224 | `0x7ec48a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100000d8, 4)` | P-code operation |
| | | | | | |
| 225 | `0x7ec48e` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3811ef08, 4)` | P-code operation |
| 226 | `0x7ec48e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 227 | `0x7ec49b` | **INT_AND** | `(unique, 0x1000031a, 4)` | `(unique, 0x10000316, 4), (const, 0xfffff000, 4)` | Bitwise AND |
| 228 | `0x7ec49b` | **CAST** | `(unique, 0x10000316, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 229 | `0x7ec49b` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000031a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x7ec4a1` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3a4f7f04, 4)` | P-code operation |
| 231 | `0x7ec4a1` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 232 | `0x7ec4ab` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x100000d8, 4)` | P-code operation |
| 233 | `0x7ec4ab` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 234 | `0x7ec4af` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3d241146, 4)` | P-code operation |
| 235 | `0x7ec4af` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 236 | `0x7ec4b5` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x100000d8, 4)` | P-code operation |
| 237 | `0x7ec4b5` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 238 | `0x7ec4b9` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3e4e0aa8, 4)` | P-code operation |
| 239 | `0x7ec4b9` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 240 | `0x7ec4bf` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x100000d8, 4)` | P-code operation |
| 241 | `0x7ec4bf` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 242 | `0x7ec4c3` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3ea6b090, 4)` | P-code operation |
| 243 | `0x7ec4c3` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 244 | `0x7ec4c9` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x100000d8, 4)` | P-code operation |
| 245 | `0x7ec4c9` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 246 | `0x7ec4cd` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3e2aaaab, 4)` | P-code operation |
| 247 | `0x7ec4cd` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 248 | `0x7ec4d3` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x100000d8, 4)` | P-code operation |
| 249 | `0x7ec4d3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 250 | `0x7ec4d7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100000d8, 4)` | P-code operation |
| | | | | | |
| 251 | `0x7ec4db` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3d9dc62e, 4)` | P-code operation |
| 252 | `0x7ec4db` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 253 | `0x7ec4e1` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3f303361, 4)` | P-code operation |
| 254 | `0x7ec4e1` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 255 | `0x7ec4e7` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x100000d8, 4)` | P-code operation |
| 256 | `0x7ec4e7` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 257 | `0x7ec4eb` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x4001572d, 4)` | P-code operation |
| 258 | `0x7ec4eb` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 259 | `0x7ec4f1` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x100000d8, 4)` | P-code operation |
| 260 | `0x7ec4f1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 261 | `0x7ec4f5` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x4019d139, 4)` | P-code operation |
| 262 | `0x7ec4f5` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 263 | `0x7ec4fb` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x100000d8, 4)` | P-code operation |
| 264 | `0x7ec4fb` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 265 | `0x7ec4ff` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 266 | `0x7ec4ff` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 267 | `0x7ec505` | **FLOAT_DIV** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 268 | `0x7ec507` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 269 | `0x7ec509` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 270 | `0x7ec50d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(register, 0x8, 4)` | P-code operation |
| 271 | `0x7ec50d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 272 | `0x7ec511` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0x100000d8, 4)` | P-code operation |
| 273 | `0x7ec511` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 274 | `0x7ec515` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 275 | `0x7ec519` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 276 | `0x7ec51b` | **FLOAT_DIV** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 277 | `0x7ec51d` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 278 | `0x7ec51f` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(register, 0x8, 4)` | P-code operation |
| 279 | `0x7ec51f` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 280 | `0x7ec523` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 281 | `0x7ec525` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 282 | `0x7ec525` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 283 | `0x7ec525` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x7ec525` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002dc, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 285 | `0x7ec52e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f7fff58, 4), (unique, 0x10000344, 4)` | Floating-point less-than-or-equal |
| 286 | `0x7ec52e` | **CAST** | `(unique, 0x10000344, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x7ec546` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000348, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 288 | `0x7ec546` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 289 | `0x7ec546` | **CAST** | `(unique, 0x10000348, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x7ec548` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 291 | `0x7ec548` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002dc, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 292 | `0x7ec548` | **CAST** | `(unique, 0x1000034c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x7ec54b` | **CBRANCH** | `` | `(ram, 0x7ec5d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x7ec551` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 295 | `0x7ec551` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002dc, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 296 | `0x7ec556` | **FLOAT_MULT** | `(unique, 0x10000105, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 297 | `0x7ec55e` | **FLOAT_MULT** | `(unique, 0x100001d9, 4)` | `(unique, 0x10000105, 4), (const, 0x2f2ec9d3, 4)` | Floating-point multiplication |
| | | | | | |
| 298 | `0x7ec560` | **FLOAT_SUB** | `(unique, 0x100001fd, 4)` | `(unique, 0x100001d9, 4), (const, 0x32d72f34, 4)` | Floating-point subtraction |
| | | | | | |
| 299 | `0x7ec566` | **FLOAT_MULT** | `(unique, 0x100001dd, 4)` | `(unique, 0x100001fd, 4), (unique, 0x10000105, 4)` | Floating-point multiplication |
| | | | | | |
| 300 | `0x7ec568` | **FLOAT_ADD** | `(unique, 0x100001f5, 4)` | `(unique, 0x100001dd, 4), (const, 0x3638ef1b, 4)` | Floating-point addition |
| | | | | | |
| 301 | `0x7ec56e` | **FLOAT_MULT** | `(unique, 0x100001e1, 4)` | `(unique, 0x100001f5, 4), (unique, 0x10000105, 4)` | Floating-point multiplication |
| | | | | | |
| 302 | `0x7ec570` | **FLOAT_SUB** | `(unique, 0x100001ed, 4)` | `(unique, 0x100001e1, 4), (const, 0x39500d01, 4)` | Floating-point subtraction |
| | | | | | |
| 303 | `0x7ec576` | **FLOAT_MULT** | `(unique, 0x100001e5, 4)` | `(unique, 0x100001ed, 4), (unique, 0x10000105, 4)` | Floating-point multiplication |
| | | | | | |
| 304 | `0x7ec578` | **FLOAT_ADD** | `(unique, 0x10000209, 4)` | `(unique, 0x100001e5, 4), (const, 0x3c088889, 4)` | Floating-point addition |
| | | | | | |
| 305 | `0x7ec57e` | **FLOAT_MULT** | `(unique, 0x100001d1, 4)` | `(unique, 0x10000209, 4), (unique, 0x10000105, 4)` | Floating-point multiplication |
| | | | | | |
| 306 | `0x7ec580` | **FLOAT_SUB** | `(unique, 0x100001c9, 4)` | `(unique, 0x100001d1, 4), (const, 0x3e2aaaab, 4)` | Floating-point subtraction |
| | | | | | |
| 307 | `0x7ec588` | **FLOAT_MULT** | `(unique, 0x1000010d, 4)` | `(unique, 0x10000105, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 308 | `0x7ec58a` | **FLOAT_MULT** | `(unique, 0x100001bd, 4)` | `(unique, 0x1000010d, 4), (unique, 0x100001c9, 4)` | Floating-point multiplication |
| | | | | | |
| 309 | `0x7ec58c` | **FLOAT_ADD** | `(unique, 0x10000115, 4)` | `(unique, 0x100001bd, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 310 | `0x7ec58e` | **FLOAT_DIV** | `(unique, 0x1000011d, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000115, 4)` | Floating-point division |
| | | | | | |
| 311 | `0x7ec596` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 312 | `0x7ec596` | **FLOAT_MULT** | `(unique, 0x100001ad, 4)` | `(unique, 0x1000011d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 313 | `0x7ec596` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002dc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 314 | `0x7ec599` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 315 | `0x7ec599` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002dc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 316 | `0x7ec59e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100002dc, 4)` | Load value from memory address |
| 317 | `0x7ec59e` | **FLOAT_MULT** | `(unique, 0x100001a1, 4)` | `(unique, 0x1000011d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 318 | `0x7ec5a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002dc, 4), (unique, 0x10...` | Store value to memory address |
| | | | | | |
| 319 | `0x7ec5a2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 320 | `0x7ec5a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002dc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 321 | `0x7ec5a5` | **FLOAT_MULT** | `(unique, 0x1000013d, 4)` | `(unique, 0xa900, 4), (unique, 0x1000011d, 4)` | Floating-point multiplication |
| | | | | | |
| 322 | `0x7ec5a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 323 | `0x7ec5a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002dc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 324 | `0x7ec5aa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 325 | `0x7ec5aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002dc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 326 | `0x7ec5ad` | **FLOAT_MULT** | `(unique, 0x10000149, 4)` | `(unique, 0xa900, 4), (unique, 0x1000011d, 4)` | Floating-point multiplication |
| | | | | | |
| 327 | `0x7ec5af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 328 | `0x7ec5af` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002dc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 329 | `0x7ec5b4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 330 | `0x7ec5b4` | **FLOAT_MULT** | `(unique, 0x1000018d, 4)` | `(unique, 0x1000011d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 331 | `0x7ec5b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002dc, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 332 | `0x7ec5b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 333 | `0x7ec5b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002dc, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 334 | `0x7ec5ba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 335 | `0x7ec5bc` | **FLOAT_MULT** | `(unique, 0x10000161, 4)` | `(unique, 0xa900, 4), (unique, 0x1000011d, 4)` | Floating-point multiplication |
| | | | | | |
| 336 | `0x7ec5be` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x100001...` | Store value to memory address |
| | | | | | |
| 337 | `0x7ec5c0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 338 | `0x7ec5c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002dc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 339 | `0x7ec5c3` | **FLOAT_MULT** | `(unique, 0x1000016d, 4)` | `(unique, 0xa900, 4), (unique, 0x1000011d, 4)` | Floating-point multiplication |
| | | | | | |
| 340 | `0x7ec5c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 341 | `0x7ec5c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002dc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 342 | `0x7ec5c8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 343 | `0x7ec5c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002dc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 344 | `0x7ec5cb` | **FLOAT_MULT** | `(unique, 0x10000179, 4)` | `(unique, 0xa900, 4), (unique, 0x1000011d, 4)` | Floating-point multiplication |
| | | | | | |
| 345 | `0x7ec5cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 346 | `0x7ec5cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002dc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 347 | `0x7ec5d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_ABS** | Floating-point absolute value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_DIV** | Floating-point division |
| **CALL** | Direct function call |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |