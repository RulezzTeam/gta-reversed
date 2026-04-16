# P-code Listing: `FUN_004100e0`

> **Function:** `FUN_004100e0` | **Entry:** `0x4100e0` | **Total ops:** 153

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4100e8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x4100eb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 2 | `0x4100eb` | **FLOAT_SUB** | `(unique, 0x10000011, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 3 | `0x4100f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x4100f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x4100fc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x4100fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x4100ff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x4100ff` | **FLOAT_SUB** | `(unique, 0x10000021, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 9 | `0x4100ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x410106` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x410106` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x410109` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x410109` | **FLOAT_SUB** | `(unique, 0x1000002d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 14 | `0x410109` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x410114` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x410116` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 17 | `0x410116` | **FLOAT_SUB** | `(unique, 0x10000039, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 18 | `0x41011c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x41011c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x41011f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x41011f` | **FLOAT_SUB** | `(unique, 0x10000045, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 22 | `0x41011f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x410126` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x410126` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x410129` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x410129` | **FLOAT_SUB** | `(unique, 0x10000051, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 27 | `0x410129` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x410130` | **FLOAT_MULT** | `(unique, 0x10000055, 4)` | `(unique, 0x10000051, 4), (unique, 0x10000051, 4)` | Floating-point multiplication |
| | | | | | |
| 29 | `0x410138` | **FLOAT_MULT** | `(unique, 0x10000081, 4)` | `(unique, 0x10000045, 4), (unique, 0x10000045, 4)` | Floating-point multiplication |
| | | | | | |
| 30 | `0x41013c` | **FLOAT_ADD** | `(unique, 0x1000005d, 4)` | `(unique, 0x10000081, 4), (unique, 0x10000055, 4)` | Floating-point addition |
| | | | | | |
| 31 | `0x410142` | **FLOAT_MULT** | `(unique, 0x10000075, 4)` | `(unique, 0x10000039, 4), (unique, 0x10000039, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x410146` | **FLOAT_ADD** | `(unique, 0x10000069, 4)` | `(unique, 0x10000075, 4), (unique, 0x1000005d, 4)` | Floating-point addition |
| | | | | | |
| 33 | `0x410148` | **FLOAT_SQRT** | `(unique, 0x10000071, 4)` | `(unique, 0x10000069, 4)` | Floating-point square root |
| | | | | | |
| 34 | `0x41014e` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| | | | | | |
| 35 | `0x410157` | **FLOAT_MULT** | `(unique, 0x1000009d, 4)` | `(unique, 0x10000051, 4), (unique, 0x1000002d, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x41015f` | **FLOAT_MULT** | `(unique, 0x100001c1, 4)` | `(unique, 0x10000039, 4), (unique, 0x10000011, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x410163` | **FLOAT_ADD** | `(unique, 0x100000a5, 4)` | `(unique, 0x100001c1, 4), (unique, 0x1000009d, 4)` | Floating-point addition |
| | | | | | |
| 38 | `0x410169` | **FLOAT_MULT** | `(unique, 0x100001b5, 4)` | `(unique, 0x10000045, 4), (unique, 0x10000021, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x41016d` | **FLOAT_ADD** | `(unique, 0x100000b1, 4)` | `(unique, 0x100001b5, 4), (unique, 0x100000a5, 4)` | Floating-point addition |
| | | | | | |
| 40 | `0x41016f` | **FLOAT_ADD** | `(unique, 0x100000b9, 4)` | `(unique, 0x100000b1, 4), (unique, 0x100000b1, 4)` | Floating-point addition |
| | | | | | |
| 41 | `0x410173` | **FLOAT_MULT** | `(unique, 0x100000c5, 4)` | `(unique, 0x100000b9, 4), (unique, 0x100000b9, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x410179` | **FLOAT_MULT** | `(unique, 0x10000169, 4)` | `(unique, 0x1000002d, 4), (unique, 0x1000002d, 4)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x410181` | **FLOAT_MULT** | `(unique, 0x10000175, 4)` | `(unique, 0x10000011, 4), (unique, 0x10000011, 4)` | Floating-point multiplication |
| | | | | | |
| 44 | `0x410185` | **FLOAT_ADD** | `(unique, 0x10000161, 4)` | `(unique, 0x10000175, 4), (unique, 0x10000169, 4)` | Floating-point addition |
| | | | | | |
| 45 | `0x41018b` | **FLOAT_MULT** | `(unique, 0x10000181, 4)` | `(unique, 0x10000021, 4), (unique, 0x10000021, 4)` | Floating-point multiplication |
| | | | | | |
| 46 | `0x41018f` | **FLOAT_ADD** | `(unique, 0x10000155, 4)` | `(unique, 0x10000181, 4), (unique, 0x10000161, 4)` | Floating-point addition |
| | | | | | |
| 47 | `0x410195` | **FLOAT_MULT** | `(unique, 0x10000141, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 48 | `0x410199` | **FLOAT_SUB** | `(unique, 0x1000013d, 4)` | `(unique, 0x10000155, 4), (unique, 0x10000141, 4)` | Floating-point subtraction |
| | | | | | |
| 49 | `0x41019b` | **FLOAT_MULT** | `(unique, 0x10000131, 4)` | `(unique, 0x1000013d, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 50 | `0x4101a1` | **FLOAT_SUB** | `(unique, 0x1000012d, 4)` | `(unique, 0x100000c5, 4), (unique, 0x10000131, 4)` | Floating-point subtraction |
| | | | | | |
| 51 | `0x4101a3` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x1000012d, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 52 | `0x4101ae` | **CBRANCH** | `` | `(ram, 0x4101be, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x4101b5` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x4101bb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 55 | `0x4101be` | **FLOAT_SQRT** | `(unique, 0x10000119, 4)` | `(unique, 0x1000012d, 4)` | Floating-point square root |
| | | | | | |
| 56 | `0x4101c2` | **FLOAT_SUB** | `(unique, 0x100000ed, 4)` | `(unique, 0x10000119, 4), (unique, 0x100000b9, 4)` | Floating-point subtraction |
| | | | | | |
| 57 | `0x4101c4` | **FLOAT_MULT** | `(unique, 0x100001a9, 4)` | `(unique, 0x100000ed, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 58 | `0x4101d0` | **FLOAT_NEG** | `(unique, 0x100000f9, 4)` | `(unique, 0x100000b9, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 59 | `0x4101d2` | **FLOAT_SUB** | `(unique, 0x100000fd, 4)` | `(unique, 0x100000f9, 4), (unique, 0x10000119, 4)` | Floating-point subtraction |
| | | | | | |
| 60 | `0x4101d4` | **FLOAT_MULT** | `(unique, 0x10000101, 4)` | `(unique, 0x100000fd, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 61 | `0x4101ed` | **CBRANCH** | `` | `(ram, 0x4101b4, 1), (unique, 0x100002fa, 1)` | Conditional branch based on boolean condition |
| 62 | `0x4101ed` | **FLOAT_LESSEQUAL** | `(unique, 0x100002fa, 1)` | `(unique, 0x10000101, 4), (unique, 0x10000071, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 63 | `0x4101f3` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x100001a9, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 64 | `0x4101fe` | **CBRANCH** | `` | `(ram, 0x4101b4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x410200` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 66 | `0x41020a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001a9, 4), (unique, 0x10000071, 4)` | Floating-point less-than |
| | | | | | |
| 67 | `0x410210` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 68 | `0x410212` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x410212` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x410215` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 71 | `0x410215` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x410218` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x410218` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x41021f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 75 | `0x41021f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x41022c` | **CBRANCH** | `` | `(ram, 0x410272, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x410238` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x10000039, 4)` | Store value to memory address |
| | | | | | |
| 78 | `0x41023a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 79 | `0x41023a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x41023d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 81 | `0x41023d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x410240` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 83 | `0x410240` | **FLOAT_MULT** | `(unique, 0x10000201, 4)` | `(unique, 0x100001a9, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 84 | `0x410242` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x10000201, 4)` | Store value to memory address |
| | | | | | |
| 85 | `0x410248` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x410248` | **FLOAT_MULT** | `(unique, 0x10000225, 4)` | `(unique, 0x100001a9, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 87 | `0x410248` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x41024b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 89 | `0x41024b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x410252` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x410252` | **FLOAT_MULT** | `(unique, 0x1000024d, 4)` | `(unique, 0x100001a9, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 92 | `0x410252` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x410259` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 94 | `0x410259` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x41025e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 96 | `0x41025e` | **FLOAT_ADD** | `(unique, 0x10000215, 4)` | `(unique, 0x10000201, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 97 | `0x410260` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x10000215, 4)` | Store value to memory address |
| | | | | | |
| 98 | `0x410262` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x410262` | **FLOAT_ADD** | `(unique, 0x1000023d, 4)` | `(unique, 0x10000225, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 100 | `0x410262` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x410265` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 102 | `0x410265` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x41026c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x41026c` | **FLOAT_ADD** | `(unique, 0x10000259, 4)` | `(unique, 0x1000024d, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 105 | `0x41026c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x41026f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 107 | `0x41026f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x410283` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 109 | `0x410287` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 110 | `0x410289` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x410289` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x41028c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 113 | `0x41028c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x41028f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x41028f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x410292` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 117 | `0x410292` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x41029b` | **CBRANCH** | `` | `(ram, 0x4102e1, 1), (unique, 0x100002ff, 1)` | Conditional branch based on boolean condition |
| 119 | `0x41029b` | **FLOAT_LESS** | `(unique, 0x100002ff, 1)` | `(const, 0x0, 4), (unique, 0x10000101, 4)` | Floating-point less-than |
| | | | | | |
| 120 | `0x4102a7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x10000039, 4)` | Store value to memory address |
| | | | | | |
| 121 | `0x4102a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 122 | `0x4102a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x4102ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 124 | `0x4102ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x4102af` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 126 | `0x4102af` | **FLOAT_MULT** | `(unique, 0x10000279, 4)` | `(unique, 0x10000101, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 127 | `0x4102b1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x10000279, 4)` | Store value to memory address |
| | | | | | |
| 128 | `0x4102b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x4102b7` | **FLOAT_MULT** | `(unique, 0x1000029d, 4)` | `(unique, 0x10000101, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 130 | `0x4102b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x4102ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 132 | `0x4102ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x4102c1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x4102c1` | **FLOAT_MULT** | `(unique, 0x100002c5, 4)` | `(unique, 0x10000101, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 135 | `0x4102c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x4102c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 137 | `0x4102c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x4102cd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 139 | `0x4102cd` | **FLOAT_ADD** | `(unique, 0x1000028d, 4)` | `(unique, 0x10000279, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 140 | `0x4102cf` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x1000028d, 4)` | Store value to memory address |
| | | | | | |
| 141 | `0x4102d1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x4102d1` | **FLOAT_ADD** | `(unique, 0x100002b5, 4)` | `(unique, 0x1000029d, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 143 | `0x4102d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x4102d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 145 | `0x4102d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x4102db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x4102db` | **FLOAT_ADD** | `(unique, 0x100002d1, 4)` | `(unique, 0x100002c5, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 148 | `0x4102db` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x4102de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 150 | `0x4102de` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x4102e3` | **COPY** | `(register, 0x0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x4102e9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **CALL** | Direct function call |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_LESS** | Floating-point less-than |
| **STORE** | Store value to memory address |