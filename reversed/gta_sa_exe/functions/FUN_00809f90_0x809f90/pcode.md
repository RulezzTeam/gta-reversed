# P-code Listing: `FUN_00809f90`

> **Function:** `FUN_00809f90` | **Entry:** `0x809f90` | **Total ops:** 120

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00809bf0` | `0x809bf0` | — | [method.md](../FUN_00809bf0_0x809bf0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint * | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x809f98` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (const, 0x400, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1 | `0x809f9e` | **CBRANCH** | `` | `(ram, 0x809fa5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x809fa0` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x809fa5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x809fb1` | **INT_ADD** | `(unique, 0x100000df, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 5 | `0x809fb1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x809fb1` | **CALLIND** | `(unique, 0x100000e3, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4), (const, 0x40409, 4)` | Indirect (virtual/computed) function call |
| 7 | `0x809fb1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x809fb1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| 9 | `0x809fb1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x809fb9` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x809fbe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x809fc0` | **CBRANCH** | `` | `(ram, 0x80a097, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x809fc6` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1f, 4)` | Integer addition |
| | | | | | |
| 14 | `0x809fc9` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffe0, 4)` | Bitwise AND |
| | | | | | |
| 15 | `0x809fcc` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0x80, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 16 | `0x809fd2` | **CBRANCH** | `` | `(ram, 0x809fd9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x809fd4` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x809fd9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x809fdf` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0x8b, 4)` | Integer addition |
| | | | | | |
| 20 | `0x809feb` | **INT_ADD** | `(unique, 0x100000e7, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 21 | `0x809feb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x809feb` | **CALLIND** | `(unique, 0x100000eb, 4)` | `(unique, 0x17200, 4), (unique, 0x6800, 4), (unique, 0x100...` | Indirect (virtual/computed) function call |
| 23 | `0x809feb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x809feb` | **PTRSUB** | `(unique, 0x10000097, 4)` | `(const, 0x0, 4), (const, 0x1040409, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x809feb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e7, 4)` | Type cast without changing bit representation |
| 26 | `0x809feb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x809ff6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x809ff8` | **CBRANCH** | `` | `(ram, 0x80a087, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x809ffe` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ef, 4), (const, 0x8b, 4)` | Integer addition |
| 30 | `0x809ffe` | **CAST** | `(unique, 0x100000ef, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x80a004` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 32 | `0x80a004` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x80a004` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x80a007` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x6800, 4), (const, 0xffffff80, 4)` | Bitwise AND |
| | | | | | |
| 35 | `0x80a009` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x80a009` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x80a009` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x80a00c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x0, 4)` | Store value to memory address |
| 39 | `0x80a00c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x80a00e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x1c, 4)` | Store value to memory address |
| 41 | `0x80a00e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x80a010` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 43 | `0x80a010` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x80a010` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x80a010` | **CAST** | `(unique, 0x100000f3, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x80a013` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 47 | `0x80a013` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x80a013` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x80a016` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 50 | `0x80a016` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x80a016` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x80a019` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 53 | `0x80a019` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x80a019` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x80a020` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 56 | `0x80a020` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x80a020` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x80a027` | **LOAD** | `(unique, 0x100000f7, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x80a027` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 60 | `0x80a027` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x80a02a` | **INT_NOTEQUAL** | `(unique, 0x10000092, 1)` | `(unique, 0x1000008e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x80a02c` | **CBRANCH** | `` | `(ram, 0x80a04f, 1), (unique, 0x10000092, 1)` | Conditional branch based on boolean condition |
| 63 | `0x80a02c` | **MULTIEQUAL** | `(unique, 0x1000008a, 4)` | `(unique, 0x100000cf, 4), (unique, 0x100000d3, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x80a02c` | **MULTIEQUAL** | `(unique, 0x1000008e, 4)` | `(unique, 0x100000d7, 4), (unique, 0x100000db, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x80a02c` | **MULTIEQUAL** | `(unique, 0x10000093, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x80a02c` | **COPY** | `(unique, 0x100000cf, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 67 | `0x80a02c` | **COPY** | `(unique, 0x100000d7, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x80a031` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x809bf0, 8), (unique, 0x1000008e, 4), (unique, 0x1...` | Direct function call |
| 69 | `0x80a031` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000093, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x80a039` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x80a03b` | **CBRANCH** | `` | `(ram, 0x80a078, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x80a03d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000008a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x80a03f` | **CBRANCH** | `` | `(ram, 0x80a046, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x80a041` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000008e, 4)` | Load value from memory address |
| | | | | | |
| 75 | `0x80a043` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 76 | `0x80a043` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x80a043` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x80a046` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x80a048` | **LOAD** | `(unique, 0x100000fb, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x80a048` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000008e, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 81 | `0x80a048` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x80a04d` | **COPY** | `(unique, 0x100000d3, 4)` | `(unique, 0x1000008e, 4)` | Direct copy/assignment of a value |
| 83 | `0x80a04d` | **COPY** | `(unique, 0x100000db, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x80a04f` | **LOAD** | `(unique, 0x100000ff, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x80a04f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 86 | `0x80a04f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x80a055` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x809bf0, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 88 | `0x80a055` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000093, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x80a05d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 90 | `0x80a05f` | **CBRANCH** | `` | `(ram, 0x80a078, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x80a061` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000008a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 92 | `0x80a063` | **CBRANCH** | `` | `(ram, 0x80a06a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x80a065` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 94 | `0x80a067` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 95 | `0x80a067` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x80a067` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x80a06a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 98 | `0x80a06a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x80a06a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x80a06a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x80a071` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x80a077` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 103 | `0x80a077` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x80a078` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x80a07e` | **INT_ADD** | `(unique, 0x10000103, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 106 | `0x80a07e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 107 | `0x80a07e` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 108 | `0x80a07e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x80a07e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000103, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x80a087` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 111 | `0x80a08e` | **INT_ADD** | `(unique, 0x10000107, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 112 | `0x80a08e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 113 | `0x80a08e` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 114 | `0x80a08e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x80a08e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x80a097` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 117 | `0x80a09a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x80a09d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 119 | `0x80a09d` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |