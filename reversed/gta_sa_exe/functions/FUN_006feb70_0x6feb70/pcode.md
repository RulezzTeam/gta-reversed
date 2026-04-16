# P-code Listing: `FUN_006feb70`

> **Function:** `FUN_006feb70` | **Entry:** `0x6feb70` | **Total ops:** 132

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007fb2d0` | `0x7fb2d0` | — | [method.md](../FUN_007fb2d0_0x7fb2d0/method.md) | No |
| `FUN_006fe260` | `0x6fe260` | — | [method.md](../FUN_006fe260_0x6fe260/method.md) | No |
| `FUN_007faec0` | `0x7faec0` | — | [method.md](../FUN_007faec0_0x7faec0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6feb7d` | **CALL** | `(unique, 0x100000ac, 4)` | `(ram, 0x7fb2d0, 8), (stack, 0x14, 4), (const, 0x0, 4), (c...` | Direct function call |
| 1 | `0x6feb7d` | **INDIRECT** | `(ram, 0xc3ef88, 4)` | `(ram, 0xc3ef88, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x6feb7d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x6feb7d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x6feb7d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x6feb7d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x6feb85` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x6feb87` | **CBRANCH** | `` | `(ram, 0x6feba2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x6feb8f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc3ef88, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x6feb91` | **CBRANCH** | `` | `(ram, 0x6feba2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x6feb97` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(stack, 0xc, 4), (const, 0x18, 4)` | Integer addition |
| 11 | `0x6feb97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x6feb97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x6feb9a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x6feba0` | **CBRANCH** | `` | `(ram, 0x6feba9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x6feba2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x6feba8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 17 | `0x6feba8` | **COPY** | `(ram, 0xc3ef88, 4)` | `(ram, 0xc3ef88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x6febaa` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(stack, 0x14, 4), (const, 0x18, 4)` | Integer addition |
| 19 | `0x6febaa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x6febaa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x6febad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x6febaf` | **CBRANCH** | `` | `(ram, 0x6febb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x6febb2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x6febb8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 25 | `0x6febb8` | **COPY** | `(ram, 0xc3ef88, 4)` | `(ram, 0xc3ef88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x6febc1` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x6febc5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 28 | `0x6febc5` | **CBRANCH** | `` | `(ram, 0x6fec81, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6febc5` | **COPY** | `(unique, 0x100000a4, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x6febd3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x6febd3` | **MULTIEQUAL** | `(ram, 0xc3ef88, 4)` | `(ram, 0xc3ef88, 4), (ram, 0xc3ef88, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x6febd3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x6febd3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x6febd8` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x6febdc` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x6febe0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x6febe9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x6febf1` | **CALL** | `` | `(ram, 0x6fe260, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 39 | `0x6febf1` | **INDIRECT** | `(ram, 0xc3ef88, 4)` | `(ram, 0xc3ef88, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6febf1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6febf1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6febf1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6febf1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100000a0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6febf1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6febf1` | **COPY** | `(unique, 0x100000a0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x6fec04` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 47 | `0x6fec07` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff0, 4)` | Integer addition |
| | | | | | |
| 48 | `0x6fec09` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 49 | `0x6fec0f` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(register, 0x0, 4), (ram, 0xc3ef88, 4)` | Integer addition |
| 50 | `0x6fec0f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x6fec11` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x6fec14` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x6fec17` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x6fec20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 55 | `0x6fec20` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x6fec20` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x6fec20` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x6fec20` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x6fec20` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x6fec20` | **MULTIEQUAL** | `(ram, 0xc3ef88, 4)` | `(ram, 0xc3ef88, 4), (ram, 0xc3ef88, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x6fec22` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 62 | `0x6fec22` | **INDIRECT** | `(ram, 0xc3ef88, 4)` | `(ram, 0xc3ef88, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x6fec24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x6fec24` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x6fec27` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 66 | `0x6fec27` | **INDIRECT** | `(ram, 0xc3ef88, 4)` | `(ram, 0xc3ef88, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6fec27` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x6fec2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x6fec2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x6fec2d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 71 | `0x6fec2d` | **INDIRECT** | `(ram, 0xc3ef88, 4)` | `(ram, 0xc3ef88, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6fec2d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x6fec30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x6fec30` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x6fec33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 76 | `0x6fec33` | **INDIRECT** | `(ram, 0xc3ef88, 4)` | `(ram, 0xc3ef88, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6fec33` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x6fec36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 79 | `0x6fec38` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 80 | `0x6fec38` | **INDIRECT** | `(ram, 0xc3ef88, 4)` | `(ram, 0xc3ef88, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x6fec3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x6fec3a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x6fec3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 84 | `0x6fec3d` | **INDIRECT** | `(ram, 0xc3ef88, 4)` | `(ram, 0xc3ef88, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6fec3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x6fec40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x6fec40` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x6fec43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 89 | `0x6fec43` | **INDIRECT** | `(ram, 0xc3ef88, 4)` | `(ram, 0xc3ef88, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6fec43` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x6fec46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x6fec46` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x6fec49` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 94 | `0x6fec49` | **INDIRECT** | `(ram, 0xc3ef88, 4)` | `(ram, 0xc3ef88, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6fec49` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x6fec50` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x100000bc, 4), (stack, 0xfffffffffffffffc, 4)` | Integer addition |
| 97 | `0x6fec50` | **CAST** | `(unique, 0x100000bc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 98 | `0x6fec50` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x6fec52` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(unique, 0x100000c4, 4), (stack, 0xfffffffffffffffc, 4)` | Integer addition |
| 100 | `0x6fec52` | **CAST** | `(unique, 0x100000c4, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 101 | `0x6fec52` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x6fec54` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(unique, 0x100000cc, 4), (unique, 0x17200, 4)` | Integer addition |
| 103 | `0x6fec54` | **CAST** | `(unique, 0x100000cc, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 104 | `0x6fec54` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x6fec56` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(unique, 0x100000d4, 4), (unique, 0x17200, 4)` | Integer addition |
| 106 | `0x6fec56` | **CAST** | `(unique, 0x100000d4, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 107 | `0x6fec56` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x6fec58` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 109 | `0x6fec58` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 110 | `0x6fec59` | **CBRANCH** | `` | `(ram, 0x6fec20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x6fec67` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 112 | `0x6fec68` | **PTRADD** | `(register, 0x18, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x6fec75` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 114 | `0x6fec75` | **CBRANCH** | `` | `(ram, 0x6febd3, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 115 | `0x6fec75` | **COPY** | `(unique, 0x100000a8, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x6fec81` | **MULTIEQUAL** | `(ram, 0xc3ef88, 4)` | `(ram, 0xc3ef88, 4), (ram, 0xc3ef88, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x6fec81` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x6fec81` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x6fec81` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x6fec81` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100000a4, 4), (unique, 0x100000a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x6fec81` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 122 | `0x6fec82` | **CALL** | `` | `(ram, 0x7faec0, 8), (stack, 0x14, 4)` | Direct function call |
| 123 | `0x6fec82` | **INDIRECT** | `(ram, 0xc3ef88, 4)` | `(ram, 0xc3ef88, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6fec82` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6fec82` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6fec82` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6fec82` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6fec82` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x6fec8b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x6fec91` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 131 | `0x6fec91` | **COPY** | `(ram, 0xc3ef88, 4)` | `(ram, 0xc3ef88, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |