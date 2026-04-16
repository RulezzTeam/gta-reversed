# P-code Listing: `FUN_00803e30`

> **Function:** `FUN_00803e30` | **Entry:** `0x803e30` | **Total ops:** 209

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte * | byte | — |
| uint * | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x803e30` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x100000a4, 4)` | Direct copy/assignment of a value |
| 1 | `0x803e30` | **COPY** | `(unique, 0x100000a4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x803e37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x803e37` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x803e3d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x803e41` | **CBRANCH** | `` | `(ram, 0x803f2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x803e47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x803e4a` | **CBRANCH** | `` | `(ram, 0x803f2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x803e50` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x803e53` | **CBRANCH** | `` | `(ram, 0x803e82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x803e5a` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x803e62` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000008, 4)` | Direct function call |
| 12 | `0x803e62` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x803e62` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x803e62` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x803e6b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x803e70` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 17 | `0x803e70` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x803e70` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x803e70` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x803e70` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x803e78` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x803e81` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 23 | `0x803e81` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 24 | `0x803e81` | **COPY** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x803e82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x803e82` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x803e85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x803e85` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x803e88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x803e88` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x803e8b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x803e8d` | **CBRANCH** | `` | `(ram, 0x803ebc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x803e94` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x803e9c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000016, 4)` | Direct function call |
| 35 | `0x803e9c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x803e9c` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x803e9c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x803ea1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x803eaa` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 40 | `0x803eaa` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x803eaa` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x803eaa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x803eaa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x803eb2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x803ebb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 46 | `0x803ebb` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 47 | `0x803ebb` | **COPY** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x803ebe` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100000d8, 4)` | Signed integer less-than (<) |
| 49 | `0x803ebe` | **CBRANCH** | `` | `(ram, 0x803fac, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x803ebe` | **COPY** | `(unique, 0x100000c0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 51 | `0x803ebe` | **CAST** | `(unique, 0x100000d8, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x803ec8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x803ec8` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x803ec8` | **MULTIEQUAL** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (ram, 0xc9a65c, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x803ec8` | **MULTIEQUAL** | `(unique, 0x100000c4, 4)` | `(unique, 0x100000bc, 4), (unique, 0x100000c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x803ec8` | **COPY** | `(stack, 0x4, 4)` | `(unique, 0x100000dc, 4)` | Direct copy/assignment of a value |
| 57 | `0x803ec8` | **CAST** | `(unique, 0x100000dc, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x803ed4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x803ed6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9a65c, 4), (const, 0xc, 4)` | Integer addition |
| 60 | `0x803ed6` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| | | | | | |
| 61 | `0x803eda` | **CBRANCH** | `` | `(ram, 0x803f0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x803edc` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer addition |
| 63 | `0x803edc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x803edf` | **COPY** | `(unique, 0x100000a8, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 65 | `0x803edf` | **COPY** | `(unique, 0x100000b8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x803ee1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000a8, 4), (unique, 0x100000ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x803ee1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000b8, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x803ee1` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x803ee1` | **MULTIEQUAL** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (ram, 0xc9a65c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x803ee3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 71 | `0x803ee3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x803ee3` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 73 | `0x803ee6` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x803ee9` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(register, 0xc, 4), (unique, 0x7400, 4)` | Integer addition |
| 75 | `0x803ee9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 76 | `0x803ee9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x803eec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 78 | `0x803eec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 79 | `0x803eec` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x803eec` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x803ef1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 82 | `0x803ef1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x803ef1` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 84 | `0x803ef4` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(register, 0xc, 4), (unique, 0x7400, 4)` | Integer addition |
| 85 | `0x803ef4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 86 | `0x803ef4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x803ef7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 88 | `0x803ef7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 89 | `0x803ef7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x803ef7` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x803efc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 92 | `0x803efc` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 93 | `0x803eff` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer subtraction |
| 94 | `0x803eff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x803f00` | **INT_ADD** | `(unique, 0x100000ec, 4)` | `(register, 0xc, 4), (unique, 0x7400, 4)` | Integer addition |
| 96 | `0x803f00` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 97 | `0x803f00` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x803f03` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 99 | `0x803f03` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x803f03` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x803f06` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 102 | `0x803f06` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 103 | `0x803f09` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 104 | `0x803f09` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 105 | `0x803f09` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x803f09` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x803f0c` | **CBRANCH** | `` | `(ram, 0x803ee1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 108 | `0x803f0c` | **COPY** | `(unique, 0x100000ac, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x803f0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x803f0e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x803f0e` | **MULTIEQUAL** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (ram, 0xc9a65c, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x803f0e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000a4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x803f15` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 114 | `0x803f17` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x100000f0, 4), (const, 0x1, 4)` | Integer subtraction |
| 115 | `0x803f17` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 116 | `0x803f17` | **CAST** | `(unique, 0x100000f0, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x803f1c` | **CBRANCH** | `` | `(ram, 0x803ec8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 118 | `0x803f1c` | **COPY** | `(unique, 0x100000bc, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x803f1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000a4, 4)` | Load value from memory address |
| | | | | | |
| 120 | `0x803f21` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 121 | `0x803f26` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a4, 4), (register, 0x...` | Store value to memory address |
| 122 | `0x803f26` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x803f26` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x803f2c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 125 | `0x803f2c` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 126 | `0x803f2c` | **COPY** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x803f2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x803f2d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x803f35` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 130 | `0x803f35` | **INT_LEFT** | `(register, 0x18, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 131 | `0x803f35` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 132 | `0x803f37` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x803f39` | **CBRANCH** | `` | `(ram, 0x803f68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x803f40` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x803f48` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000016, 4)` | Direct function call |
| 136 | `0x803f48` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x803f48` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x803f48` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x803f4d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 140 | `0x803f56` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 141 | `0x803f56` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x803f56` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x803f56` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x803f56` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x803f5e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x803f67` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 147 | `0x803f67` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 148 | `0x803f67` | **COPY** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x803f74` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 150 | `0x803f76` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9a65c, 4), (const, 0xc, 4)` | Integer addition |
| 151 | `0x803f76` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| | | | | | |
| 152 | `0x803f7a` | **CBRANCH** | `` | `(ram, 0x803fac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x803f7c` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 154 | `0x803f7c` | **COPY** | `(unique, 0x100000b0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 155 | `0x803f7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x803f7f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000b0, 4), (unique, 0x100000b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x803f7f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x803f7f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x803f7f` | **MULTIEQUAL** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (ram, 0xc9a65c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x803f81` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 161 | `0x803f81` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x803f81` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 163 | `0x803f84` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x803f87` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(register, 0xc, 4), (unique, 0x7400, 4)` | Integer addition |
| 165 | `0x803f87` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 166 | `0x803f87` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x803f8a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 168 | `0x803f8a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 169 | `0x803f8a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x803f8a` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x803f8f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 172 | `0x803f8f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x803f8f` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 174 | `0x803f92` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(register, 0xc, 4), (unique, 0x7400, 4)` | Integer addition |
| 175 | `0x803f92` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 176 | `0x803f92` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x803f95` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 178 | `0x803f95` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 179 | `0x803f95` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x803f95` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x803f9a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 182 | `0x803f9a` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 183 | `0x803f9d` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 184 | `0x803f9d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 185 | `0x803f9e` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(register, 0xc, 4), (unique, 0x7400, 4)` | Integer addition |
| 186 | `0x803f9e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 187 | `0x803f9e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x803fa1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 189 | `0x803fa1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x803fa1` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x803fa4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 192 | `0x803fa4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 193 | `0x803fa7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 194 | `0x803fa7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 195 | `0x803fa7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x803fa7` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x803faa` | **CBRANCH** | `` | `(ram, 0x803f7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 198 | `0x803faa` | **COPY** | `(unique, 0x100000b4, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x803fac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 200 | `0x803fac` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x803fac` | **MULTIEQUAL** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (ram, 0xc9a65c, 4), (ram, 0xc9a65c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 202 | `0x803faf` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 203 | `0x803fb4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x4, 4)` | Store value to memory address |
| 204 | `0x803fb4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x803fb4` | **INDIRECT** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x803fba` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 207 | `0x803fba` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 208 | `0x803fba` | **COPY** | `(ram, 0xc9a65c, 4)` | `(ram, 0xc9a65c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **INT_SUB** | Integer subtraction |
| **INT_OR** | Bitwise OR |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |