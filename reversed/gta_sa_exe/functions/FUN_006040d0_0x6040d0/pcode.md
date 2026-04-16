# P-code Listing: `FUN_006040d0`

> **Function:** `FUN_006040d0` | **Entry:** `0x6040d0` | **Total ops:** 160

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006007a0` | `0x6007a0` | — | [method.md](../FUN_006007a0_0x6007a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |
| undefined2 * | undefined2 | — |
| byte | byte | — |
| byte[8] | byte[8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6040d8` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6040df` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x6040e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xc8, 4)` | Store value to memory address |
| 3 | `0x6040e1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x6040e1` | **PTRSUB** | `(unique, 0x1000009d, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x6040e1` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000009d, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x6040e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x6040e9` | **PTRSUB** | `(unique, 0x1000015f, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x6040e9` | **INT_ADD** | `(unique, 0x100001a3, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer addition |
| 9 | `0x6040e9` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000015f, 4), (unique, 0x100001a3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x6040ed` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 11 | `0x6040f1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 12 | `0x6040f1` | **CBRANCH** | `` | `(ram, 0x6040e1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x6040f5` | **PIECE** | `(stack, 0xffffffffffffffa6, 2)` | `(stack, 0xffffffffffffffa7, 1), (stack, 0xffffffffffffffa...` | Concatenate two values into a larger one |
| 14 | `0x6040f5` | **PIECE** | `(stack, 0xffffffffffffffa5, 3)` | `(stack, 0xffffffffffffffa6, 2), (stack, 0xffffffffffffffa...` | Concatenate two values into a larger one |
| 15 | `0x6040f5` | **PIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa5, 3), (stack, 0xffffffffffffffa...` | Concatenate two values into a larger one |
| 16 | `0x6040f5` | **COPY** | `(stack, 0xffffffffffffffa4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 17 | `0x6040f5` | **COPY** | `(stack, 0xffffffffffffffa5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x6040f5` | **COPY** | `(stack, 0xffffffffffffffa6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x6040f5` | **COPY** | `(stack, 0xffffffffffffffa7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x6040f9` | **PIECE** | `(stack, 0xffffffffffffffa8, 2)` | `(stack, 0xffffffffffffffa9, 1), (stack, 0xffffffffffffffa...` | Concatenate two values into a larger one |
| 21 | `0x6040f9` | **COPY** | `(stack, 0xffffffffffffffa8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x6040f9` | **COPY** | `(stack, 0xffffffffffffffa9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x604103` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x604108` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x604108` | **COPY** | `(unique, 0x100001d3, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x60410c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x60410c` | **CBRANCH** | `` | `(ram, 0x60410e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 28 | `0x60410c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 29 | `0x60410c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xc8, 4)` | Store value to memory address |
| 30 | `0x60410c` | **BRANCH** | `` | `(ram, 0x60410c, 1)` | Unconditional jump to target address |
| 31 | `0x60410c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x60410c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001d3, 4), (unique, 0x100001d7, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x60410c` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x60410c` | **COPY** | `(unique, 0x100001d7, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x604114` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x604116` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 37 | `0x604119` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x60411b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0x30, 4)` | Integer addition |
| 39 | `0x60411b` | **INT_ADD** | `(unique, 0x100001db, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 40 | `0x60411b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x604123` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 42 | `0x604123` | **INT_ADD** | `(unique, 0x100001df, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 43 | `0x604123` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x604127` | **BRANCH** | `` | `(ram, 0x604130, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x604130` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 46 | `0x604130` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x604130` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x7400, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x604130` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x604130` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x7400, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x604130` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x604130` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 2)` | `(stack, 0xffffffffffffffa8, 2), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x604132` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x604134` | **CBRANCH** | `` | `(ram, 0x604169, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x604136` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 55 | `0x604136` | **INT_ADD** | `(unique, 0x100001e3, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 56 | `0x604136` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 57 | `0x604136` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x604139` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x60413c` | **CBRANCH** | `` | `(ram, 0x604169, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x60413e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x604142` | **CBRANCH** | `` | `(ram, 0x604169, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x604144` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x10, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x60414b` | **CBRANCH** | `` | `(ram, 0x604169, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x60414d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x14, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x604154` | **CBRANCH** | `` | `(ram, 0x604169, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x604156` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 67 | `0x604156` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x60415a` | **CBRANCH** | `` | `(ram, 0x604169, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x60415c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 70 | `0x60415c` | **PTRSUB** | `(unique, 0x100000c5, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x60415c` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000c5, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x604160` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 73 | `0x604160` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x604160` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 2)` | `(stack, 0xffffffffffffffa8, 2), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x604160` | **PTRSUB** | `(unique, 0x100000d5, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x604160` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000d5, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x604164` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 1)` | Store value to memory address |
| 78 | `0x604164` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 79 | `0x604164` | **PTRSUB** | `(unique, 0x100000e5, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x604164` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000e5, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x604168` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 82 | `0x604169` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 83 | `0x604169` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x604169` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x604169` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 2)` | `(stack, 0xffffffffffffffa8, 2), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x60416a` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x60416d` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x604173` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 89 | `0x604173` | **CBRANCH** | `` | `(ram, 0x604129, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x604181` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (const, 0xc8, 2)` | Store value to memory address |
| | | | | | |
| 91 | `0x604187` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x18, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 92 | `0x604187` | **CBRANCH** | `` | `(ram, 0x60420b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x60418d` | **COPY** | `(unique, 0x1000003a, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x604193` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x60419b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x60419d` | **COPY** | `(unique, 0x100001cb, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x6041a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 98 | `0x6041a0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100001cb, 4), (unique, 0x100001cf, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x6041a0` | **MULTIEQUAL** | `(unique, 0x1000003e, 4)` | `(unique, 0x1000003a, 4), (unique, 0x10000042, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x6041a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x6041a0` | **PTRSUB** | `(unique, 0x100000f5, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x6041a0` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000f5, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x6041a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 104 | `0x6041a4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6041a4` | **PTRSUB** | `(unique, 0x10000105, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x6041a4` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000105, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x6041a8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 108 | `0x6041a8` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 109 | `0x6041a8` | **PTRSUB** | `(unique, 0x10000115, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x6041a8` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000115, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x6041b1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 112 | `0x6041b2` | **FLOAT_ADD** | `(unique, 0x10000042, 4)` | `(unique, 0x1000003e, 4), (unique, 0x1000006a, 4)` | Floating-point addition |
| 113 | `0x6041b2` | **INT2FLOAT** | `(unique, 0x1000006a, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 114 | `0x6041b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| 115 | `0x6041b6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6041b6` | **PTRSUB** | `(unique, 0x1000017b, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| 117 | `0x6041b6` | **INT_ADD** | `(unique, 0x100001ab, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer addition |
| 118 | `0x6041b6` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000017b, 4), (unique, 0x100001ab, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x6041c0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (stack, 0xfffffffffffffffc, 4)` | Signed integer less-than (<) |
| 120 | `0x6041c0` | **CBRANCH** | `` | `(ram, 0x6041a0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 121 | `0x6041c0` | **COPY** | `(unique, 0x100001cf, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x6041c2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x6041c6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xfffffffffffffffc, 4)` | Signed integer less-than (<) |
| 124 | `0x6041c6` | **CBRANCH** | `` | `(ram, 0x6041e3, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x6041c8` | **FLOAT_DIV** | `(unique, 0x10000046, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000042, 4)` | Floating-point division |
| | | | | | |
| 126 | `0x6041ce` | **COPY** | `(unique, 0x100001c3, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x6041d0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100001c3, 4), (unique, 0x100001c7, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x6041d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x6041d2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 130 | `0x6041d3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 131 | `0x6041d3` | **FLOAT_MULT** | `(unique, 0x1000005a, 4)` | `(unique, 0x10000046, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 132 | `0x6041d3` | **PTRSUB** | `(unique, 0x1000018b, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| 133 | `0x6041d3` | **INT_ADD** | `(unique, 0x100001b3, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer addition |
| 134 | `0x6041d3` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000018b, 4), (unique, 0x100001b3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x6041d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| 136 | `0x6041d7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6041d7` | **PTRSUB** | `(unique, 0x1000019b, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| 138 | `0x6041d7` | **INT_ADD** | `(unique, 0x100001bb, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer addition |
| 139 | `0x6041d7` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000019b, 4), (unique, 0x100001bb, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x6041e1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (stack, 0xfffffffffffffffc, 4)` | Signed integer less-than (<) |
| 141 | `0x6041e1` | **CBRANCH** | `` | `(ram, 0x6041d0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 142 | `0x6041e1` | **COPY** | `(unique, 0x100001c7, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x6041e3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 144 | `0x6041e9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 145 | `0x6041f4` | **CALL** | `` | `(ram, 0x6007a0, 8), (stack, 0x18, 4), (stack, 0x1c, 4), (...` | Direct function call |
| 146 | `0x6041f4` | **INDIRECT** | `(stack, 0x8, 4)` | `(register, 0x4, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6041f4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6041f4` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6041f4` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6041f4` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6041f4` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6041f4` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6041f4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6041f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 2)` | `(stack, 0xffffffffffffffa8, 2), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6041f4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x604200` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (const, 0xffff, 2)` | Store value to memory address |
| | | | | | |
| 157 | `0x604208` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 158 | `0x604212` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x20, 4), (const, 0xffff, 2)` | Store value to memory address |
| | | | | | |
| 159 | `0x60421a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PIECE** | Concatenate two values into a larger one |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_MULT** | Integer multiplication |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **FLOAT_ADD** | Floating-point addition |
| **INT2FLOAT** | P-code operation |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |