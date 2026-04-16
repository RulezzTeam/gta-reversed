# P-code Listing: `FUN_007d75a0`

> **Function:** `FUN_007d75a0` | **Entry:** `0x7d75a0` | **Total ops:** 176

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int[4] | int[4 | — |
| ushort | ushort | — |
| bool | bool | — |
| byte * | byte | — |
| int * | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d75a7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000010a, 4)` | Load value from memory address |
| 1 | `0x7d75a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x7d75a7` | **CAST** | `(unique, 0x1000010a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7d75ad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x7d75b0` | **CBRANCH** | `` | `(ram, 0x7d773a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x7d75b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x7d75be` | **COPY** | `(unique, 0x1000007b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x7d75c6` | **INT_ADD** | `(unique, 0x10000112, 4)` | `(unique, 0x1000010e, 4), (const, 0x9, 4)` | Integer addition |
| 8 | `0x7d75c6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x7d75c6` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x7d75c6` | **CAST** | `(unique, 0x1000010e, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 11 | `0x7d75c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x7d75c9` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 13 | `0x7d75c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x7d75cb` | **CBRANCH** | `` | `(ram, 0x7d75f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x7d75d1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 16 | `0x7d75d1` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 17 | `0x7d75d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x7d75d3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x7d75d3` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 20 | `0x7d75da` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 21 | `0x7d75de` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (register, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 22 | `0x7d75e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7d75e2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x7d75e2` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 25 | `0x7d75e5` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x7d75eb` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (register, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 27 | `0x7d75ed` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x7d75f1` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x7d75f6` | **BRANCH** | `` | `(ram, 0x7d7608, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x7d75fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x7d75fa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x7d7603` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x7d7608` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000116, 4)` | Load value from memory address |
| 34 | `0x7d7608` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x7d7608` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x7d7608` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x7d7608` | **CAST** | `(unique, 0x10000116, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x7d760b` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x7d760f` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 40 | `0x7d760f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x7d7612` | **CBRANCH** | `` | `(ram, 0x7d7626, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x7d7616` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x7d7616` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x7d7616` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 45 | `0x7d761b` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 46 | `0x7d761d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x18, 4)` | Store value to memory address |
| 47 | `0x7d761d` | **PTRSUB** | `(unique, 0x1000008c, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x7d761d` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000008c, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x7d7625` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 50 | `0x7d7626` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 51 | `0x7d7626` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x7d7628` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x7d762a` | **CBRANCH** | `` | `(ram, 0x7d773a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x7d7630` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 55 | `0x7d7630` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x7d7630` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x7d7630` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x7d7630` | **MULTIEQUAL** | `(unique, 0x1000007a, 1)` | `(unique, 0x1000007b, 1), (unique, 0x10000078, 1)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x7d7630` | **PTRSUB** | `(unique, 0x1000009c, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x7d7630` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000009c, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x7d7636` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 62 | `0x7d7636` | **CBRANCH** | `` | `(ram, 0x7d7646, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x7d7638` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 64 | `0x7d7638` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7d7638` | **PTRSUB** | `(unique, 0x100000ac, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x7d7638` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000ac, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x7d7644` | **BRANCH** | `` | `(ram, 0x7d764e, 1)` | Unconditional jump to target address |
| 68 | `0x7d7644` | **COPY** | `(unique, 0x100000f6, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x7d7646` | **COPY** | `(unique, 0x10000079, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x7d764e` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 71 | `0x7d764e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000f6, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x7d764e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x7d764e` | **MULTIEQUAL** | `(unique, 0x10000078, 1)` | `(unique, 0x1000007a, 1), (unique, 0x10000079, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x7d7651` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (unique, 0x1000011a, 4)` | Signed integer less-than (<) |
| 75 | `0x7d7651` | **CBRANCH** | `` | `(ram, 0x7d7630, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 76 | `0x7d7651` | **CAST** | `(unique, 0x1000011a, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x7d7659` | **CBRANCH** | `` | `(ram, 0x7d773a, 1), (unique, 0x10000078, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x7d7673` | **BRANCHIND** | `` | `(register, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 79 | `0x7d767a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x7d767a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x7d7681` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 82 | `0x7d7683` | **CBRANCH** | `` | `(ram, 0x7d773a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x7d7689` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 84 | `0x7d7689` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x7d7689` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x7d768b` | **INT_RIGHT** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 87 | `0x7d768d` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x55, 1)` | Bitwise AND |
| | | | | | |
| 88 | `0x7d7690` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x4, 1)` | Store value to memory address |
| | | | | | |
| 89 | `0x7d7692` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x7d7693` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 91 | `0x7d7693` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 92 | `0x7d7694` | **CBRANCH** | `` | `(ram, 0x7d7689, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x7d769d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 94 | `0x7d769e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x7d769e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x7d76ad` | **INT_AND** | `(unique, 0xa3100, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 97 | `0x7d76ad` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(const, 0xf0, 4), (unique, 0xa3100, 1)` | Signed (arithmetic) right bit shift |
| 98 | `0x7d76ad` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 99 | `0x7d76b3` | **INT_AND** | `(unique, 0xa3100, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 100 | `0x7d76b3` | **INT_SRIGHT** | `(register, 0xc, 4)` | `(const, 0xf, 4), (unique, 0xa3100, 1)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 101 | `0x7d76b5` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0xf0, 1)` | Bitwise AND |
| 102 | `0x7d76b5` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 103 | `0x7d76b8` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0xc, 1)` | Bitwise OR |
| 104 | `0x7d76b8` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 105 | `0x7d76ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 106 | `0x7d76bc` | **CBRANCH** | `` | `(ram, 0x7d773a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x7d76be` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 108 | `0x7d76be` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x7d76be` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x7d76c2` | **INT_AND** | `(unique, 0xa9f00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 111 | `0x7d76c2` | **INT_RIGHT** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (unique, 0xa9f00, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 112 | `0x7d76c4` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0x8, 1)` | Bitwise AND |
| | | | | | |
| 113 | `0x7d76c6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0xc, 1)` | Store value to memory address |
| | | | | | |
| 114 | `0x7d76c8` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x7d76c9` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 116 | `0x7d76c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 117 | `0x7d76ca` | **CBRANCH** | `` | `(ram, 0x7d76be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x7d76d3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 119 | `0x7d76d4` | **INT_MULT** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 120 | `0x7d76db` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x7d76dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 122 | `0x7d76df` | **CBRANCH** | `` | `(ram, 0x7d773a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 123 | `0x7d76df` | **COPY** | `(unique, 0x10000102, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x7d76e1` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x7d76e1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000102, 4), (unique, 0x10000106, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x7d76e5` | **INT_REM** | `(register, 0x8, 4)` | `(register, 0xc, 4), (register, 0x1c, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 127 | `0x7d76e7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 128 | `0x7d76e9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000120, 4)` | Load value from memory address |
| 129 | `0x7d76e9` | **PTRSUB** | `(unique, 0x100000c4, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 130 | `0x7d76e9` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000c4, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 131 | `0x7d76e9` | **CAST** | `(unique, 0x10000120, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x7d76ed` | **INT_AND** | `(unique, 0xa9f00, 1)` | `(unique, 0x17000, 1), (const, 0x1f, 1)` | Bitwise AND |
| 133 | `0x7d76ed` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0xa9f00, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 134 | `0x7d76ef` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x7d76f0` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 136 | `0x7d76f1` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (register, 0x14, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 137 | `0x7d76f3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 138 | `0x7d76f6` | **CBRANCH** | `` | `(ram, 0x7d76e1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 139 | `0x7d76f6` | **COPY** | `(unique, 0x10000106, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x7d76ff` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 141 | `0x7d7700` | **INT_MULT** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 142 | `0x7d7707` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x7d7709` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 144 | `0x7d770b` | **CBRANCH** | `` | `(ram, 0x7d773a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 145 | `0x7d770b` | **COPY** | `(unique, 0x100000fa, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x7d770d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x7d770d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000fa, 4), (unique, 0x100000fe, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 148 | `0x7d7711` | **INT_REM** | `(register, 0x8, 4)` | `(register, 0xc, 4), (register, 0x1c, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 149 | `0x7d7713` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 150 | `0x7d7713` | **INT_ZEXT** | `(register, 0x0, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 151 | `0x7d7717` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 152 | `0x7d7717` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 153 | `0x7d771c` | **INT_MULT** | `(unique, 0x10000051, 2)` | `(register, 0x0, 2), (const, 0x100, 2)` | Integer multiplication |
| | | | | | |
| 154 | `0x7d771f` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x10000051, 2), (unique, 0x10000053, 2)` | Integer addition |
| | | | | | |
| 155 | `0x7d7721` | **LOAD** | `(unique, 0x100000f0, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 156 | `0x7d7721` | **PTRSUB** | `(unique, 0x100000d4, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 157 | `0x7d7721` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000d4, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 158 | `0x7d7721` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x100000f0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 159 | `0x7d7726` | **INT_AND** | `(unique, 0xaaa00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 160 | `0x7d7726` | **INT_RIGHT** | `(register, 0x0, 2)` | `(unique, 0x1000011e, 2), (unique, 0xaaa00, 1)` | Unsigned (logical) right bit shift |
| 161 | `0x7d7726` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 162 | `0x7d7726` | **INT_ZEXT** | `(unique, 0x10000053, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 163 | `0x7d7726` | **CAST** | `(unique, 0x1000011e, 2)` | `(register, 0x0, 2)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x7d772c` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x7d772d` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 166 | `0x7d772e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (register, 0x14, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 167 | `0x7d7730` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x100000f4, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 168 | `0x7d7730` | **INT_RIGHT** | `(unique, 0x100000f4, 2)` | `(register, 0x0, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 169 | `0x7d7732` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 170 | `0x7d7735` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 171 | `0x7d7735` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 172 | `0x7d7735` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 173 | `0x7d7738` | **CBRANCH** | `` | `(ram, 0x7d770d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 174 | `0x7d7738` | **COPY** | `(unique, 0x100000fe, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x7d7741` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **INT_REM** | Unsigned integer remainder / modulo |
| **INT_LESS** | Unsigned integer less-than (<) |