# P-code Listing: `FUN_014c31a7`

> **Function:** `FUN_014c31a7` | **Entry:** `0x14c31a7` | **Total ops:** 562

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014c34b0` | `0x14c34b0` | — | [method.md](../FUN_014c34b0_0x14c34b0/method.md) | No |
| `FUN_014c3561` | `0x14c3561` | — | [method.md](../FUN_014c3561_0x14c3561/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int * | int | — |
| uint * | uint | — |
| undefined4 | undefined4 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c31be` | **INT_MULT** | `(unique, 0x100000e5, 4)` | `(ram, 0x10009dec, 4), (const, 0x5, 4)` | Integer multiplication |
| 1 | `0x14c31be` | **PTRADD** | `(unique, 0x6c00, 4)` | `(ram, 0x10009df0, 4), (unique, 0x100000e5, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x14c31c7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000262, 4), (const, 0x17, 4)` | Integer addition |
| 3 | `0x14c31c7` | **CAST** | `(unique, 0x10000262, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x14c31ca` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (const, 0xfffffff0, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x14c31d0` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000266, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 6 | `0x14c31d0` | **CAST** | `(unique, 0x10000266, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x14c31d3` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 8 | `0x14c31d7` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x4, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 9 | `0x14c31d7` | **CBRANCH** | `` | `(ram, 0x14c31e7, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 10 | `0x14c31d7` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 11 | `0x14c31d7` | **COPY** | `(unique, 0x1000025e, 4)` | `(ram, 0x10009de4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x14c31dc` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 13 | `0x14c31dc` | **INT_RIGHT** | `(register, 0x18, 4)` | `(const, 0xffffffff, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 14 | `0x14c31de` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x14c31e5` | **BRANCH** | `` | `(ram, 0x14c31f7, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x14c31e7` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 17 | `0x14c31ef` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 18 | `0x14c31ef` | **INT_RIGHT** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 19 | `0x14c31f1` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x14c31fe` | **INT_LESS** | `(unique, 0x100000d9, 1)` | `(unique, 0x100000da, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 21 | `0x14c3203` | **CBRANCH** | `` | `(ram, 0x14c321e, 1), (unique, 0x100000d9, 1)` | Conditional branch based on boolean condition |
| 22 | `0x14c3203` | **MULTIEQUAL** | `(unique, 0x100000da, 4)` | `(unique, 0x10000252, 4), (unique, 0x1000025e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x14c3203` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x14c3203` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x18, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x14c3205` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x14c3205` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000da, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x14c3208` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000da, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x14c320a` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise AND |
| | | | | | |
| 29 | `0x14c320d` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4)` | Bitwise AND |
| | | | | | |
| 30 | `0x14c320f` | **INT_EQUAL** | `(unique, 0x1000002c, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 31 | `0x14c320f` | **INT_EQUAL** | `(unique, 0x1000002d, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x14c3211` | **CBRANCH** | `` | `(ram, 0x14c321e, 1), (unique, 0x100000e2, 1)` | Conditional branch based on boolean condition |
| 33 | `0x14c3211` | **BOOL_AND** | `(unique, 0x100000e2, 1)` | `(unique, 0x1000002c, 1), (unique, 0x1000002d, 1)` | Boolean AND |
| | | | | | |
| 34 | `0x14c3213` | **PTRADD** | `(register, 0xc, 4)` | `(unique, 0x100000da, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x14c321c` | **COPY** | `(unique, 0x10000252, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x14c321e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000da, 4), (unique, 0x6c00, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x14c3221` | **CBRANCH** | `` | `(ram, 0x14c329c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 38 | `0x14c3221` | **COPY** | `(unique, 0x1000022e, 4)` | `(ram, 0x10009df0, 4)` | Direct copy/assignment of a value |
| 39 | `0x14c3221` | **COPY** | `(unique, 0x1000024a, 4)` | `(unique, 0x100000da, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x14c3225` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (ram, 0x10009de4, 4)` | Unsigned integer less-than (<) |
| 41 | `0x14c3225` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (ram, 0x10009de4, 4)` | Integer equality comparison (==) |
| 42 | `0x14c3225` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000022a, 4), (unique, 0x1000022e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x14c322a` | **CBRANCH** | `` | `(ram, 0x14c3241, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x14c322c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x14c322c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x14c322f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 47 | `0x14c3231` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise AND |
| | | | | | |
| 48 | `0x14c3234` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4)` | Bitwise AND |
| | | | | | |
| 49 | `0x14c3236` | **INT_EQUAL** | `(unique, 0x10000038, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 50 | `0x14c3236` | **INT_EQUAL** | `(unique, 0x10000039, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x14c3238` | **CBRANCH** | `` | `(ram, 0x14c323f, 1), (unique, 0x10000215, 1)` | Conditional branch based on boolean condition |
| 52 | `0x14c3238` | **BOOL_AND** | `(unique, 0x10000215, 1)` | `(unique, 0x10000038, 1), (unique, 0x10000039, 1)` | Boolean AND |
| | | | | | |
| 53 | `0x14c323a` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x14c323d` | **BRANCH** | `` | `(ram, 0x14c3225, 1)` | Unconditional jump to target address |
| 55 | `0x14c323d` | **COPY** | `(unique, 0x1000022a, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x14c3241` | **CBRANCH** | `` | `(ram, 0x14c329c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 57 | `0x14c3241` | **COPY** | `(unique, 0x1000024e, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x14c3243` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than (<) |
| 59 | `0x14c3243` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (unique, 0x6c00, 4)` | Integer equality comparison (==) |
| 60 | `0x14c3243` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x14c3246` | **CBRANCH** | `` | `(ram, 0x14c3259, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x14c3248` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x14c3248` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 64 | `0x14c3248` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x14c324c` | **CBRANCH** | `` | `(ram, 0x14c3256, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x14c324e` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x14c3254` | **BRANCH** | `` | `(ram, 0x14c3243, 1)` | Unconditional jump to target address |
| | | | | | |
| 68 | `0x14c3259` | **CBRANCH** | `` | `(ram, 0x14c3281, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 69 | `0x14c3259` | **COPY** | `(unique, 0x10000226, 4)` | `(ram, 0x10009df0, 4)` | Direct copy/assignment of a value |
| 70 | `0x14c3259` | **COPY** | `(unique, 0x10000242, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x14c325d` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (ram, 0x10009de4, 4)` | Unsigned integer less-than (<) |
| 72 | `0x14c325d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (ram, 0x10009de4, 4)` | Integer equality comparison (==) |
| 73 | `0x14c325d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000222, 4), (unique, 0x10000226, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x14c3262` | **CBRANCH** | `` | `(ram, 0x14c3271, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x14c3264` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x14c3264` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 77 | `0x14c3264` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x14c3268` | **CBRANCH** | `` | `(ram, 0x14c326f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x14c326a` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x14c326d` | **BRANCH** | `` | `(ram, 0x14c325d, 1)` | Unconditional jump to target address |
| 81 | `0x14c326d` | **COPY** | `(unique, 0x10000222, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x14c3271` | **CBRANCH** | `` | `(ram, 0x14c3281, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 83 | `0x14c3271` | **COPY** | `(unique, 0x10000246, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x14c3273` | **CALL** | `(unique, 0x1000026a, 4)` | `(ram, 0x14c34b0, 8)` | Direct function call |
| 85 | `0x14c3273` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x14c3273` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x14c3273` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x14c3273` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x14c3273` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x14c3273` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000026a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x14c327a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 92 | `0x14c327f` | **CBRANCH** | `` | `(ram, 0x14c3295, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x14c3281` | **MULTIEQUAL** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (ram, 0x10009de0, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x14c3281` | **MULTIEQUAL** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (ram, 0x10009de4, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x14c3281` | **MULTIEQUAL** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (ram, 0x10009de8, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x14c3281` | **MULTIEQUAL** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (ram, 0x10009dec, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x14c3281` | **MULTIEQUAL** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (ram, 0x10009df0, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x14c3281` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000242, 4), (unique, 0x10000246, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x14c3282` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c3561, 8), (stack, 0x4, 4)` | Direct function call |
| 100 | `0x14c3282` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x14c3282` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x14c3282` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x14c3282` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x14c3282` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x14c3288` | **LOAD** | `(unique, 0x1000026e, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x14c3288` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 107 | `0x14c3288` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000026e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x14c328b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x0, 4)` | Store value to memory address |
| 109 | `0x14c328b` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x14c328b` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x14c328b` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x14c328b` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x14c328b` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x14c328d` | **LOAD** | `(unique, 0x10000272, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x14c328d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 116 | `0x14c328d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000272, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x14c3290` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 118 | `0x14c3290` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 119 | `0x14c3293` | **CBRANCH** | `` | `(ram, 0x14c329c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x14c329c` | **MULTIEQUAL** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (ram, 0x10009de0, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x14c329c` | **MULTIEQUAL** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (ram, 0x10009de8, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x14c329c` | **MULTIEQUAL** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (ram, 0x10009dec, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x14c329c` | **MULTIEQUAL** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (ram, 0x10009df0, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x14c329c` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x1000024a, 4), (unique, 0x1000024e, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 125 | `0x14c32a2` | **LOAD** | `(unique, 0x10000276, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x14c32a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 127 | `0x14c32a2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000276, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x14c32a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 129 | `0x14c32a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 130 | `0x14c32ad` | **CBRANCH** | `` | `(ram, 0x14c32c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x14c32af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 132 | `0x14c32af` | **INT_ADD** | `(unique, 0x1000011d, 4)` | `(unique, 0x17200, 4), (const, 0x31, 4)` | Integer addition |
| 133 | `0x14c32af` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x17200, 4), (unique, 0x1000011d, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x14c32b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 135 | `0x14c32b6` | **INT_ADD** | `(unique, 0x10000129, 4)` | `(unique, 0x17200, 4), (const, 0x11, 4)` | Integer addition |
| 136 | `0x14c32b6` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x10000129, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x14c32ba` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise AND |
| | | | | | |
| 138 | `0x14c32bd` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4)` | Bitwise AND |
| | | | | | |
| 139 | `0x14c32bf` | **INT_EQUAL** | `(unique, 0x1000006c, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 140 | `0x14c32bf` | **INT_EQUAL** | `(unique, 0x1000006d, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 141 | `0x14c32c1` | **CBRANCH** | `` | `(ram, 0x14c32fa, 1), (unique, 0x100000c3, 1)` | Conditional branch based on boolean condition |
| 142 | `0x14c32c1` | **BOOL_AND** | `(unique, 0x100000c3, 1)` | `(unique, 0x1000006c, 1), (unique, 0x1000006d, 1)` | Boolean AND |
| | | | | | |
| 143 | `0x14c32c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 144 | `0x14c32c3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x31, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x14c32c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x14c32c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x14c32cc` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise AND |
| | | | | | |
| 148 | `0x14c32cf` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4)` | Bitwise AND |
| | | | | | |
| 149 | `0x14c32d2` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x14c32d6` | **PTRADD** | `(unique, 0x1000027a, 4)` | `(unique, 0x17200, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 151 | `0x14c32d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x14c32d9` | **INT_EQUAL** | `(unique, 0x10000070, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 153 | `0x14c32d9` | **INT_EQUAL** | `(unique, 0x10000071, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 154 | `0x14c32de` | **CBRANCH** | `` | `(ram, 0x14c32f7, 1), (unique, 0x100000c6, 1)` | Conditional branch based on boolean condition |
| 155 | `0x14c32de` | **BOOL_AND** | `(unique, 0x100000c6, 1)` | `(unique, 0x10000070, 1), (unique, 0x10000071, 1)` | Boolean AND |
| | | | | | |
| 156 | `0x14c32e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 157 | `0x14c32e0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x14c32e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x14c32e0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0x14c32e6` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 161 | `0x14c32e9` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise AND |
| | | | | | |
| 162 | `0x14c32ec` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x14c32f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 164 | `0x14c32f1` | **INT_AND** | `(register, 0x1c, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x17200, 4)` | Bitwise AND |
| | | | | | |
| 165 | `0x14c32f3` | **BOOL_AND** | `(register, 0x206, 1)` | `(unique, 0x10000074, 1), (unique, 0x10000075, 1)` | Boolean AND |
| 166 | `0x14c32f3` | **INT_EQUAL** | `(unique, 0x10000074, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 167 | `0x14c32f3` | **INT_EQUAL** | `(unique, 0x10000075, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 168 | `0x14c32f5` | **CBRANCH** | `` | `(ram, 0x14c32e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x14c32fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 170 | `0x14c32fc` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x14c3304` | **INT_MULT** | `(unique, 0x10000145, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x81, 4)` | Integer multiplication |
| 172 | `0x14c3304` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(unique, 0x10000145, 4), (const, 0x51, 4)` | Integer addition |
| 173 | `0x14c3304` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x17200, 4), (unique, 0x10000149, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 174 | `0x14c330e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 175 | `0x14c330e` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11, 4)` | Integer addition |
| 176 | `0x14c330e` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x10000155, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x14c3312` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4)` | Bitwise AND |
| 178 | `0x14c3312` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 179 | `0x14c3314` | **CBRANCH** | `` | `(ram, 0x14c3323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x14c3316` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 181 | `0x14c3316` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31, 4)` | Integer addition |
| 182 | `0x14c3316` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x17200, 4), (unique, 0x10000161, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x14c331f` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise AND |
| | | | | | |
| 184 | `0x14c3322` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x14c3323` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000027e, 4)` | Signed integer less-than (<) |
| 186 | `0x14c3323` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x14c3323` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x87300, 4), (register, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x14c3323` | **CAST** | `(unique, 0x1000027e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x14c3325` | **CBRANCH** | `` | `(ram, 0x14c332c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x14c3327` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 191 | `0x14c3329` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 192 | `0x14c332a` | **BRANCH** | `` | `(ram, 0x14c3323, 1)` | Unconditional jump to target address |
| | | | | | |
| 193 | `0x14c332f` | **LOAD** | `(unique, 0x10000282, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 194 | `0x14c332f` | **INT_MULT** | `(unique, 0x1000016d, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer multiplication |
| 195 | `0x14c332f` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(unique, 0x1000016d, 4), (const, 0x1, 4)` | Integer addition |
| 196 | `0x14c332f` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x7d00, 4), (unique, 0x10000171, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 197 | `0x14c332f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000282, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x14c3333` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 199 | `0x14c3335` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 200 | `0x14c333d` | **INT_SRIGHT** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 201 | `0x14c3340` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 202 | `0x14c3344` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x3f, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 203 | `0x14c3344` | **CBRANCH** | `` | `(ram, 0x14c3349, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x14c3348` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x14c3349` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (register, 0x1c, 4)` | Integer inequality comparison (!=) |
| 206 | `0x14c3349` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x87300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 207 | `0x14c334b` | **CBRANCH** | `` | `(ram, 0x14c345e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 208 | `0x14c334b` | **COPY** | `(unique, 0x1000023a, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x14c3351` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x14c3351` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x14c3354` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x14c3354` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 213 | `0x14c3354` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 214 | `0x14c3357` | **CBRANCH** | `` | `(ram, 0x14c33ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x14c335c` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 216 | `0x14c335c` | **CBRANCH** | `` | `(ram, 0x14c3389, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 217 | `0x14c335c` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 218 | `0x14c3365` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 219 | `0x14c3365` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 220 | `0x14c336a` | **INT_ADD** | `(unique, 0x10000292, 4)` | `(unique, 0x1000028e, 4), (unique, 0x10000181, 4)` | Integer addition |
| 221 | `0x14c336a` | **INT_ADD** | `(unique, 0x10000181, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 222 | `0x14c336a` | **CAST** | `(unique, 0x1000028e, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 223 | `0x14c336a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000292, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x14c336e` | **INT_NEGATE** | `(register, 0xc, 4)` | `(register, 0xc, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 225 | `0x14c3373` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 226 | `0x14c3373` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Bitwise AND |
| 227 | `0x14c3373` | **INT_ADD** | `(unique, 0x10000189, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11, 4)` | Integer addition |
| 228 | `0x14c3373` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x10000189, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 229 | `0x14c3377` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0xc, 4)` | Store value to memory address |
| 230 | `0x14c3377` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x14c3377` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(unique, 0x1000023a, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x14c3377` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x14c3377` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x14c3377` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x14c3377` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11, 4)` | Integer addition |
| 236 | `0x14c3377` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x10000195, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 237 | `0x14c337b` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 238 | `0x14c337b` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 239 | `0x14c337b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 240 | `0x14c337b` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 241 | `0x14c337b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 242 | `0x14c337b` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x14c337b` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x14c337b` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x14c337b` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x14c337b` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 247 | `0x14c337d` | **CBRANCH** | `` | `(ram, 0x14c33b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x14c3385` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 249 | `0x14c3385` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 250 | `0x14c3385` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 251 | `0x14c3385` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x14c3385` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x14c3385` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x14c3385` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x14c3385` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 256 | `0x14c3387` | **BRANCH** | `` | `(ram, 0x14c33ba, 1)` | Unconditional jump to target address |
| | | | | | |
| 257 | `0x14c3389` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 258 | `0x14c3391` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 259 | `0x14c3391` | **INT_RIGHT** | `(register, 0xc, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 260 | `0x14c3396` | **INT_ADD** | `(unique, 0x1000028a, 4)` | `(unique, 0x10000286, 4), (unique, 0x1000019d, 4)` | Integer addition |
| 261 | `0x14c3396` | **INT_ADD** | `(unique, 0x1000019d, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 262 | `0x14c3396` | **CAST** | `(unique, 0x10000286, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 263 | `0x14c3396` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000028a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x14c339a` | **INT_ADD** | `(unique, 0x100001a5, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31, 4)` | Integer addition |
| 265 | `0x14c339a` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x17200, 4), (unique, 0x100001a5, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 266 | `0x14c33a1` | **INT_NEGATE** | `(register, 0xc, 4)` | `(register, 0xc, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 267 | `0x14c33a3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 268 | `0x14c33a3` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 269 | `0x14c33a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 270 | `0x14c33a3` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x14c33a3` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(unique, 0x1000023a, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x14c33a3` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x14c33a3` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x14c33a3` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 275 | `0x14c33a5` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 276 | `0x14c33a5` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 277 | `0x14c33a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 278 | `0x14c33a5` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 279 | `0x14c33a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 280 | `0x14c33a5` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x14c33a5` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x14c33a5` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x14c33a5` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x14c33a5` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 285 | `0x14c33aa` | **CBRANCH** | `` | `(ram, 0x14c33b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x14c33b2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0x14c33b2` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Bitwise AND |
| 288 | `0x14c33b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 289 | `0x14c33b2` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x14c33b2` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x14c33b2` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x14c33b2` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x14c33b2` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x14c33b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 295 | `0x14c33b5` | **BRANCH** | `` | `(ram, 0x14c33ba, 1)` | Unconditional jump to target address |
| | | | | | |
| 296 | `0x14c33ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 297 | `0x14c33ba` | **MULTIEQUAL** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (ram, 0x10009de0, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x14c33ba` | **MULTIEQUAL** | `(ram, 0x10009de4, 4)` | `(unique, 0x1000023a, 4), (ram, 0x10009de4, 4), (ram, 0x10...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x14c33ba` | **MULTIEQUAL** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (ram, 0x10009de8, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x14c33ba` | **MULTIEQUAL** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (ram, 0x10009dec, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x14c33ba` | **MULTIEQUAL** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (ram, 0x10009df0, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x14c33ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 303 | `0x14c33bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 304 | `0x14c33bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 305 | `0x14c33c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 306 | `0x14c33c4` | **INT_ADD** | `(unique, 0x10000296, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 307 | `0x14c33c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 308 | `0x14c33c4` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x14c33c4` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x14c33c4` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x14c33c4` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x14c33c4` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x14c33c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000296, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x14c33c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 315 | `0x14c33c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 316 | `0x14c33ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 317 | `0x14c33ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 318 | `0x14c33cd` | **INT_ADD** | `(unique, 0x1000029a, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 319 | `0x14c33cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 320 | `0x14c33cd` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x14c33cd` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x14c33cd` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x14c33cd` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x14c33cd` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x14c33cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x14c33d0` | **CBRANCH** | `` | `(ram, 0x14c346a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 327 | `0x14c33d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 328 | `0x14c33d9` | **INT_MULT** | `(unique, 0x100001c5, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| 329 | `0x14c33d9` | **INT_ADD** | `(unique, 0x100001c9, 4)` | `(unique, 0x100001c5, 4), (const, 0x1, 4)` | Integer addition |
| 330 | `0x14c33d9` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x7d00, 4), (unique, 0x100001c9, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 331 | `0x14c33dd` | **INT_MULT** | `(unique, 0x100001d1, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| 332 | `0x14c33dd` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x7d00, 4), (unique, 0x100001d1, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 333 | `0x14c33e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 334 | `0x14c33e0` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x14c33e0` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x14c33e0` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x14c33e0` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x14c33e0` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x14c33e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 340 | `0x14c33e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 341 | `0x14c33e3` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x14c33e3` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x14c33e3` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x14c33e3` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x14c33e3` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x14c33e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 347 | `0x14c33e3` | **CAST** | `(unique, 0x1000029e, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x14c33e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 349 | `0x14c33e6` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x14c33e6` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x14c33e6` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x14c33e6` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x14c33e6` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x14c33e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 355 | `0x14c33e6` | **CAST** | `(unique, 0x100002a2, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x14c33e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 357 | `0x14c33e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 358 | `0x14c33ec` | **INT_ADD** | `(unique, 0x100002a6, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 359 | `0x14c33ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 360 | `0x14c33ec` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x14c33ec` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x14c33ec` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x14c33ec` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x14c33ec` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x14c33ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x14c33ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 367 | `0x14c33ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 368 | `0x14c33f2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 369 | `0x14c33f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 370 | `0x14c33f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 371 | `0x14c33f5` | **CBRANCH** | `` | `(ram, 0x14c345b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 372 | `0x14c33f7` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 373 | `0x14c33f7` | **INT_ADD** | `(unique, 0x100002ae, 4)` | `(unique, 0x7100, 4), (unique, 0x100002aa, 4)` | Integer addition |
| 374 | `0x14c33f7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 375 | `0x14c33f7` | **CAST** | `(unique, 0x100002aa, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 376 | `0x14c33f7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x14c3401` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x18, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 378 | `0x14c3401` | **CBRANCH** | `` | `(ram, 0x14c342c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 379 | `0x14c3401` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 380 | `0x14c3403` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 381 | `0x14c3405` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 382 | `0x14c3409` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 383 | `0x14c3409` | **INT_ADD** | `(unique, 0x100002be, 4)` | `(unique, 0x7100, 4), (unique, 0x100002ba, 4)` | Integer addition |
| 384 | `0x14c3409` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 1)` | Store value to memory address |
| 385 | `0x14c3409` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x14c3409` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x14c3409` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x14c3409` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x14c3409` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x14c3409` | **CAST** | `(unique, 0x100002ba, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 391 | `0x14c3409` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 392 | `0x14c340d` | **CBRANCH** | `` | `(ram, 0x14c341a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 393 | `0x14c3416` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 394 | `0x14c3416` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 395 | `0x14c3418` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 396 | `0x14c3418` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x1c, 4)` | Bitwise OR |
| 397 | `0x14c3418` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 398 | `0x14c3418` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x14c3418` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x14c3418` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x14c3418` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x14c3418` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 403 | `0x14c341a` | **MULTIEQUAL** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (ram, 0x10009de0, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x14c341a` | **MULTIEQUAL** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (ram, 0x10009de4, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x14c341a` | **MULTIEQUAL** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (ram, 0x10009de8, 4)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x14c341a` | **MULTIEQUAL** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (ram, 0x10009dec, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x14c341a` | **MULTIEQUAL** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (ram, 0x10009df0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 408 | `0x14c3421` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 409 | `0x14c3421` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 410 | `0x14c3426` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 411 | `0x14c3426` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x1c, 4)` | Bitwise OR |
| 412 | `0x14c3426` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 413 | `0x14c3426` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x14c3426` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x14c3426` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x14c3426` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x14c3426` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x14c3426` | **INT_ADD** | `(unique, 0x100001f5, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11, 4)` | Integer addition |
| 419 | `0x14c3426` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (unique, 0x100001f5, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 420 | `0x14c342a` | **BRANCH** | `` | `(ram, 0x14c345b, 1)` | Unconditional jump to target address |
| | | | | | |
| 421 | `0x14c342c` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 422 | `0x14c342e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 423 | `0x14c3432` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 424 | `0x14c3432` | **INT_ADD** | `(unique, 0x100002b6, 4)` | `(unique, 0x7100, 4), (unique, 0x100002b2, 4)` | Integer addition |
| 425 | `0x14c3432` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 1)` | Store value to memory address |
| 426 | `0x14c3432` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x14c3432` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x14c3432` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x14c3432` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x14c3432` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x14c3432` | **CAST** | `(unique, 0x100002b2, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 432 | `0x14c3432` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x14c3436` | **CBRANCH** | `` | `(ram, 0x14c3445, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 434 | `0x14c3438` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 435 | `0x14c3440` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 436 | `0x14c3440` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 437 | `0x14c3442` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 438 | `0x14c3442` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x1c, 4)` | Bitwise OR |
| 439 | `0x14c3442` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 440 | `0x14c3442` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x14c3442` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x14c3442` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x14c3442` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x14c3442` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x14c3442` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 446 | `0x14c3445` | **MULTIEQUAL** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (ram, 0x10009de0, 4)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x14c3445` | **MULTIEQUAL** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (ram, 0x10009de4, 4)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x14c3445` | **MULTIEQUAL** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (ram, 0x10009de8, 4)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x14c3445` | **MULTIEQUAL** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (ram, 0x10009dec, 4)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x14c3445` | **MULTIEQUAL** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (ram, 0x10009df0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 451 | `0x14c3448` | **INT_ADD** | `(unique, 0x10000205, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31, 4)` | Integer addition |
| 452 | `0x14c3448` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x17200, 4), (unique, 0x10000205, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 453 | `0x14c344f` | **INT_SUB** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 454 | `0x14c3457` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 455 | `0x14c3457` | **INT_RIGHT** | `(register, 0x18, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 456 | `0x14c3459` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 457 | `0x14c3459` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Bitwise OR |
| 458 | `0x14c3459` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 459 | `0x14c3459` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x14c3459` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x14c3459` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x14c3459` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x14c3459` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 464 | `0x14c345e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 465 | `0x14c345e` | **MULTIEQUAL** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (ram, 0x10009de0, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x14c345e` | **MULTIEQUAL** | `(ram, 0x10009de4, 4)` | `(unique, 0x1000023a, 4), (ram, 0x10009de4, 4), (ram, 0x10...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x14c345e` | **MULTIEQUAL** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (ram, 0x10009de8, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x14c345e` | **MULTIEQUAL** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (ram, 0x10009dec, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x14c345e` | **MULTIEQUAL** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (ram, 0x10009df0, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 470 | `0x14c3460` | **CBRANCH** | `` | `(ram, 0x14c346d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 471 | `0x14c3462` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x4, 4)` | Store value to memory address |
| 472 | `0x14c3462` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x14c3462` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x14c3462` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x14c3462` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x14c3462` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 477 | `0x14c3464` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 478 | `0x14c3464` | **INT_ADD** | `(unique, 0x100002c6, 4)` | `(unique, 0x7100, 4), (unique, 0x100002c2, 4)` | Integer addition |
| 479 | `0x14c3464` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 4)` | Store value to memory address |
| 480 | `0x14c3464` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x14c3464` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x14c3464` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x14c3464` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x14c3464` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x14c3464` | **CAST** | `(unique, 0x100002c2, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 486 | `0x14c3464` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 487 | `0x14c3468` | **BRANCH** | `` | `(ram, 0x14c346d, 1)` | Unconditional jump to target address |
| | | | | | |
| 488 | `0x14c346d` | **MULTIEQUAL** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (ram, 0x10009de0, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x14c346d` | **MULTIEQUAL** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (ram, 0x10009de4, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x14c346d` | **MULTIEQUAL** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (ram, 0x10009de8, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x14c346d` | **MULTIEQUAL** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (ram, 0x10009dec, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x14c346d` | **MULTIEQUAL** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (ram, 0x10009df0, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 493 | `0x14c3470` | **INT_ADD** | `(unique, 0x100002ce, 4)` | `(unique, 0x100002ca, 4), (register, 0x4, 4)` | Integer addition |
| 494 | `0x14c3470` | **CAST** | `(unique, 0x100002ca, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 495 | `0x14c3470` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100002ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x14c3472` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 497 | `0x14c3475` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 498 | `0x14c3475` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x14c3475` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x14c3475` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x14c3475` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x14c3475` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 503 | `0x14c3477` | **INT_ADD** | `(unique, 0x100002d6, 4)` | `(unique, 0x100002d2, 4), (unique, 0x1000020d, 4)` | Integer addition |
| 504 | `0x14c3477` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 505 | `0x14c3477` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x14c3477` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x14c3477` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x14c3477` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x14c3477` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x14c3477` | **INT_SUB** | `(unique, 0x1000020d, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer subtraction |
| 511 | `0x14c3477` | **CAST** | `(unique, 0x100002d2, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 512 | `0x14c3477` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 513 | `0x14c347e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 514 | `0x14c3480` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 515 | `0x14c3482` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 516 | `0x14c3485` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 517 | `0x14c3485` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x14c3485` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x14c3485` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x14c3485` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x14c3485` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 522 | `0x14c3487` | **CBRANCH** | `` | `(ram, 0x14c34a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 523 | `0x14c3489` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (ram, 0x10009de8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 524 | `0x14c348f` | **CBRANCH** | `` | `(ram, 0x14c34a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 525 | `0x14c3494` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (ram, 0x10009de0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 526 | `0x14c349a` | **CBRANCH** | `` | `(ram, 0x14c34a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 527 | `0x14c349c` | **COPY** | `(ram, 0x10009de8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 528 | `0x14c34a3` | **MULTIEQUAL** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (ram, 0x10009de8, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 529 | `0x14c34a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (stack, 0xffffff...` | Store value to memory address |
| 530 | `0x14c34a6` | **INDIRECT** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x14c34a6` | **INDIRECT** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x14c34a6` | **INDIRECT** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x14c34a6` | **INDIRECT** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x14c34a6` | **INDIRECT** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4), (const, 0x554, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 535 | `0x14c34a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 536 | `0x14c34ab` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 537 | `0x14c34ab` | **COPY** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4)` | Direct copy/assignment of a value |
| 538 | `0x14c34ab` | **COPY** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4)` | Direct copy/assignment of a value |
| 539 | `0x14c34ab` | **COPY** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4)` | Direct copy/assignment of a value |
| 540 | `0x14c34ab` | **COPY** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4)` | Direct copy/assignment of a value |
| 541 | `0x14c34ab` | **COPY** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4)` | Direct copy/assignment of a value |
| 542 | `0x14c34ab` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 543 | `0x14c34ab` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 544 | `0x14c34af` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 545 | `0x14c34af` | **COPY** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4)` | Direct copy/assignment of a value |
| 546 | `0x14c34af` | **COPY** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4)` | Direct copy/assignment of a value |
| 547 | `0x14c34af` | **COPY** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4)` | Direct copy/assignment of a value |
| 548 | `0x14c34af` | **COPY** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4)` | Direct copy/assignment of a value |
| 549 | `0x14c34af` | **COPY** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4)` | Direct copy/assignment of a value |
| 550 | `0x14c34af` | **COPY** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4)` | Direct copy/assignment of a value |
| 551 | `0x14c34af` | **COPY** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4)` | Direct copy/assignment of a value |
| 552 | `0x14c34af` | **COPY** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4)` | Direct copy/assignment of a value |
| 553 | `0x14c34af` | **COPY** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4)` | Direct copy/assignment of a value |
| 554 | `0x14c34af` | **COPY** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4)` | Direct copy/assignment of a value |
| 555 | `0x14c34af` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 556 | `0x14c34af` | **COPY** | `(ram, 0x10009de0, 4)` | `(ram, 0x10009de0, 4)` | Direct copy/assignment of a value |
| 557 | `0x14c34af` | **COPY** | `(ram, 0x10009de4, 4)` | `(ram, 0x10009de4, 4)` | Direct copy/assignment of a value |
| 558 | `0x14c34af` | **COPY** | `(ram, 0x10009de8, 4)` | `(ram, 0x10009de8, 4)` | Direct copy/assignment of a value |
| 559 | `0x14c34af` | **COPY** | `(ram, 0x10009dec, 4)` | `(ram, 0x10009dec, 4)` | Direct copy/assignment of a value |
| 560 | `0x14c34af` | **COPY** | `(ram, 0x10009df0, 4)` | `(ram, 0x10009df0, 4)` | Direct copy/assignment of a value |
| 561 | `0x14c34af` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **COPY** | Direct copy/assignment of a value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BOOL_AND** | Boolean AND |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **INT_LEFT** | Left bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |