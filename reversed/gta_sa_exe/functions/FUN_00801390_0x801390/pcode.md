# P-code Listing: `FUN_00801390`

> **Function:** `FUN_00801390` | **Entry:** `0x801390` | **Total ops:** 479

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(stack, 0xfffffffffffffbf4, 4)` | — | — | Yes |
| `?` | `(register, 0x14, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |
| int | int | — |
| char | char | — |
| undefined4 * | undefined4 | — |
| byte | byte | — |
| uint * | uint | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x801390` | **COPY** | `(unique, 0x100001de, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x8013ac` | **INT_ADD** | `(unique, 0x1000021a, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 2 | `0x8013ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x8013ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x8013b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x8013b9` | **CBRANCH** | `` | `(ram, 0x8015ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x8013bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x8013c2` | **CBRANCH** | `` | `(ram, 0x8015ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x8013c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x8013cb` | **CBRANCH** | `` | `(ram, 0x8017f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x8013d1` | **INT_ADD** | `(unique, 0x10000266, 4)` | `(unique, 0x10000262, 4), (const, 0x23, 4)` | Integer addition |
| 11 | `0x8013d1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x8013d1` | **CAST** | `(unique, 0x10000262, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 13 | `0x8013d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000266, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x8013d4` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 15 | `0x8013da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x8013e0` | **CBRANCH** | `` | `(ram, 0x80145b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x8013e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x8013e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x8013e5` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x8013e9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 21 | `0x8013e9` | **CBRANCH** | `` | `(ram, 0x801448, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x8013eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x8013eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x8013ee` | **INT_ADD** | `(unique, 0x1000026a, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 25 | `0x8013ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x8013ee` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x8013ee` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x8013ee` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x8013ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x8013f1` | **INT_ADD** | `(unique, 0x1000026e, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 31 | `0x8013f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x8013f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x8013f4` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 34 | `0x8013f7` | **INT_ADD** | `(unique, 0x10000272, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 35 | `0x8013f7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000272, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x8013f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x8013f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x8013fc` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 39 | `0x8013ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x8013ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x801402` | **INT_ADD** | `(unique, 0x10000276, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 42 | `0x801402` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000276, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x801404` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x801408` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 45 | `0x801408` | **CBRANCH** | `` | `(ram, 0x801440, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 46 | `0x801408` | **COPY** | `(unique, 0x100001ea, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x801408` | **COPY** | `(unique, 0x100001f2, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x80140a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100001ea, 4), (unique, 0x100001ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x80140a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100001f2, 4), (unique, 0x100001f6, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x80140a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x80140a` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x80140e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 53 | `0x80140e` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 54 | `0x801410` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x801410` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x801410` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 57 | `0x801413` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffff00, 4)` | Bitwise OR |
| | | | | | |
| 58 | `0x801419` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x80141c` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 60 | `0x80141f` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 61 | `0x801423` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 62 | `0x801423` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x801423` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 64 | `0x801426` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x801429` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 66 | `0x80142c` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 67 | `0x80142e` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 68 | `0x80142f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x8, 4)` | Store value to memory address |
| 69 | `0x80142f` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x801432` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x801432` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x801437` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 73 | `0x801437` | **CBRANCH** | `` | `(ram, 0x80140a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 74 | `0x801437` | **COPY** | `(unique, 0x100001ee, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 75 | `0x801437` | **COPY** | `(unique, 0x100001f6, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x801440` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x801440` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x801440` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x801440` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x801443` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 81 | `0x801446` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 82 | `0x801446` | **CBRANCH** | `` | `(ram, 0x8013ee, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x801448` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x80144c` | **INT_ADD** | `(unique, 0x10000296, 4)` | `(unique, 0x10000292, 4), (unique, 0x10000107, 4)` | Integer addition |
| 85 | `0x80144c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 86 | `0x80144c` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x80144c` | **INT_ADD** | `(unique, 0x10000107, 4)` | `(unique, 0x100001de, 4), (const, 0x8, 4)` | Integer addition |
| 88 | `0x80144c` | **CAST** | `(unique, 0x10000292, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 89 | `0x80144c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000296, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x801450` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x80145a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 92 | `0x80145a` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 93 | `0x80145a` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 94 | `0x80145a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 95 | `0x80145b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0x801461` | **CBRANCH** | `` | `(ram, 0x8014cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x801463` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x801463` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x801466` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x80146a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 101 | `0x80146a` | **CBRANCH** | `` | `(ram, 0x8017f7, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x801470` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x801470` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x801473` | **INT_ADD** | `(unique, 0x1000029a, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 105 | `0x801473` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x801473` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x801473` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x801473` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x801473` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x801476` | **INT_ADD** | `(unique, 0x1000029e, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 111 | `0x801476` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x801476` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x801479` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 114 | `0x80147c` | **INT_ADD** | `(unique, 0x100002a2, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 115 | `0x80147c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x80147e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x80147e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x801481` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 119 | `0x801484` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x801484` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x801487` | **INT_ADD** | `(unique, 0x100002a6, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 122 | `0x801487` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100002a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x801489` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x80148d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 125 | `0x80148d` | **CBRANCH** | `` | `(ram, 0x8014c2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 126 | `0x80148d` | **COPY** | `(unique, 0x100001e2, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 127 | `0x80148d` | **COPY** | `(unique, 0x1000020a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x80148f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100001e2, 4), (unique, 0x100001e6, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x80148f` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x80148f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000020a, 4), (unique, 0x1000020e, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x80148f` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x801493` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 133 | `0x801493` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 134 | `0x801496` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 135 | `0x801496` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 136 | `0x801499` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 137 | `0x801499` | **PIECE** | `(unique, 0x100000d3, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 138 | `0x80149b` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x8014a1` | **PIECE** | `(unique, 0x100000d5, 3)` | `(unique, 0x100000d3, 2), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 140 | `0x8014a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 141 | `0x8014a5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 142 | `0x8014a8` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x8014ae` | **PIECE** | `(register, 0x4, 4)` | `(unique, 0x100000d5, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 144 | `0x8014b0` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 145 | `0x8014b1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x4, 4)` | Store value to memory address |
| 146 | `0x8014b1` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x8014b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x8014b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x8014b9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 150 | `0x8014b9` | **CBRANCH** | `` | `(ram, 0x80148f, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 151 | `0x8014b9` | **COPY** | `(unique, 0x100001e6, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 152 | `0x8014b9` | **COPY** | `(unique, 0x1000020e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x8014c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x8014c2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x8014c2` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x8014c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x8014c5` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 158 | `0x8014c8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 159 | `0x8014c8` | **CBRANCH** | `` | `(ram, 0x801473, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x8014cf` | **INT_ADD** | `(unique, 0x1000027e, 4)` | `(unique, 0x1000027a, 4), (unique, 0x100000ff, 4)` | Integer addition |
| 161 | `0x8014cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x8014cf` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x18, 4)` | Integer addition |
| 163 | `0x8014cf` | **CAST** | `(unique, 0x1000027a, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 164 | `0x8014cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x8014d4` | **COPY** | `(stack, 0xfffffffffffffbf4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x8014ec` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 167 | `0x8014f3` | **PTRSUB** | `(stack, 0xfffffffffffffbf4, 4)` | `(const, 0x0, 4), (const, 0x800930, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 168 | `0x8014fb` | **BRANCH** | `` | `(ram, 0x80158d, 1)` | Unconditional jump to target address |
| | | | | | |
| 169 | `0x801500` | **PTRSUB** | `(stack, 0xfffffffffffffbf4, 4)` | `(const, 0x0, 4), (const, 0x800960, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 170 | `0x801508` | **BRANCH** | `` | `(ram, 0x80158d, 1)` | Unconditional jump to target address |
| | | | | | |
| 171 | `0x80150d` | **PTRSUB** | `(stack, 0xfffffffffffffbf4, 4)` | `(const, 0x0, 4), (const, 0x800990, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 172 | `0x801515` | **BRANCH** | `` | `(ram, 0x80158d, 1)` | Unconditional jump to target address |
| | | | | | |
| 173 | `0x801517` | **PTRSUB** | `(stack, 0xfffffffffffffbf4, 4)` | `(const, 0x0, 4), (const, 0x8009d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 174 | `0x80151f` | **BRANCH** | `` | `(ram, 0x80158d, 1)` | Unconditional jump to target address |
| | | | | | |
| 175 | `0x801521` | **PTRSUB** | `(stack, 0xfffffffffffffbf4, 4)` | `(const, 0x0, 4), (const, 0x800a10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 176 | `0x801529` | **BRANCH** | `` | `(ram, 0x80158d, 1)` | Unconditional jump to target address |
| | | | | | |
| 177 | `0x80152b` | **PTRSUB** | `(stack, 0xfffffffffffffbf4, 4)` | `(const, 0x0, 4), (const, 0x800b70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 178 | `0x801533` | **BRANCH** | `` | `(ram, 0x80158d, 1)` | Unconditional jump to target address |
| | | | | | |
| 179 | `0x801535` | **PTRSUB** | `(stack, 0xfffffffffffffbf4, 4)` | `(const, 0x0, 4), (const, 0x800aa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 180 | `0x80153d` | **BRANCH** | `` | `(ram, 0x80158d, 1)` | Unconditional jump to target address |
| | | | | | |
| 181 | `0x80153f` | **PTRSUB** | `(stack, 0xfffffffffffffbf4, 4)` | `(const, 0x0, 4), (const, 0x800b00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 182 | `0x801547` | **BRANCH** | `` | `(ram, 0x80158d, 1)` | Unconditional jump to target address |
| | | | | | |
| 183 | `0x801549` | **PTRSUB** | `(stack, 0xfffffffffffffbf4, 4)` | `(const, 0x0, 4), (const, 0x800a40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 184 | `0x801551` | **BRANCH** | `` | `(ram, 0x80158d, 1)` | Unconditional jump to target address |
| | | | | | |
| 185 | `0x801553` | **PTRSUB** | `(stack, 0xfffffffffffffbf4, 4)` | `(const, 0x0, 4), (const, 0x800bd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 186 | `0x80155b` | **BRANCH** | `` | `(ram, 0x80158d, 1)` | Unconditional jump to target address |
| | | | | | |
| 187 | `0x80155d` | **PTRSUB** | `(stack, 0xfffffffffffffbf4, 4)` | `(const, 0x0, 4), (const, 0x800c20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 188 | `0x801565` | **BRANCH** | `` | `(ram, 0x80158d, 1)` | Unconditional jump to target address |
| | | | | | |
| 189 | `0x801567` | **PTRSUB** | `(stack, 0xfffffffffffffbf4, 4)` | `(const, 0x0, 4), (const, 0x800b60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 190 | `0x80156f` | **BRANCH** | `` | `(ram, 0x80158d, 1)` | Unconditional jump to target address |
| | | | | | |
| 191 | `0x801571` | **PTRSUB** | `(stack, 0xfffffffffffffbf4, 4)` | `(const, 0x0, 4), (const, 0x800a70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 192 | `0x801579` | **BRANCH** | `` | `(ram, 0x80158d, 1)` | Unconditional jump to target address |
| | | | | | |
| 193 | `0x80157b` | **PTRSUB** | `(stack, 0xfffffffffffffbf4, 4)` | `(const, 0x0, 4), (const, 0x800b30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 194 | `0x801583` | **BRANCH** | `` | `(ram, 0x80158d, 1)` | Unconditional jump to target address |
| | | | | | |
| 195 | `0x801585` | **PTRSUB** | `(stack, 0xfffffffffffffbf4, 4)` | `(const, 0x0, 4), (const, 0x800ad0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 196 | `0x80158d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000282, 4)` | Load value from memory address |
| 197 | `0x80158d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x80158d` | **PTRSUB** | `(unique, 0x100000f7, 4)` | `(const, 0x0, 4), (const, 0xb4e7e0, 4)` | Pointer subtraction or struct field offset access |
| 199 | `0x80158d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f7, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 200 | `0x80158d` | **CAST** | `(unique, 0x10000282, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x801594` | **COPY** | `(stack, 0xfffffffffffffbf8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x80159c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x80159c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 204 | `0x8015a1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 205 | `0x8015a1` | **CBRANCH** | `` | `(ram, 0x8017ec, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x8015a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x8015a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 208 | `0x8015aa` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x8015aa` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x8015aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 211 | `0x8015b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x8015b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0x8015b8` | **INT_ADD** | `(unique, 0x10000286, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 214 | `0x8015b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x8015b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000286, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x8015bb` | **INT_ADD** | `(unique, 0x1000028a, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 217 | `0x8015bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x8015bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x8015be` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffbf8, 4)` | Integer multiplication |
| | | | | | |
| 220 | `0x8015c1` | **INT_MULT** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffbf8, 4)` | Integer multiplication |
| | | | | | |
| 221 | `0x8015c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x8015c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 223 | `0x8015c7` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 224 | `0x8015c9` | **INT_ADD** | `(unique, 0x1000028e, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Integer addition |
| 225 | `0x8015c9` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x1000028e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x8015cb` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x8015cf` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 228 | `0x8015cf` | **CBRANCH** | `` | `(ram, 0x8015ea, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x8015d1` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x8015d1` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x8015d1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x8015d1` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 233 | `0x8015d2` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffbf4, 4), (register, 0x1c, 4)` | Indirect (virtual/computed) function call |
| 234 | `0x8015d2` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 235 | `0x8015d6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (register, 0x0, 4)` | Store value to memory address |
| 236 | `0x8015d6` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 237 | `0x8015d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 238 | `0x8015d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 239 | `0x8015df` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 240 | `0x8015e2` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x8015e5` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 242 | `0x8015e8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 243 | `0x8015e8` | **CBRANCH** | `` | `(ram, 0x8015d1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x8015ea` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x8015ea` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 246 | `0x8015ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x8015ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 248 | `0x8015f1` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 249 | `0x8015f8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 250 | `0x8015f8` | **CBRANCH** | `` | `(ram, 0x8015aa, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x8015ff` | **INT_ADD** | `(unique, 0x10000222, 4)` | `(unique, 0x1000021e, 4), (const, 0x23, 4)` | Integer addition |
| 252 | `0x8015ff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x8015ff` | **CAST** | `(unique, 0x1000021e, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 254 | `0x8015ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x801602` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 256 | `0x801608` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 257 | `0x80160e` | **CBRANCH** | `` | `(ram, 0x80166e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 258 | `0x80160e` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 259 | `0x801615` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x801617` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 261 | `0x801617` | **INT_LEFT** | `(register, 0x1c, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 262 | `0x801619` | **COPY** | `(stack, 0xfffffffffffffbf3, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 263 | `0x801620` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 264 | `0x801620` | **CBRANCH** | `` | `(ram, 0x80179e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x801631` | **INT_ADD** | `(unique, 0x10000246, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 266 | `0x801631` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 267 | `0x801631` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000246, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x801634` | **INT_ADD** | `(unique, 0x1000024a, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 269 | `0x801634` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x801637` | **COPY** | `(unique, 0x10000202, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 271 | `0x801639` | **INT_MULT** | `(unique, 0x7700, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 272 | `0x801639` | **INT_ADD** | `(unique, 0x1000024e, 4)` | `(unique, 0x17200, 4), (unique, 0x7700, 4)` | Integer addition |
| 273 | `0x801639` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x801639` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000202, 4), (unique, 0x10000206, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x801639` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x1000024e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x80163f` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 277 | `0x801642` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 278 | `0x801642` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 279 | `0x801648` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 280 | `0x801648` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 281 | `0x801648` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 282 | `0x80164b` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffff00, 4)` | Bitwise OR |
| | | | | | |
| 283 | `0x801651` | **INT_LEFT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 284 | `0x801654` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 285 | `0x801658` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 286 | `0x801658` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 287 | `0x80165b` | **INT_LEFT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 288 | `0x80165e` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 289 | `0x801660` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0xc, 4)` | Store value to memory address |
| 290 | `0x801660` | **PTRSUB** | `(unique, 0x1000016f, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| 291 | `0x801660` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000016f, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 292 | `0x801664` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 293 | `0x801667` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| 294 | `0x801667` | **CBRANCH** | `` | `(ram, 0x801639, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 295 | `0x801667` | **COPY** | `(unique, 0x10000206, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 296 | `0x80166e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 297 | `0x801674` | **CBRANCH** | `` | `(ram, 0x8016d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x80167b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 299 | `0x80167d` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 300 | `0x80167d` | **INT_LEFT** | `(register, 0x14, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 301 | `0x80167f` | **COPY** | `(stack, 0xfffffffffffffbf3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 302 | `0x801686` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 303 | `0x801686` | **CBRANCH** | `` | `(ram, 0x80179e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x801697` | **INT_ADD** | `(unique, 0x1000023a, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 305 | `0x801697` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 306 | `0x801697` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x80169a` | **INT_ADD** | `(unique, 0x1000023e, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 308 | `0x80169a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x80169d` | **COPY** | `(unique, 0x10000212, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 310 | `0x80169f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 311 | `0x80169f` | **INT_ADD** | `(unique, 0x10000242, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 312 | `0x80169f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x80169f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000212, 4), (unique, 0x10000216, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x80169f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000242, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x8016a4` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 316 | `0x8016a7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 317 | `0x8016ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 318 | `0x8016ad` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 319 | `0x8016ad` | **PIECE** | `(register, 0xc, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 320 | `0x8016b0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 321 | `0x8016b6` | **PIECE** | `(unique, 0x100000e0, 3)` | `(register, 0xc, 2), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 322 | `0x8016ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 323 | `0x8016ba` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 324 | `0x8016c0` | **PIECE** | `(register, 0xc, 4)` | `(unique, 0x100000e0, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 325 | `0x8016c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0xc, 4)` | Store value to memory address |
| 326 | `0x8016c2` | **PTRSUB** | `(unique, 0x1000017f, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| 327 | `0x8016c2` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000017f, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 328 | `0x8016c6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 329 | `0x8016c9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 330 | `0x8016c9` | **CBRANCH** | `` | `(ram, 0x80169f, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 331 | `0x8016c9` | **COPY** | `(unique, 0x10000216, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 332 | `0x8016d0` | **INT_ADD** | `(unique, 0x1000022a, 4)` | `(unique, 0x10000226, 4), (unique, 0x10000103, 4)` | Integer addition |
| 333 | `0x8016d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 334 | `0x8016d0` | **INT_ADD** | `(unique, 0x10000103, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x18, 4)` | Integer addition |
| 335 | `0x8016d0` | **CAST** | `(unique, 0x10000226, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 336 | `0x8016d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x8016d3` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x8016e5` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 339 | `0x8016ec` | **PTRSUB** | `(register, 0x14, 4)` | `(const, 0x0, 4), (const, 0x800930, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 340 | `0x8016f1` | **BRANCH** | `` | `(ram, 0x801753, 1)` | Unconditional jump to target address |
| | | | | | |
| 341 | `0x8016f3` | **PTRSUB** | `(register, 0x14, 4)` | `(const, 0x0, 4), (const, 0x800960, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 342 | `0x8016f8` | **BRANCH** | `` | `(ram, 0x801753, 1)` | Unconditional jump to target address |
| | | | | | |
| 343 | `0x8016fa` | **PTRSUB** | `(register, 0x14, 4)` | `(const, 0x0, 4), (const, 0x800990, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 344 | `0x8016ff` | **BRANCH** | `` | `(ram, 0x801753, 1)` | Unconditional jump to target address |
| | | | | | |
| 345 | `0x801701` | **PTRSUB** | `(register, 0x14, 4)` | `(const, 0x0, 4), (const, 0x8009d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 346 | `0x801706` | **BRANCH** | `` | `(ram, 0x801753, 1)` | Unconditional jump to target address |
| | | | | | |
| 347 | `0x801708` | **PTRSUB** | `(register, 0x14, 4)` | `(const, 0x0, 4), (const, 0x800a10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 348 | `0x80170d` | **BRANCH** | `` | `(ram, 0x801753, 1)` | Unconditional jump to target address |
| | | | | | |
| 349 | `0x80170f` | **PTRSUB** | `(register, 0x14, 4)` | `(const, 0x0, 4), (const, 0x800b70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 350 | `0x801714` | **BRANCH** | `` | `(ram, 0x801753, 1)` | Unconditional jump to target address |
| | | | | | |
| 351 | `0x801716` | **PTRSUB** | `(register, 0x14, 4)` | `(const, 0x0, 4), (const, 0x800aa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 352 | `0x80171b` | **BRANCH** | `` | `(ram, 0x801753, 1)` | Unconditional jump to target address |
| | | | | | |
| 353 | `0x80171d` | **PTRSUB** | `(register, 0x14, 4)` | `(const, 0x0, 4), (const, 0x800b00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 354 | `0x801722` | **BRANCH** | `` | `(ram, 0x801753, 1)` | Unconditional jump to target address |
| | | | | | |
| 355 | `0x801724` | **PTRSUB** | `(register, 0x14, 4)` | `(const, 0x0, 4), (const, 0x800a40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 356 | `0x801729` | **BRANCH** | `` | `(ram, 0x801753, 1)` | Unconditional jump to target address |
| | | | | | |
| 357 | `0x80172b` | **PTRSUB** | `(register, 0x14, 4)` | `(const, 0x0, 4), (const, 0x800bd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 358 | `0x801730` | **BRANCH** | `` | `(ram, 0x801753, 1)` | Unconditional jump to target address |
| | | | | | |
| 359 | `0x801732` | **PTRSUB** | `(register, 0x14, 4)` | `(const, 0x0, 4), (const, 0x800c20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 360 | `0x801737` | **BRANCH** | `` | `(ram, 0x801753, 1)` | Unconditional jump to target address |
| | | | | | |
| 361 | `0x801739` | **PTRSUB** | `(register, 0x14, 4)` | `(const, 0x0, 4), (const, 0x800b60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 362 | `0x80173e` | **BRANCH** | `` | `(ram, 0x801753, 1)` | Unconditional jump to target address |
| | | | | | |
| 363 | `0x801740` | **PTRSUB** | `(register, 0x14, 4)` | `(const, 0x0, 4), (const, 0x800a70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 364 | `0x801745` | **BRANCH** | `` | `(ram, 0x801753, 1)` | Unconditional jump to target address |
| | | | | | |
| 365 | `0x801747` | **PTRSUB** | `(register, 0x14, 4)` | `(const, 0x0, 4), (const, 0x800b30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 366 | `0x80174c` | **BRANCH** | `` | `(ram, 0x801753, 1)` | Unconditional jump to target address |
| | | | | | |
| 367 | `0x80174e` | **PTRSUB** | `(register, 0x14, 4)` | `(const, 0x0, 4), (const, 0x800ad0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 368 | `0x801753` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000022e, 4)` | Load value from memory address |
| 369 | `0x801753` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x801753` | **PTRSUB** | `(unique, 0x100000fb, 4)` | `(const, 0x0, 4), (const, 0xb4e7e0, 4)` | Pointer subtraction or struct field offset access |
| 371 | `0x801753` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000fb, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 372 | `0x801753` | **CAST** | `(unique, 0x1000022e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x80175f` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 374 | `0x80175f` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 375 | `0x801761` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 376 | `0x801769` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 377 | `0x801769` | **CBRANCH** | `` | `(ram, 0x80179e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 378 | `0x80176b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x80176b` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 380 | `0x801772` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 381 | `0x801779` | **INT_ADD** | `(unique, 0x10000232, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 382 | `0x801779` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 383 | `0x801779` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000232, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x80177c` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x6d00, 4)` | Integer addition |
| | | | | | |
| 385 | `0x80177f` | **CALLIND** | `(register, 0x0, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 386 | `0x80177f` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 387 | `0x801781` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 388 | `0x801781` | **PTRSUB** | `(unique, 0x10000193, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| 389 | `0x801781` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000193, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 390 | `0x801794` | **INT_ADD** | `(unique, 0x10000236, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 391 | `0x801794` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 392 | `0x801794` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000236, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x801797` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 394 | `0x801798` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 395 | `0x801798` | **INT_LEFT** | `(register, 0x8, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 396 | `0x801798` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 397 | `0x80179c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 398 | `0x80179c` | **CBRANCH** | `` | `(ram, 0x80176b, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 399 | `0x80179e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 400 | `0x80179e` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x80179e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf3, 1)` | `(stack, 0xfffffffffffffbf3, 1), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x80179e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 403 | `0x8017a1` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 404 | `0x8017a5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 405 | `0x8017a5` | **CBRANCH** | `` | `(ram, 0x8017ec, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 406 | `0x8017a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 407 | `0x8017a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 408 | `0x8017b1` | **INT_ADD** | `(unique, 0x10000252, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 409 | `0x8017b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 410 | `0x8017b1` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x8017b1` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x8017b1` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x8017b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000252, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x8017b4` | **INT_ADD** | `(unique, 0x10000256, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 415 | `0x8017b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 416 | `0x8017b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000256, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x8017b7` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 418 | `0x8017ba` | **INT_ADD** | `(unique, 0x1000025a, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 419 | `0x8017ba` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000025a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 420 | `0x8017bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 421 | `0x8017bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 422 | `0x8017bf` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 423 | `0x8017c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 424 | `0x8017c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 425 | `0x8017c5` | **INT_ADD** | `(unique, 0x1000025e, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 426 | `0x8017c5` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000025e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 427 | `0x8017c7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 428 | `0x8017cb` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 429 | `0x8017cb` | **CBRANCH** | `` | `(ram, 0x8017e4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 430 | `0x8017cb` | **COPY** | `(unique, 0x100001fa, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 431 | `0x8017cd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x8017cd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100001fa, 4), (unique, 0x100001fe, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x8017cd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x8017cd` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 435 | `0x8017cf` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 436 | `0x8017d2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 437 | `0x8017d2` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 438 | `0x8017d4` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 439 | `0x8017d5` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 440 | `0x8017d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 441 | `0x8017d6` | **PTRSUB** | `(unique, 0x100001b7, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| 442 | `0x8017d6` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001b7, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 443 | `0x8017da` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 444 | `0x8017da` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x608, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 445 | `0x8017dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 446 | `0x8017dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 447 | `0x8017e2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 448 | `0x8017e2` | **CBRANCH** | `` | `(ram, 0x8017cd, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 449 | `0x8017e2` | **COPY** | `(unique, 0x100001fe, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 450 | `0x8017e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 451 | `0x8017e4` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x8017e4` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x8017e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 454 | `0x8017e7` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 455 | `0x8017ea` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 456 | `0x8017ea` | **CBRANCH** | `` | `(ram, 0x8017b1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 457 | `0x8017ec` | **INT_EQUAL** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffbf3, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 458 | `0x8017ec` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x8017ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf3, 1)` | `(unique, 0x17000, 1), (stack, 0xfffffffffffffbf3, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 460 | `0x8017f1` | **CBRANCH** | `` | `(ram, 0x801448, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 461 | `0x8017f7` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 462 | `0x8017fb` | **INT_ADD** | `(unique, 0x100002ae, 4)` | `(unique, 0x100002aa, 4), (unique, 0x1000010b, 4)` | Integer addition |
| 463 | `0x8017fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 464 | `0x8017fb` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x8017fb` | **INT_ADD** | `(unique, 0x1000010b, 4)` | `(unique, 0x100001de, 4), (const, 0x8, 4)` | Integer addition |
| 466 | `0x8017fb` | **CAST** | `(unique, 0x100002aa, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 467 | `0x8017fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x8017ff` | **LOAD** | `(unique, 0x100002b2, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 469 | `0x8017ff` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x801801` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 471 | `0x801803` | **CBRANCH** | `` | `(ram, 0x801450, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 472 | `0x801812` | **INT_ADD** | `(unique, 0x100002b6, 4)` | `(unique, 0x100002b2, 4), (unique, 0x100001c7, 4)` | Integer addition |
| 473 | `0x801812` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 1)` | Store value to memory address |
| 474 | `0x801812` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x801812` | **INT_ADD** | `(unique, 0x100001c7, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x8, 4)` | Integer addition |
| 476 | `0x801812` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 477 | `0x80181e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 478 | `0x80181e` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **INT_LEFT** | Left bit shift |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |