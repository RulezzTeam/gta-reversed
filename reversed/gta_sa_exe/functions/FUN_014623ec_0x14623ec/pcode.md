# P-code Listing: `FUN_014623ec`

> **Function:** `FUN_014623ec` | **Entry:** `0x14623ec` | **Total ops:** 122

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memset` | `0x1467f7c` | — | [method.md](../memset_0x1467f7c/method.md) | No |
| `FUN_014622ec` | `0x14622ec` | — | [method.md](../FUN_014622ec_0x14622ec/method.md) | No |
| `FUN_0146260c` | `0x146260c` | — | [method.md](../FUN_0146260c_0x146260c/method.md) | No |
| `FUN_0146239c` | `0x146239c` | — | [method.md](../FUN_0146239c_0x146239c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14623f2` | **COPY** | `(ram, 0x4273ac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14623fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x1462400` | **CBRANCH** | `` | `(ram, 0x1462410, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1462402` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x1462406` | **CBRANCH** | `` | `(ram, 0x1462410, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x146240b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x146240e` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 7 | `0x146240e` | **CBRANCH** | `` | `(ram, 0x1462421, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x1462410` | **COPY** | `(ram, 0x4273ac, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x146241a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x146241c` | **BRANCH** | `` | `(ram, 0x1462606, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x1462425` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x1462429` | **CALL** | `` | `(ram, 0x1467f7c, 8), (unique, 0x6600, 4), (const, 0x0, 4)...` | Direct function call |
| 13 | `0x1462429` | **INDIRECT** | `(ram, 0x4273ac, 4)` | `(ram, 0x4273ac, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x1462431` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14622ec, 8)` | Direct function call |
| 15 | `0x1462431` | **INDIRECT** | `(ram, 0x4273ac, 4)` | `(ram, 0x4273ac, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x146243f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x4273ac, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x1462446` | **CBRANCH** | `` | `(ram, 0x146244f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x1462448` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x146244a` | **BRANCH** | `` | `(ram, 0x1462606, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x146244f` | **SUBPIECE** | `(stack, 0xfffffffffffffff9, 1)` | `(unique, 0x100000d4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 21 | `0x146244f` | **INT_RIGHT** | `(unique, 0x100000d4, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 22 | `0x1462453` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0xe4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x1462458` | **CBRANCH** | `` | `(ram, 0x146246b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x146245a` | **COPY** | `(ram, 0x4273ac, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x1462464` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x1462466` | **BRANCH** | `` | `(ram, 0x1462606, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x146246f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x82, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x1462475` | **CBRANCH** | `` | `(ram, 0x1462488, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x1462477` | **COPY** | `(ram, 0x4273ac, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x1462481` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x1462483` | **BRANCH** | `` | `(ram, 0x1462606, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x146248c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0xe1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x1462492` | **CBRANCH** | `` | `(ram, 0x14624a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x1462494` | **COPY** | `(ram, 0x4273ac, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x146249e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x14624a0` | **BRANCH** | `` | `(ram, 0x1462606, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x14624a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0xe3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x14624ae` | **CBRANCH** | `` | `(ram, 0x14624c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x14624b0` | **COPY** | `(ram, 0x4273ac, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x14624ba` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x14624bc` | **BRANCH** | `` | `(ram, 0x1462606, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x14624c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0xe7, 1)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x14624cb` | **CBRANCH** | `` | `(ram, 0x14624de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x14624cd` | **COPY** | `(ram, 0x4273ac, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x14624d7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x14624d9` | **BRANCH** | `` | `(ram, 0x1462606, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x14624e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0xe8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x14624e8` | **CBRANCH** | `` | `(ram, 0x14624fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x14624ea` | **COPY** | `(ram, 0x4273ac, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x14624f4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x14624f6` | **BRANCH** | `` | `(ram, 0x1462606, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x14624ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0xeb, 1)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x1462504` | **CBRANCH** | `` | `(ram, 0x1462517, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x1462506` | **COPY** | `(ram, 0x4273ac, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x1462510` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x1462512` | **BRANCH** | `` | `(ram, 0x1462606, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x146251b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x146251e` | **CBRANCH** | `` | `(ram, 0x1462531, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x1462520` | **COPY** | `(ram, 0x4273ac, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x146252a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x146252c` | **BRANCH** | `` | `(ram, 0x1462606, 1)` | Unconditional jump to target address |
| | | | | | |
| 62 | `0x1462531` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x1462538` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x146253f` | **BRANCH** | `` | `(ram, 0x146254a, 1)` | Unconditional jump to target address |
| 65 | `0x146253f` | **COPY** | `(unique, 0x100000d8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x1462544` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 67 | `0x146254a` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xff, 4)` | Bitwise AND |
| 68 | `0x146254a` | **MULTIEQUAL** | `(ram, 0x4273ac, 4)` | `(ram, 0x4273ac, 4), (ram, 0x4273ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x146254a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x146254a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x146254a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100000d8, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x1462551` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x100000dc, 4)` | Signed integer less-than (<) |
| 73 | `0x1462551` | **CBRANCH** | `` | `(ram, 0x14625de, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 74 | `0x1462551` | **CAST** | `(unique, 0x100000dc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x1462557` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x146255e` | **BRANCH** | `` | `(ram, 0x1462569, 1)` | Unconditional jump to target address |
| | | | | | |
| 77 | `0x1462560` | **MULTIEQUAL** | `(ram, 0x4273ac, 4)` | `(ram, 0x4273ac, 4), (ram, 0x4273ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x1462560` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x1462563` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 80 | `0x1462569` | **MULTIEQUAL** | `(ram, 0x4273ac, 4)` | `(ram, 0x4273ac, 4), (ram, 0x4273ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x1462569` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x1462569` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x1462569` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x146256d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 85 | `0x146256d` | **CBRANCH** | `` | `(ram, 0x14625d9, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x146257c` | **CALL** | `` | `(ram, 0x146260c, 8), (stack, 0xfffffffffffffff0, 4), (sta...` | Direct function call |
| 87 | `0x146257c` | **INDIRECT** | `(ram, 0x4273ac, 4)` | `(ram, 0x4273ac, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x146257c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x1462597` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x146239c, 8), (stack, 0xffffffffffffffe0, 4), (sta...` | Direct function call |
| 90 | `0x1462597` | **INDIRECT** | `(ram, 0x4273ac, 4)` | `(ram, 0x4273ac, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x1462597` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x14625a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x14625a8` | **CBRANCH** | `` | `(ram, 0x14625d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x14625b0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 95 | `0x14625b2` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | Signed integer less-than (<) |
| 96 | `0x14625b2` | **CBRANCH** | `` | `(ram, 0x14625ce, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x14625b7` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 98 | `0x14625ba` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Integer addition |
| 99 | `0x14625ba` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x14625c0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0xffffffff...` | Store value to memory address |
| 101 | `0x14625c0` | **INDIRECT** | `(ram, 0x4273ac, 4)` | `(ram, 0x4273ac, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x14625c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 103 | `0x14625c5` | **INDIRECT** | `(ram, 0x4273ac, 4)` | `(ram, 0x4273ac, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x14625c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x14625cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 106 | `0x14625cb` | **INDIRECT** | `(ram, 0x4273ac, 4)` | `(ram, 0x4273ac, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x14625cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x14625ce` | **MULTIEQUAL** | `(ram, 0x4273ac, 4)` | `(ram, 0x4273ac, 4), (ram, 0x4273ac, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x14625d1` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 110 | `0x14625e4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| | | | | | |
| 111 | `0x14625e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x14625ea` | **CBRANCH** | `` | `(ram, 0x14625fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x14625ec` | **COPY** | `(ram, 0x4273ac, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x14625f6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x14625f8` | **BRANCH** | `` | `(ram, 0x1462606, 1)` | Unconditional jump to target address |
| | | | | | |
| 116 | `0x14625fa` | **COPY** | `(ram, 0x4273ac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x1462604` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x1462606` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x1462606` | **MULTIEQUAL** | `(ram, 0x4273ac, 4)` | `(ram, 0x4273ac, 4), (ram, 0x4273ac, 4), (ram, 0x4273ac, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x1462609` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 121 | `0x1462609` | **COPY** | `(ram, 0x4273ac, 4)` | `(ram, 0x4273ac, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |