# P-code Listing: `FUN_0082872c`

> **Function:** `FUN_0082872c` | **Entry:** `0x82872c` | **Total ops:** 237

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x10000166, 4)` | — | — | Yes |
| `?` | `(unique, 0x1000016e, 4)` | — | — | Yes |
| `FUN_0082b181` | `0x82b181` | — | [method.md](../FUN_0082b181_0x82b181/method.md) | No |
| `?` | `(unique, 0x1000015a, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined8 * | undefined8 | — |
| uint | uint | — |
| undefined4 * | undefined4 | — |
| undefined * * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x828737` | **INT_XOR** | `(register, 0x0, 4)` | `(ram, 0x8e31bc, 4), (stack, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1 | `0x828745` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0xa1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x828748` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0xa1, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 3 | `0x828748` | **CBRANCH** | `` | `(ram, 0x828861, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x82874e` | **CBRANCH** | `` | `(ram, 0x828855, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x828754` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x18, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x828757` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x10, 4), (const, 0x19, 4)` | Signed integer less-than (<) |
| 7 | `0x828757` | **CBRANCH** | `` | `(ram, 0x8287e5, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x82875d` | **CBRANCH** | `` | `(ram, 0x8287d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x828762` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x828764` | **CBRANCH** | `` | `(ram, 0x8287c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x828766` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x828767` | **CBRANCH** | `` | `(ram, 0x8287b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x828769` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x82876c` | **CBRANCH** | `` | `(ram, 0x8287a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x82876e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x82876f` | **CBRANCH** | `` | `(ram, 0x82879c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x828771` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0xe, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x828774` | **CBRANCH** | `` | `(ram, 0x828789, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x828776` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0xf, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x828777` | **CBRANCH** | `` | `(ram, 0x8289b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x82877d` | **PTRSUB** | `(unique, 0x10000162, 4)` | `(const, 0x0, 4), (const, 0x879ca4, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x82877d` | **CAST** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x828784` | **BRANCH** | `` | `(ram, 0x828826, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x828789` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x828790` | **PTRSUB** | `(unique, 0x1000016a, 4)` | `(const, 0x0, 4), (const, 0x879ca4, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x828790` | **CAST** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x828797` | **BRANCH** | `` | `(ram, 0x8288e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x82879c` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x87e768, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x8287a3` | **BRANCH** | `` | `(ram, 0x82894f, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x8287a8` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x8287ab` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x87e768, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x8287b2` | **BRANCH** | `` | `(ram, 0x8288e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x8287b7` | **PTRSUB** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4), (const, 0x879ca0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x8287be` | **BRANCH** | `` | `(ram, 0x82894f, 1)` | Unconditional jump to target address |
| | | | | | |
| 35 | `0x8287c3` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x8287c6` | **PTRSUB** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4), (const, 0x879ca0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x8287cd` | **BRANCH** | `` | `(ram, 0x8288e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x8287d2` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x8287d9` | **PTRSUB** | `(unique, 0x10000156, 4)` | `(const, 0x0, 4), (const, 0x879c34, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x8287d9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x8287d9` | **CAST** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000156, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x8287e0` | **BRANCH** | `` | `(ram, 0x8288e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x8287e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x19, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x8287e8` | **CBRANCH** | `` | `(ram, 0x82881f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x8287ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x1a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x8287eb` | **CBRANCH** | `` | `(ram, 0x828813, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x8287ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x1b, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x8287ee` | **CBRANCH** | `` | `(ram, 0x82880a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x8287f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x1c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x8287f1` | **CBRANCH** | `` | `(ram, 0x828948, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x8287f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x1d, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x8287f8` | **CBRANCH** | `` | `(ram, 0x8289b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x8287fe` | **PTRSUB** | `(unique, 0x1000014e, 4)` | `(const, 0x0, 4), (const, 0x879c34, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x8287fe` | **CAST** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x828805` | **BRANCH** | `` | `(ram, 0x828970, 1)` | Unconditional jump to target address |
| | | | | | |
| 56 | `0x82880a` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x828811` | **BRANCH** | `` | `(ram, 0x8287d9, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x828818` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x3ff00000000...` | Store value to memory address |
| 59 | `0x828818` | **INDIRECT** | `(ram, 0x8e3128, 4)` | `(ram, 0x8e3128, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x828818` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x82881f` | **PTRSUB** | `(unique, 0x10000152, 4)` | `(const, 0x0, 4), (const, 0x879c34, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x82881f` | **CAST** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000152, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x828826` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x828829` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 65 | `0x828834` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 66 | `0x828836` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 67 | `0x82883d` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 68 | `0x82883f` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x828849` | **CALLIND** | `` | `(unique, 0x10000166, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 70 | `0x828849` | **INDIRECT** | `(ram, 0x8e3128, 4)` | `(ram, 0x8e3128, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x828849` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x828849` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x828849` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x828849` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(unique, 0xaa00, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x828849` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(unique, 0xaa00, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x828849` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(unique, 0xaa00, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x828849` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x828849` | **CAST** | `(unique, 0x10000166, 4)` | `(ram, 0x8e3128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x828850` | **BRANCH** | `` | `(ram, 0x8289ad, 1)` | Unconditional jump to target address |
| | | | | | |
| 80 | `0x828855` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x82885c` | **BRANCH** | `` | `(ram, 0x8288e1, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0x828866` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x3ea, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x828868` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x10, 4), (const, 0x3eb, 4)` | Signed integer less-than (<) |
| 84 | `0x828868` | **CBRANCH** | `` | `(ram, 0x82892c, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x82886e` | **CBRANCH** | `` | `(ram, 0x828923, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x828874` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0xa2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x828879` | **CBRANCH** | `` | `(ram, 0x8288da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x82887b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0xa6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x82887e` | **CBRANCH** | `` | `(ram, 0x8288ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x828880` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0xaa, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 91 | `0x828883` | **CBRANCH** | `` | `(ram, 0x8288ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x828885` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0xab, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x828886` | **CBRANCH** | `` | `(ram, 0x8288ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x828888` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x3e8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x82888d` | **CBRANCH** | `` | `(ram, 0x8288a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x82888f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x3e9, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 97 | `0x828890` | **CBRANCH** | `` | `(ram, 0x8289b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x828896` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x87e768, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x82889d` | **BRANCH** | `` | `(ram, 0x828970, 1)` | Unconditional jump to target address |
| | | | | | |
| 100 | `0x8288a2` | **PTRSUB** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4), (const, 0x879ca0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 101 | `0x8288a9` | **BRANCH** | `` | `(ram, 0x828970, 1)` | Unconditional jump to target address |
| | | | | | |
| 102 | `0x8288ae` | **PTRSUB** | `(unique, 0x1000013a, 4)` | `(const, 0x0, 4), (const, 0x87e760, 4)` | Pointer subtraction or struct field offset access |
| 103 | `0x8288ae` | **CAST** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000013a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x8288b5` | **BRANCH** | `` | `(ram, 0x82894f, 1)` | Unconditional jump to target address |
| | | | | | |
| 105 | `0x8288ba` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x8288c1` | **PTRSUB** | `(unique, 0x1000013e, 4)` | `(const, 0x0, 4), (const, 0x87e760, 4)` | Pointer subtraction or struct field offset access |
| 107 | `0x8288c1` | **CAST** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000013e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x8288c8` | **BRANCH** | `` | `(ram, 0x8288e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 109 | `0x8288ca` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x8288d1` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x888468, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x8288d8` | **BRANCH** | `` | `(ram, 0x8288e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 112 | `0x8288da` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x8288e1` | **PTRSUB** | `(unique, 0x10000146, 4)` | `(const, 0x0, 4), (const, 0x87e7e0, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x8288e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x8288e1` | **CAST** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000146, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x8288e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x8288e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 118 | `0x8288eb` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 119 | `0x8288f6` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 120 | `0x8288f8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 121 | `0x8288ff` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 122 | `0x828904` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x1000016e, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 123 | `0x828904` | **INDIRECT** | `(ram, 0x8e3128, 4)` | `(ram, 0x8e3128, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x828904` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x828904` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x828904` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x828904` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(unique, 0xaa00, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x828904` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(unique, 0xaa00, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x828904` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(unique, 0xaa00, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x828904` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x828904` | **CAST** | `(unique, 0x1000016e, 4)` | `(ram, 0x8e3128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x82890a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x82890d` | **CBRANCH** | `` | `(ram, 0x8289ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x828913` | **CALL** | `(unique, 0x10000172, 4)` | `(ram, 0x82b181, 8)` | Direct function call |
| 135 | `0x828913` | **INDIRECT** | `(ram, 0x8e3128, 4)` | `(ram, 0x8e3128, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x828913` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x828913` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x828913` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x828913` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x828913` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x828913` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x828913` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x828913` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x828918` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x22, 4)` | Store value to memory address |
| 145 | `0x828918` | **INDIRECT** | `(ram, 0x8e3128, 4)` | `(ram, 0x8e3128, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x828918` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x82891e` | **BRANCH** | `` | `(ram, 0x8289ad, 1)` | Unconditional jump to target address |
| | | | | | |
| 148 | `0x828923` | **PTRSUB** | `(unique, 0x10000142, 4)` | `(const, 0x0, 4), (const, 0x879ca4, 4)` | Pointer subtraction or struct field offset access |
| 149 | `0x828923` | **CAST** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000142, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x82892a` | **BRANCH** | `` | `(ram, 0x828970, 1)` | Unconditional jump to target address |
| | | | | | |
| 151 | `0x82892c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x3eb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 152 | `0x828931` | **CBRANCH** | `` | `(ram, 0x828969, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x828933` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x3ec, 4)` | Integer equality comparison (==) |
| | | | | | |
| 154 | `0x828934` | **CBRANCH** | `` | `(ram, 0x828960, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x828936` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x3ed, 4)` | Integer equality comparison (==) |
| | | | | | |
| 156 | `0x828937` | **CBRANCH** | `` | `(ram, 0x828957, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x828939` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x3ee, 4)` | Integer equality comparison (==) |
| | | | | | |
| 158 | `0x82893a` | **CBRANCH** | `` | `(ram, 0x828948, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x82893c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x3ef, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 160 | `0x82893d` | **CBRANCH** | `` | `(ram, 0x8289b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x82893f` | **PTRSUB** | `(unique, 0x10000136, 4)` | `(const, 0x0, 4), (const, 0x87e758, 4)` | Pointer subtraction or struct field offset access |
| 162 | `0x82893f` | **CAST** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000136, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x828946` | **BRANCH** | `` | `(ram, 0x828970, 1)` | Unconditional jump to target address |
| | | | | | |
| 164 | `0x828948` | **PTRSUB** | `(unique, 0x1000014a, 4)` | `(const, 0x0, 4), (const, 0x879c34, 4)` | Pointer subtraction or struct field offset access |
| 165 | `0x828948` | **CAST** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000014a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x828957` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x87e7c4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x82895e` | **BRANCH** | `` | `(ram, 0x828970, 1)` | Unconditional jump to target address |
| | | | | | |
| 168 | `0x828960` | **PTRSUB** | `(unique, 0x10000132, 4)` | `(const, 0x0, 4), (const, 0x87e830, 4)` | Pointer subtraction or struct field offset access |
| 169 | `0x828960` | **CAST** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000132, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x828967` | **BRANCH** | `` | `(ram, 0x828970, 1)` | Unconditional jump to target address |
| | | | | | |
| 171 | `0x828969` | **PTRSUB** | `(unique, 0x1000012e, 4)` | `(const, 0x0, 4), (const, 0x87e844, 4)` | Pointer subtraction or struct field offset access |
| 172 | `0x828969` | **CAST** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x828970` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 174 | `0x828973` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 175 | `0x828978` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0xaa00, 8)` | Store value to memory address |
| 176 | `0x828978` | **INDIRECT** | `(ram, 0x8e3128, 4)` | `(ram, 0x8e3128, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x828978` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x82897a` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 179 | `0x82897a` | **MULTIEQUAL** | `(ram, 0x8e3128, 4)` | `(ram, 0x8e3128, 4), (ram, 0x8e3128, 4), (ram, 0x8e3128, 4...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x82897a` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x82897a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 182 | `0x828982` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x828989` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 184 | `0x82898b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 185 | `0x828992` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 186 | `0x828997` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x1000015a, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 187 | `0x828997` | **INDIRECT** | `(ram, 0x8e3128, 4)` | `(ram, 0x8e3128, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x828997` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x828997` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x828997` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x828997` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(unique, 0xaa00, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x828997` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(unique, 0xaa00, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x828997` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(unique, 0xaa00, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x828997` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x828997` | **CAST** | `(unique, 0x1000015a, 4)` | `(ram, 0x8e3128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x82899d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 197 | `0x8289a0` | **CBRANCH** | `` | `(ram, 0x8289ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x8289a2` | **CALL** | `(unique, 0x1000015e, 4)` | `(ram, 0x82b181, 8)` | Direct function call |
| 199 | `0x8289a2` | **INDIRECT** | `(ram, 0x8e3128, 4)` | `(ram, 0x8e3128, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x8289a2` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x8289a2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x8289a2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x8289a2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x8289a2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x8289a2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x8289a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x8289a2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x8289a7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x21, 4)` | Store value to memory address |
| 209 | `0x8289a7` | **INDIRECT** | `(ram, 0x8e3128, 4)` | `(ram, 0x8e3128, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x8289a7` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x8289ad` | **MULTIEQUAL** | `(ram, 0x8e3128, 4)` | `(ram, 0x8e3128, 4), (ram, 0x8e3128, 4), (ram, 0x8e3128, 4...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x8289ad` | **MULTIEQUAL** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4), (ram, 0x8e31bc, 4...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x8289ad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 8)` | `(stack, 0xfffffffffffffff0, 8), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 214 | `0x8289b0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| 215 | `0x8289b0` | **INDIRECT** | `(ram, 0x8e3128, 4)` | `(ram, 0x8e3128, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x8289b0` | **INDIRECT** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x8289b2` | **COPY** | `(ram, 0x8e3128, 4)` | `(ram, 0x8e3128, 4)` | Direct copy/assignment of a value |
| 218 | `0x8289b2` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x8289bf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 220 | `0x8289bf` | **COPY** | `(ram, 0x8e3128, 4)` | `(ram, 0x8e3128, 4)` | Direct copy/assignment of a value |
| 221 | `0x8289bf` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 222 | `0x8289bf` | **COPY** | `(ram, 0x8e3128, 4)` | `(ram, 0x8e3128, 4)` | Direct copy/assignment of a value |
| 223 | `0x8289bf` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 224 | `0x8289bf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 225 | `0x8289bf` | **COPY** | `(ram, 0x8e3128, 4)` | `(ram, 0x8e3128, 4)` | Direct copy/assignment of a value |
| 226 | `0x8289bf` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 227 | `0x8289bf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 228 | `0x8289bf` | **COPY** | `(ram, 0x8e3128, 4)` | `(ram, 0x8e3128, 4)` | Direct copy/assignment of a value |
| 229 | `0x8289bf` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 230 | `0x8289bf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 231 | `0x8289bf` | **COPY** | `(ram, 0x8e3128, 4)` | `(ram, 0x8e3128, 4)` | Direct copy/assignment of a value |
| 232 | `0x8289bf` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 233 | `0x8289bf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 234 | `0x8289bf` | **COPY** | `(ram, 0x8e3128, 4)` | `(ram, 0x8e3128, 4)` | Direct copy/assignment of a value |
| 235 | `0x8289bf` | **COPY** | `(ram, 0x8e31bc, 4)` | `(ram, 0x8e31bc, 4)` | Direct copy/assignment of a value |
| 236 | `0x8289bf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |