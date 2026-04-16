# P-code Listing: `FUN_007f2f70`

> **Function:** `FUN_007f2f70` | **Entry:** `0x7f2f70` | **Total ops:** 192

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f9c20` | `0x7f9c20` | — | [method.md](../FUN_007f9c20_0x7f9c20/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007f2ab0` | `0x7f2ab0` | — | [method.md](../FUN_007f2ab0_0x7f2ab0/method.md) | No |
| `?` | `(ram, 0xc97b00, 4)` | — | — | Yes |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f2f78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc97b24, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x7f2f7a` | **CBRANCH** | `` | `(ram, 0x7f2f86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7f2f81` | **PTRSUB** | `(ram, 0xc97b24, 4)` | `(const, 0x0, 4), (const, 0xc979c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x7f2f86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x7f2f86` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x7f2f86` | **PTRADD** | `(unique, 0x6800, 4)` | `(ram, 0xc97b24, 4), (const, 0x54, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x7f2f97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x7f2fa0` | **CBRANCH** | `` | `(ram, 0x7f3106, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7f2fac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x7f2fb5` | **CBRANCH** | `` | `(ram, 0x7f30dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7f2fbb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f9c20, 8)` | Direct function call |
| 11 | `0x7f2fbb` | **INDIRECT** | `(ram, 0x8e2298, 4)` | `(ram, 0x8e2298, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7f2fbb` | **INDIRECT** | `(ram, 0xc97b00, 4)` | `(ram, 0xc97b00, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7f2fbb` | **INDIRECT** | `(ram, 0xc97b20, 4)` | `(ram, 0xc97b20, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7f2fbb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x7f2fc4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x7f2fcb` | **CBRANCH** | `` | `(ram, 0x7f3127, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x7f2fe2` | **LOAD** | `(unique, 0x10000165, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x7f2fe2` | **CALLIND** | `(unique, 0x10000169, 4)` | `(unique, 0x17200, 4), (ram, 0x8e2298, 4), (const, 0x40000...` | Indirect (virtual/computed) function call |
| 19 | `0x7f2fe2` | **INDIRECT** | `(ram, 0x8e2298, 4)` | `(ram, 0x8e2298, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7f2fe2` | **INDIRECT** | `(ram, 0xc97b00, 4)` | `(ram, 0xc97b00, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7f2fe2` | **INDIRECT** | `(ram, 0xc97b20, 4)` | `(ram, 0xc97b20, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7f2fe2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7f2fe2` | **PTRADD** | `(unique, 0x6800, 4)` | `(ram, 0xc97b24, 4), (const, 0x4d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x7f2fe2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| 25 | `0x7f2fe2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7f2ff0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x7f2ff2` | **CBRANCH** | `` | `(ram, 0x7f30a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x7f2ff8` | **COPY** | `(register, 0x4, 4)` | `(const, 0x56, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x7f2ffd` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc979c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x7f3004` | **COPY** | `(unique, 0x10000149, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 31 | `0x7f3004` | **COPY** | `(unique, 0x10000159, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x7f3004` | **COPY** | `(unique, 0x10000161, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x7f3006` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x7f3006` | **CBRANCH** | `` | `(ram, 0x7f3008, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7f3006` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 36 | `0x7f3006` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 37 | `0x7f3006` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 38 | `0x7f3006` | **BRANCH** | `` | `(ram, 0x7f3006, 1)` | Unconditional jump to target address |
| 39 | `0x7f3006` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x7f3006` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000149, 4), (unique, 0x1000014d, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x7f3006` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000159, 4), (unique, 0x1000015d, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x7f3006` | **INDIRECT** | `(ram, 0x8e2298, 4)` | `(ram, 0x8e2298, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7f3006` | **MULTIEQUAL** | `(ram, 0x8e2298, 4)` | `(ram, 0x8e2298, 4), (ram, 0x8e2298, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x7f3006` | **INDIRECT** | `(ram, 0xc97b00, 4)` | `(ram, 0xc97b00, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7f3006` | **MULTIEQUAL** | `(ram, 0xc97b00, 4)` | `(ram, 0xc97b00, 4), (ram, 0xc97b00, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x7f3006` | **INDIRECT** | `(ram, 0xc97b20, 4)` | `(ram, 0xc97b20, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7f3006` | **MULTIEQUAL** | `(ram, 0xc97b20, 4)` | `(ram, 0xc97b20, 4), (ram, 0xc97b20, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x7f3006` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7f3006` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000161, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x7f3006` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x7f3006` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x7f3006` | **COPY** | `(unique, 0x1000014d, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 53 | `0x7f3006` | **COPY** | `(unique, 0x1000015d, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x7f300f` | **PTRADD** | `(unique, 0x6800, 4)` | `(ram, 0xc97b24, 4), (const, 0x4d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x7f3015` | **PTRADD** | `(register, 0x0, 4)` | `(ram, 0xc97b24, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x7f301d` | **CALL** | `` | `(ram, 0x7f2ab0, 8), (register, 0x0, 4), (const, 0x4, 4), ...` | Direct function call |
| 57 | `0x7f301d` | **INDIRECT** | `(ram, 0x8e2298, 4)` | `(ram, 0x8e2298, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7f301d` | **INDIRECT** | `(ram, 0xc97b00, 4)` | `(ram, 0xc97b00, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7f301d` | **INDIRECT** | `(ram, 0xc97b20, 4)` | `(ram, 0xc97b20, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7f301d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x7f302e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2ab0, 8), (register, 0x0, 4), (const, 0x0, 4), ...` | Direct function call |
| 62 | `0x7f302e` | **INDIRECT** | `(ram, 0x8e2298, 4)` | `(ram, 0x8e2298, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7f302e` | **INDIRECT** | `(ram, 0xc97b00, 4)` | `(ram, 0xc97b00, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7f302e` | **INDIRECT** | `(ram, 0xc97b20, 4)` | `(ram, 0xc97b20, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7f302e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x7f3036` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x7f3038` | **CBRANCH** | `` | `(ram, 0x7f307b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x7f3042` | **PTRADD** | `(register, 0x4, 4)` | `(ram, 0xc97b24, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x7f304b` | **CALL** | `` | `(ram, 0x7f2ab0, 8), (register, 0x0, 4), (const, 0xb, 4), ...` | Direct function call |
| 70 | `0x7f304b` | **INDIRECT** | `(ram, 0x8e2298, 4)` | `(ram, 0x8e2298, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7f304b` | **INDIRECT** | `(ram, 0xc97b00, 4)` | `(ram, 0xc97b00, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7f304b` | **INDIRECT** | `(ram, 0xc97b20, 4)` | `(ram, 0xc97b20, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7f304b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x7f305e` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc97b20, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 75 | `0x7f3064` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x7f306c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 4)` | Store value to memory address |
| 77 | `0x7f306c` | **INDIRECT** | `(ram, 0x8e2298, 4)` | `(ram, 0x8e2298, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7f306c` | **INDIRECT** | `(ram, 0xc97b00, 4)` | `(ram, 0xc97b00, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7f306c` | **INDIRECT** | `(ram, 0xc97b20, 4)` | `(register, 0x0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7f306c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7f306c` | **PTRADD** | `(unique, 0x6800, 4)` | `(ram, 0xc97b24, 4), (const, 0x54, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x7f307a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 83 | `0x7f307a` | **COPY** | `(ram, 0x8e2298, 4)` | `(ram, 0x8e2298, 4)` | Direct copy/assignment of a value |
| 84 | `0x7f307a` | **COPY** | `(ram, 0xc97b00, 4)` | `(ram, 0xc97b00, 4)` | Direct copy/assignment of a value |
| 85 | `0x7f307a` | **COPY** | `(ram, 0xc97b20, 4)` | `(ram, 0xc97b20, 4)` | Direct copy/assignment of a value |
| 86 | `0x7f307a` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x7f307b` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc979c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 88 | `0x7f3080` | **COPY** | `(register, 0x4, 4)` | `(const, 0x56, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x7f3087` | **PTRSUB** | `(ram, 0xc97b24, 4)` | `(const, 0x0, 4), (const, 0xc979c8, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x7f3087` | **COPY** | `(unique, 0x10000141, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 91 | `0x7f3087` | **COPY** | `(unique, 0x10000151, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x7f308d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 93 | `0x7f308d` | **CBRANCH** | `` | `(ram, 0x7f308f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 94 | `0x7f308d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 95 | `0x7f308d` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 96 | `0x7f308d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 97 | `0x7f308d` | **BRANCH** | `` | `(ram, 0x7f308d, 1)` | Unconditional jump to target address |
| 98 | `0x7f308d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x7f308d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000141, 4), (unique, 0x10000145, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x7f308d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000151, 4), (unique, 0x10000155, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x7f308d` | **INDIRECT** | `(ram, 0x8e2298, 4)` | `(ram, 0x8e2298, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7f308d` | **MULTIEQUAL** | `(ram, 0x8e2298, 4)` | `(ram, 0x8e2298, 4), (ram, 0x8e2298, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x7f308d` | **INDIRECT** | `(ram, 0xc97b00, 4)` | `(ram, 0xc97b00, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7f308d` | **MULTIEQUAL** | `(ram, 0xc97b00, 4)` | `(ram, 0xc97b00, 4), (ram, 0xc97b00, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x7f308d` | **INDIRECT** | `(ram, 0xc97b20, 4)` | `(ram, 0xc97b20, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7f308d` | **MULTIEQUAL** | `(ram, 0xc97b20, 4)` | `(ram, 0xc97b20, 4), (ram, 0xc97b20, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x7f308d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7f308d` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x7f308d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 110 | `0x7f308d` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 111 | `0x7f308d` | **COPY** | `(unique, 0x10000145, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 112 | `0x7f308d` | **COPY** | `(unique, 0x10000155, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x7f3090` | **CALLIND** | `` | `(ram, 0xc97b00, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 114 | `0x7f3090` | **INDIRECT** | `(ram, 0x8e2298, 4)` | `(ram, 0x8e2298, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7f3090` | **INDIRECT** | `(ram, 0xc97b00, 4)` | `(ram, 0xc97b00, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7f3090` | **INDIRECT** | `(ram, 0xc97b20, 4)` | `(ram, 0xc97b20, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7f3090` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x7f3099` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x7f30a2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 120 | `0x7f30a2` | **COPY** | `(ram, 0x8e2298, 4)` | `(ram, 0x8e2298, 4)` | Direct copy/assignment of a value |
| 121 | `0x7f30a2` | **COPY** | `(ram, 0xc97b00, 4)` | `(ram, 0xc97b00, 4)` | Direct copy/assignment of a value |
| 122 | `0x7f30a2` | **COPY** | `(ram, 0xc97b20, 4)` | `(ram, 0xc97b20, 4)` | Direct copy/assignment of a value |
| 123 | `0x7f30a2` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x7f30a9` | **PTRSUB** | `(ram, 0xc97b24, 4)` | `(const, 0x0, 4), (const, 0xc979c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 125 | `0x7f30b9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x7f30bd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000013, 4), (ram, 0x8e229...` | Direct function call |
| 127 | `0x7f30bd` | **INDIRECT** | `(ram, 0x8e2298, 4)` | `(ram, 0x8e2298, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7f30bd` | **INDIRECT** | `(ram, 0xc97b00, 4)` | `(ram, 0xc97b00, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7f30bd` | **INDIRECT** | `(ram, 0xc97b20, 4)` | `(ram, 0xc97b20, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7f30bd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7f30bd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x7f30c6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 133 | `0x7f30cb` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 134 | `0x7f30cb` | **INDIRECT** | `(ram, 0x8e2298, 4)` | `(ram, 0x8e2298, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7f30cb` | **INDIRECT** | `(ram, 0xc97b00, 4)` | `(ram, 0xc97b00, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7f30cb` | **INDIRECT** | `(ram, 0xc97b20, 4)` | `(ram, 0xc97b20, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x7f30cb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7f30cb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7f30cb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x7f30d3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x7f30dc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 142 | `0x7f30dc` | **COPY** | `(ram, 0x8e2298, 4)` | `(ram, 0x8e2298, 4)` | Direct copy/assignment of a value |
| 143 | `0x7f30dc` | **COPY** | `(ram, 0xc97b00, 4)` | `(ram, 0xc97b00, 4)` | Direct copy/assignment of a value |
| 144 | `0x7f30dc` | **COPY** | `(ram, 0xc97b20, 4)` | `(ram, 0xc97b20, 4)` | Direct copy/assignment of a value |
| 145 | `0x7f30dc` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x7f30e2` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x7f30e6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000016, 4)` | Direct function call |
| 148 | `0x7f30e6` | **INDIRECT** | `(ram, 0x8e2298, 4)` | `(ram, 0x8e2298, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7f30e6` | **INDIRECT** | `(ram, 0xc97b00, 4)` | `(ram, 0xc97b00, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7f30e6` | **INDIRECT** | `(ram, 0xc97b20, 4)` | `(ram, 0xc97b20, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7f30e6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7f30e6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x7f30eb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 154 | `0x7f30f4` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 155 | `0x7f30f4` | **INDIRECT** | `(ram, 0x8e2298, 4)` | `(ram, 0x8e2298, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7f30f4` | **INDIRECT** | `(ram, 0xc97b00, 4)` | `(ram, 0xc97b00, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7f30f4` | **INDIRECT** | `(ram, 0xc97b20, 4)` | `(ram, 0xc97b20, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7f30f4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7f30f4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7f30f4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x7f30fc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x7f3105` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 163 | `0x7f3105` | **COPY** | `(ram, 0x8e2298, 4)` | `(ram, 0x8e2298, 4)` | Direct copy/assignment of a value |
| 164 | `0x7f3105` | **COPY** | `(ram, 0xc97b00, 4)` | `(ram, 0xc97b00, 4)` | Direct copy/assignment of a value |
| 165 | `0x7f3105` | **COPY** | `(ram, 0xc97b20, 4)` | `(ram, 0xc97b20, 4)` | Direct copy/assignment of a value |
| 166 | `0x7f3105` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x7f310b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x7f310f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000001, 4)` | Direct function call |
| 169 | `0x7f310f` | **INDIRECT** | `(ram, 0x8e2298, 4)` | `(ram, 0x8e2298, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x7f310f` | **INDIRECT** | `(ram, 0xc97b00, 4)` | `(ram, 0xc97b00, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x7f310f` | **INDIRECT** | `(ram, 0xc97b20, 4)` | `(ram, 0xc97b20, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7f310f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7f310f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x7f3118` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 175 | `0x7f311d` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 176 | `0x7f311d` | **INDIRECT** | `(ram, 0x8e2298, 4)` | `(ram, 0x8e2298, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x7f311d` | **INDIRECT** | `(ram, 0xc97b00, 4)` | `(ram, 0xc97b00, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x7f311d` | **INDIRECT** | `(ram, 0xc97b20, 4)` | `(ram, 0xc97b20, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x7f311d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x7f311d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x7f311d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x7f3127` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 183 | `0x7f3127` | **MULTIEQUAL** | `(ram, 0x8e2298, 4)` | `(ram, 0x8e2298, 4), (ram, 0x8e2298, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x7f3127` | **MULTIEQUAL** | `(ram, 0xc97b00, 4)` | `(ram, 0xc97b00, 4), (ram, 0xc97b00, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x7f3127` | **MULTIEQUAL** | `(ram, 0xc97b20, 4)` | `(ram, 0xc97b20, 4), (ram, 0xc97b20, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x7f3127` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 187 | `0x7f312e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 188 | `0x7f312e` | **COPY** | `(ram, 0x8e2298, 4)` | `(ram, 0x8e2298, 4)` | Direct copy/assignment of a value |
| 189 | `0x7f312e` | **COPY** | `(ram, 0xc97b00, 4)` | `(ram, 0xc97b00, 4)` | Direct copy/assignment of a value |
| 190 | `0x7f312e` | **COPY** | `(ram, 0xc97b20, 4)` | `(ram, 0xc97b20, 4)` | Direct copy/assignment of a value |
| 191 | `0x7f312e` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |