# P-code Listing: `FUN_00410ec0`

> **Function:** `FUN_00410ec0` | **Entry:** `0x410ec0` | **Total ops:** 110

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0040220f` | `0x5b2ac0` | — | [method.md](../thunk_FUN_0040220f_0x5b2ac0/method.md) | No |
| `FUN_005b2e60` | `0x5b2e60` | — | [method.md](../FUN_005b2e60_0x5b2e60/method.md) | No |
| `FUN_005b2dd0` | `0x5b2dd0` | — | [method.md](../FUN_005b2dd0_0x5b2dd0/method.md) | No |
| `FUN_00552cd0` | `0x552cd0` | — | [method.md](../FUN_00552cd0_0x552cd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| char | char | — |
| float * | float | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x410eca` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x410ed2` | **COPY** | `(register, 0x14, 4)` | `(const, 0x2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x410ed7` | **BRANCH** | `` | `(ram, 0x410ee0, 1)` | Unconditional jump to target address |
| 3 | `0x410ed7` | **COPY** | `(unique, 0x100000c0, 4)` | `(ram, 0x965560, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x410ee0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x410ee0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000c0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x410ee0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x410ee0` | **MULTIEQUAL** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (ram, 0x965560, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x410ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x410ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x410ee0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x410ee0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x410ee7` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x17200, 4)` | Integer addition |
| 13 | `0x410ee7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 14 | `0x410ee7` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 15 | `0x410ee7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x410eeb` | **CBRANCH** | `` | `(ram, 0x410f60, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 17 | `0x410eeb` | **COPY** | `(unique, 0x100000b4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x410eed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x410eef` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| 20 | `0x410eef` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x410ef2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x410ef4` | **CBRANCH** | `` | `(ram, 0x410f60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 23 | `0x410ef4` | **COPY** | `(unique, 0x100000b8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x410ef6` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x410efb, 4)` | Direct copy/assignment of a value |
| 25 | `0x410ef6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5b2ac0, 8)` | Direct function call |
| 26 | `0x410ef6` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x410ef6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x410ef6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x410ef6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x410efb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x410efd` | **CBRANCH** | `` | `(ram, 0x410f0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x410f00` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x410f05, 4)` | Direct copy/assignment of a value |
| 33 | `0x410f00` | **CALL** | `` | `(ram, 0x5b2e60, 8)` | Direct function call |
| 34 | `0x410f00` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x410f00` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x410f00` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x410f00` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100000d8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x410f00` | **COPY** | `(unique, 0x100000d8, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x410f08` | **BRANCH** | `` | `(ram, 0x410f4e, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x410f0a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0x410f0c` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x410f0f` | **FLOAT_SUB** | `(unique, 0x10000039, 4)` | `(unique, 0xa900, 4), (const, 0x42f00000, 4)` | Floating-point subtraction |
| | | | | | |
| 43 | `0x410f15` | **COPY** | `(register, 0x4, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x410f1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100000...` | Store value to memory address |
| 45 | `0x410f1e` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x410f20` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x410f20` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x410f23` | **FLOAT_ADD** | `(unique, 0x10000049, 4)` | `(unique, 0xa900, 4), (const, 0x42f00000, 4)` | Floating-point addition |
| | | | | | |
| 49 | `0x410f29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 50 | `0x410f29` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x410f29` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x410f2c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x410f2c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x410f2f` | **FLOAT_SUB** | `(unique, 0x10000055, 4)` | `(unique, 0xa900, 4), (const, 0x42f00000, 4)` | Floating-point subtraction |
| | | | | | |
| 55 | `0x410f35` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 56 | `0x410f35` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x410f35` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x410f38` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x410f38` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x410f3b` | **FLOAT_ADD** | `(unique, 0x10000061, 4)` | `(unique, 0xa900, 4), (const, 0x42f00000, 4)` | Floating-point addition |
| | | | | | |
| 61 | `0x410f41` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 62 | `0x410f41` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x410f41` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 64 | `0x410f41` | **COPY** | `(unique, 0x100000c4, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 65 | `0x410f41` | **COPY** | `(unique, 0x100000cc, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x410f44` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 67 | `0x410f44` | **CBRANCH** | `` | `(ram, 0x410f46, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 68 | `0x410f44` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 69 | `0x410f44` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 70 | `0x410f44` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 71 | `0x410f44` | **BRANCH** | `` | `(ram, 0x410f44, 1)` | Unconditional jump to target address |
| 72 | `0x410f44` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x410f44` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000c4, 4), (unique, 0x100000c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x410f44` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000cc, 4), (unique, 0x100000d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x410f44` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x410f44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x410f44` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x410f44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x410f44` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x410f44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x410f44` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 82 | `0x410f44` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 83 | `0x410f44` | **COPY** | `(unique, 0x100000c8, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 84 | `0x410f44` | **COPY** | `(unique, 0x100000d0, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x410f46` | **CALL** | `` | `(ram, 0x5b2dd0, 8)` | Direct function call |
| 86 | `0x410f46` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x410f46` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x410f46` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x410f46` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x410f4e` | **MULTIEQUAL** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (ram, 0x965560, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x410f56` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x410f5b, 4)` | Direct copy/assignment of a value |
| 92 | `0x410f56` | **CALL** | `` | `(ram, 0x552cd0, 8)` | Direct function call |
| 93 | `0x410f56` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x410f56` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x410f56` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100000d4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x410f56` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100000dc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x410f56` | **COPY** | `(unique, 0x100000d4, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 98 | `0x410f56` | **COPY** | `(unique, 0x100000dc, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x410f5b` | **COPY** | `(unique, 0x100000bc, 4)` | `(ram, 0x965560, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x410f60` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000b4, 4), (unique, 0x100000b8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x410f60` | **MULTIEQUAL** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (ram, 0x965560, 4), (ram, 0x965560, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x410f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x410f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x410f64` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 105 | `0x410f65` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x2c, 4)` | Integer addition |
| | | | | | |
| 106 | `0x410f72` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (const, 0x2bd4, 4)` | Signed integer less-than (<) |
| 107 | `0x410f72` | **CBRANCH** | `` | `(ram, 0x410ee0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x410f7d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 109 | `0x410f7d` | **COPY** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |