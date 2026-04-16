# P-code Listing: `FUN_014c37f6`

> **Function:** `FUN_014c37f6` | **Entry:** `0x14c37f6` | **Total ops:** 118

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1000600c, 4)` | — | — | Yes |
| `FUN_014c37a0` | `0x14c37a0` | — | [method.md](../FUN_014c37a0_0x14c37a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c3802` | **COPY** | `(unique, 0x10000086, 4)` | `(ram, 0x10007374, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14c3803` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 2 | `0x14c3803` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x14c3803` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 4 | `0x14c3803` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000086, 4), (unique, 0x1000008a, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x14c3803` | **MULTIEQUAL** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (ram, 0x1000600c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x14c3803` | **MULTIEQUAL** | `(ram, 0x10007374, 4)` | `(ram, 0x10007374, 4), (ram, 0x10007374, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x14c3803` | **MULTIEQUAL** | `(ram, 0x10009c34, 4)` | `(ram, 0x10009c34, 4), (ram, 0x10009c34, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x14c3803` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x14c3803` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x14c3807` | **CBRANCH** | `` | `(ram, 0x14c38a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 11 | `0x14c3807` | **COPY** | `(unique, 0x10000082, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x14c380d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x14c3811` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(register, 0x18, 4), (const, 0x2010, 4)` | Integer addition |
| 14 | `0x14c3811` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x14c3817` | **COPY** | `(register, 0xc, 4)` | `(const, 0x3ff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x14c381c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 17 | `0x14c381c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xf0, 4)` | Integer equality comparison (==) |
| 18 | `0x14c381c` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x14c381c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6800, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x14c381c` | **MULTIEQUAL** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (ram, 0x1000600c, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x14c381c` | **MULTIEQUAL** | `(ram, 0x10007374, 4)` | `(ram, 0x10007374, 4), (ram, 0x10007374, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x14c381c` | **MULTIEQUAL** | `(ram, 0x10009c34, 4)` | `(ram, 0x10009c34, 4), (ram, 0x10009c34, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x14c381c` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x14c381c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x14c3822` | **CBRANCH** | `` | `(ram, 0x14c385d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x14c382b` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 27 | `0x14c382b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x14c382b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| 29 | `0x14c382b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x14c3834` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1000600c, 4), (register, 0x0, 4), (const, 0x1000,...` | Indirect (virtual/computed) function call |
| 31 | `0x14c3834` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x14c3834` | **INDIRECT** | `(ram, 0x10007374, 4)` | `(ram, 0x10007374, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x14c3834` | **INDIRECT** | `(ram, 0x10009c34, 4)` | `(ram, 0x10009c34, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x14c383a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x14c383c` | **CBRANCH** | `` | `(ram, 0x14c385d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x14c383e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xfffffff...` | Store value to memory address |
| 37 | `0x14c383e` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x14c383e` | **INDIRECT** | `(ram, 0x10007374, 4)` | `(ram, 0x10007374, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x14c383e` | **INDIRECT** | `(ram, 0x10009c34, 4)` | `(ram, 0x10009c34, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x14c3841` | **INT_ADD** | `(ram, 0x10009c34, 4)` | `(ram, 0x10009c34, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 41 | `0x14c3847` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 42 | `0x14c3847` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x14c3847` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x14c384a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x14c384c` | **CBRANCH** | `` | `(ram, 0x14c3852, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x14c3850` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 47 | `0x14c3850` | **CBRANCH** | `` | `(ram, 0x14c3855, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x14c3852` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 49 | `0x14c3852` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 50 | `0x14c3852` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x14c3852` | **INDIRECT** | `(ram, 0x10007374, 4)` | `(ram, 0x10007374, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x14c3852` | **INDIRECT** | `(ram, 0x10009c34, 4)` | `(ram, 0x10009c34, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x14c3852` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x14c3855` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| 55 | `0x14c3855` | **MULTIEQUAL** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (ram, 0x1000600c, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x14c3855` | **MULTIEQUAL** | `(ram, 0x10007374, 4)` | `(ram, 0x10007374, 4), (ram, 0x10007374, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x14c3855` | **MULTIEQUAL** | `(ram, 0x10009c34, 4)` | `(ram, 0x10009c34, 4), (ram, 0x10009c34, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x14c3858` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 59 | `0x14c3858` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x14c385b` | **CBRANCH** | `` | `(ram, 0x14c386a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x14c385d` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xfffff000, 4)` | Integer addition |
| 62 | `0x14c385d` | **MULTIEQUAL** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (ram, 0x1000600c, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x14c385d` | **MULTIEQUAL** | `(ram, 0x10007374, 4)` | `(ram, 0x10007374, 4), (ram, 0x10007374, 4), (ram, 0x10007...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x14c385d` | **MULTIEQUAL** | `(ram, 0x10009c34, 4)` | `(ram, 0x10009c34, 4), (ram, 0x10009c34, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x14c385d` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x14c385d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x14c3863` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x14c3866` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| | | | | | |
| 69 | `0x14c3868` | **CBRANCH** | `` | `(ram, 0x14c381c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x14c386a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 71 | `0x14c386a` | **MULTIEQUAL** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (ram, 0x1000600c, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x14c386a` | **MULTIEQUAL** | `(ram, 0x10007374, 4)` | `(ram, 0x10007374, 4), (ram, 0x10007374, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x14c386a` | **MULTIEQUAL** | `(ram, 0x10009c34, 4)` | `(ram, 0x10009c34, 4), (ram, 0x10009c34, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x14c386a` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0xa300, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x14c386a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x14c3870` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 77 | `0x14c3870` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x14c3870` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x14c3873` | **CBRANCH** | `` | `(ram, 0x14c38a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x14c3875` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 81 | `0x14c3875` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x14c3875` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 83 | `0x14c3875` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x14c3879` | **CBRANCH** | `` | `(ram, 0x14c38a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x14c387d` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer addition |
| 86 | `0x14c387d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x14c3880` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x14c3881` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 89 | `0x14c3881` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 90 | `0x14c3881` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x14c3881` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x87300, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x14c3884` | **CBRANCH** | `` | `(ram, 0x14c3892, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x14c3886` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 94 | `0x14c3887` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x14c3890` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (const, 0x400, 4)` | Signed integer less-than (<) |
| 96 | `0x14c3890` | **CBRANCH** | `` | `(ram, 0x14c3881, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x14c3892` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x400, 4)` | Integer equality comparison (==) |
| 98 | `0x14c3892` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x14c3898` | **CBRANCH** | `` | `(ram, 0x14c38a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x14c389b` | **CALL** | `` | `(ram, 0x14c37a0, 8), (register, 0x18, 4)` | Direct function call |
| 101 | `0x14c389b` | **INDIRECT** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x14c389b` | **INDIRECT** | `(ram, 0x10007374, 4)` | `(ram, 0x10007374, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x14c389b` | **INDIRECT** | `(ram, 0x10009c34, 4)` | `(ram, 0x10009c34, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x14c38a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (ram, 0x10007374, 4)` | Integer equality comparison (==) |
| 105 | `0x14c38a1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000082, 4), (unique, 0x17200, 4), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x14c38a1` | **MULTIEQUAL** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4), (ram, 0x1000600c, 4), (ram, 0x10006...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x14c38a1` | **MULTIEQUAL** | `(ram, 0x10007374, 4)` | `(ram, 0x10007374, 4), (ram, 0x10007374, 4), (ram, 0x10007...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x14c38a1` | **MULTIEQUAL** | `(ram, 0x10009c34, 4)` | `(ram, 0x10009c34, 4), (ram, 0x10009c34, 4), (ram, 0x10009...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x14c38a1` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x14c38a7` | **CBRANCH** | `` | `(ram, 0x14c38b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x14c38ad` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 112 | `0x14c38ad` | **CBRANCH** | `` | `(ram, 0x14c3803, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 113 | `0x14c38ad` | **COPY** | `(unique, 0x1000008a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x14c38b7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 115 | `0x14c38b7` | **COPY** | `(ram, 0x1000600c, 4)` | `(ram, 0x1000600c, 4)` | Direct copy/assignment of a value |
| 116 | `0x14c38b7` | **COPY** | `(ram, 0x10007374, 4)` | `(ram, 0x10007374, 4)` | Direct copy/assignment of a value |
| 117 | `0x14c38b7` | **COPY** | `(ram, 0x10009c34, 4)` | `(ram, 0x10009c34, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |