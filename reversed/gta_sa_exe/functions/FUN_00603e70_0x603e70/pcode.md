# P-code Listing: `FUN_00603e70`

> **Function:** `FUN_00603e70` | **Entry:** `0x603e70` | **Total ops:** 291

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006819d0` | `0x6819d0` | — | [method.md](../FUN_006819d0_0x6819d0/method.md) | No |
| `FUN_0061a360` | `0x61a360` | — | [method.md](../FUN_0061a360_0x61a360/method.md) | No |
| `FUN_00681720` | `0x681720` | — | [method.md](../FUN_00681720_0x681720/method.md) | No |
| `FUN_00538f40` | `0x538f40` | — | [method.md](../FUN_00538f40_0x538f40/method.md) | No |
| `FUN_004b1f10` | `0x4b1f10` | — | [method.md](../FUN_004b1f10_0x4b1f10/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004b1f80` | `0x4b1f80` | — | [method.md](../FUN_004b1f80_0x4b1f80/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004b1e20` | `0x4b1e20` | — | [method.md](../FUN_004b1e20_0x4b1e20/method.md) | No |
| `FUN_004b1f00` | `0x4b1f00` | — | [method.md](../FUN_004b1f00_0x4b1f00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| float | float | — |
| void * | void | — |
| char | char | — |
| uint * | uint | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x603e70` | **COPY** | `(unique, 0x100001fc, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1 | `0x603e70` | **COPY** | `(unique, 0x10000200, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x603e76` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x603e78` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83e8e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x603e7d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 5 | `0x603e7d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x603e7d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x603e85` | **LOAD** | `(unique, 0x100001f4, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x603e85` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x603e85` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100001f4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 10 | `0x603e8b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x603e8d` | **CBRANCH** | `` | `(ram, 0x603eac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 12 | `0x603e8d` | **COPY** | `(unique, 0x10000208, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x603e94` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 14 | `0x603e94` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x603e94` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x603e94` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000204, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x603e94` | **COPY** | `(unique, 0x10000204, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x603e96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000020c, 4), (const, 0x1, 1)` | Store value to memory address |
| 19 | `0x603e96` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x603e96` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x603e96` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x603e96` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x603e96` | **CAST** | `(unique, 0x1000020c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x603e9a` | **LOAD** | `(unique, 0x100001f8, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x603e9a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x603e9a` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100001f8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 27 | `0x603e9d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x603e9f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x603e9f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x603e9f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x603e9f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x603e9f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x603ea6` | **CBRANCH** | `` | `(ram, 0x6040ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x603eac` | **INT_ADD** | `(unique, 0x10000214, 4)` | `(unique, 0x10000210, 4), (const, 0x9, 4)` | Integer addition |
| 35 | `0x603eac` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x603eac` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x603eac` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x603eac` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000208, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x603eac` | **CAST** | `(unique, 0x10000210, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 40 | `0x603eac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000214, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x603eaf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x603eb1` | **CBRANCH** | `` | `(ram, 0x603ebf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x603eb9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 44 | `0x603eb9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x603eb9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x603eb9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x603ebb` | **INT_ADD** | `(unique, 0x1000021c, 4)` | `(unique, 0x10000218, 4), (const, 0x9, 4)` | Integer addition |
| 48 | `0x603ebb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x603ebb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x603ebb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x603ebb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x603ebb` | **CAST** | `(unique, 0x10000218, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 53 | `0x603ebb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x603ebf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 55 | `0x603ebf` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x603ebf` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x603ebf` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x603ec1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x603ec1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x603ec4` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 61 | `0x603ecc` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 62 | `0x603ed4` | **CBRANCH** | `` | `(ram, 0x6040ac, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x603ee0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 64 | `0x603ee0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x603ee0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x603ee0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x603ee2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x64, 4)` | Store value to memory address |
| 68 | `0x603ee2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x603ee2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x603ee2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x603ee2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x603ee9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000220, 4), (const, 0x1, 1)` | Store value to memory address |
| 73 | `0x603ee9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x603ee9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x603ee9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x603ee9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 77 | `0x603ee9` | **CAST** | `(unique, 0x10000220, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x603ef7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6819d0, 8)` | Direct function call |
| 79 | `0x603ef7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x603ef7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x603ef7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x603ef7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x603ef7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x603ef7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x603efe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x603f00` | **CBRANCH** | `` | `(ram, 0x603f18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x603f03` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x61a360, 8), (register, 0x0, 4)` | Direct function call |
| 88 | `0x603f03` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x603f03` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x603f03` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x603f03` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x603f03` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x603f03` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x603f0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x603f0d` | **CBRANCH** | `` | `(ram, 0x603f18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x603f0f` | **INT_ADD** | `(unique, 0x10000224, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 97 | `0x603f0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x603f0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000224, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x603f16` | **BRANCH** | `` | `(ram, 0x603f20, 1)` | Unconditional jump to target address |
| | | | | | |
| 100 | `0x603f18` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 101 | `0x603f18` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x603f18` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x603f18` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x603f18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x603f18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x603f18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x603f20` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x603f20` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x603f20` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x603f20` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x603f20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x603f20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x603f20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x603f29` | **CALL** | `(unique, 0x10000228, 4)` | `(ram, 0x681720, 8)` | Direct function call |
| 115 | `0x603f29` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x603f29` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x603f29` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x603f29` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x603f29` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x603f29` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x603f29` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000228, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x603f30` | **INT_ADD** | `(unique, 0x1000022c, 4)` | `(unique, 0x10000200, 4), (const, 0x14, 4)` | Integer addition |
| 123 | `0x603f30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x603f30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x603f33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 126 | `0x603f35` | **CBRANCH** | `` | `(ram, 0x603f3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x603f37` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 128 | `0x603f3a` | **BRANCH** | `` | `(ram, 0x603f3f, 1)` | Unconditional jump to target address |
| | | | | | |
| 129 | `0x603f3c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 130 | `0x603f3f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 131 | `0x603f49` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x538f40, 8), (register, 0x0, 4), (const, 0x0, 4), ...` | Direct function call |
| 132 | `0x603f49` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x603f49` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x603f49` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x603f49` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x603f49` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x603f49` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x603f50` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 139 | `0x603f52` | **CBRANCH** | `` | `(ram, 0x603ffd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x603f58` | **INT_ADD** | `(unique, 0x10000230, 4)` | `(unique, 0x10000200, 4), (const, 0x14, 4)` | Integer addition |
| 141 | `0x603f58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x603f58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000230, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x603f5b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 144 | `0x603f5d` | **CBRANCH** | `` | `(ram, 0x603f64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x603f5f` | **INT_ADD** | `(unique, 0x10000238, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 146 | `0x603f5f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000238, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x603f62` | **BRANCH** | `` | `(ram, 0x603f67, 1)` | Unconditional jump to target address |
| | | | | | |
| 148 | `0x603f64` | **INT_ADD** | `(unique, 0x10000234, 4)` | `(unique, 0x10000200, 4), (const, 0x4, 4)` | Integer addition |
| 149 | `0x603f64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000234, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x603f67` | **INT_ADD** | `(unique, 0x1000023c, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 151 | `0x603f67` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x603f67` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x603f67` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x603f6a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 155 | `0x603f6d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 156 | `0x603f6d` | **FLOAT_SUB** | `(unique, 0x10000083, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 157 | `0x603f6f` | **INT_ADD** | `(unique, 0x10000240, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 158 | `0x603f6f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x603f6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000240, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x603f72` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x603f72` | **FLOAT_SUB** | `(unique, 0x10000103, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 162 | `0x603f72` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x603f75` | **INT_ADD** | `(unique, 0x10000244, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 164 | `0x603f75` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x603f75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000244, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x603f78` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x603f78` | **FLOAT_SUB** | `(unique, 0x1000011f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 168 | `0x603f78` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x603f81` | **FLOAT_MULT** | `(unique, 0x100000ef, 4)` | `(unique, 0x10000103, 4), (unique, 0x10000103, 4)` | Floating-point multiplication |
| | | | | | |
| 170 | `0x603f85` | **FLOAT_MULT** | `(unique, 0x1000009f, 4)` | `(unique, 0x10000083, 4), (unique, 0x10000083, 4)` | Floating-point multiplication |
| | | | | | |
| 171 | `0x603f87` | **FLOAT_ADD** | `(unique, 0x100000a3, 4)` | `(unique, 0x1000009f, 4), (unique, 0x100000ef, 4)` | Floating-point addition |
| | | | | | |
| 172 | `0x603f8d` | **FLOAT_MULT** | `(unique, 0x100000df, 4)` | `(unique, 0x1000011f, 4), (unique, 0x1000011f, 4)` | Floating-point multiplication |
| | | | | | |
| 173 | `0x603f91` | **FLOAT_ADD** | `(unique, 0x100000af, 4)` | `(unique, 0x100000df, 4), (unique, 0x100000a3, 4)` | Floating-point addition |
| | | | | | |
| 174 | `0x603fa9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000af, 4), (const, 0x43c80000, 4)` | Floating-point less-than |
| | | | | | |
| 175 | `0x603fb0` | **CBRANCH** | `` | `(ram, 0x603ffd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x603fb6` | **FLOAT_ABS** | `(unique, 0x100001a3, 4)` | `(unique, 0x1000011f, 4)` | Floating-point absolute value |
| | | | | | |
| 177 | `0x603fb8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001a3, 4), (ram, 0x858ca0, 4)` | Floating-point less-than |
| | | | | | |
| 178 | `0x603fc3` | **CBRANCH** | `` | `(ram, 0x603ffd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x603fca` | **CALL** | `` | `(ram, 0x4b1f10, 8), (unique, 0x6600, 4)` | Direct function call |
| 180 | `0x603fca` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x603fca` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x603fca` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x603fca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x603fca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x603fca` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x603fd7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 187 | `0x603fdf` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x603fe7` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 189 | `0x603fe7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x603fe7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x603fe7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x603fe7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x603fe7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x603fe7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 195 | `0x603ff0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x603ff8` | **CALL** | `` | `(ram, 0x4b1f80, 8)` | Direct function call |
| 197 | `0x603ff8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x603ff8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x603ff8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x603ff8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x603ff8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x603ff8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x603ffd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 204 | `0x603ffd` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x603ffd` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x603ffd` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x603ffd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x100000af, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x603ffd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (unique, 0x1000011f, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x603ffd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x603ffd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x603ffd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 212 | `0x603fff` | **CBRANCH** | `` | `(ram, 0x6040a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x604005` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 214 | `0x60400a` | **INT_ADD** | `(unique, 0x10000248, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 215 | `0x60400a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x60400a` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 217 | `0x60400a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x60400a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x60400a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x60400a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x60400a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x60400a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x60400a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000248, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x60400d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x202, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 225 | `0x604012` | **CBRANCH** | `` | `(ram, 0x6040a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x604021` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6819d0, 8)` | Direct function call |
| 227 | `0x604021` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x604021` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x604021` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x604021` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x604021` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x604021` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x604026` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 234 | `0x604028` | **CBRANCH** | `` | `(ram, 0x6040a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x60402b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x61a360, 8), (register, 0x0, 4)` | Direct function call |
| 236 | `0x60402b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x60402b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x60402b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x60402b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x60402b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x60402b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 242 | `0x604033` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 243 | `0x604035` | **CBRANCH** | `` | `(ram, 0x6040a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x604037` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 245 | `0x604039` | **CBRANCH** | `` | `(ram, 0x6040a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x60404d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff98, 4), (const, 0x41800000, 4)` | Floating-point less-than |
| | | | | | |
| 247 | `0x604050` | **CBRANCH** | `` | `(ram, 0x6040a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x604056` | **FLOAT_ABS** | `(unique, 0x100001b6, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Floating-point absolute value |
| | | | | | |
| 249 | `0x604058` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001b6, 4), (ram, 0x858ca0, 4)` | Floating-point less-than |
| | | | | | |
| 250 | `0x604063` | **CBRANCH** | `` | `(ram, 0x6040a9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x604069` | **INT_ADD** | `(unique, 0x1000024c, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 252 | `0x604069` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x604069` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x60406e` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 255 | `0x604076` | **CALL** | `` | `(ram, 0x4b1e20, 8), (register, 0x1c, 4), (unique, 0x17200...` | Direct function call |
| 256 | `0x604076` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x604076` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x604076` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x604076` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x604076` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x604076` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 262 | `0x604083` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 263 | `0x60408b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x604093` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 265 | `0x604093` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x604093` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x604093` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x604093` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x604093` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x604093` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 271 | `0x60409c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x6040a4` | **CALL** | `` | `(ram, 0x4b1f00, 8)` | Direct function call |
| 273 | `0x6040a4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x6040a4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x6040a4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6040a4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6040a4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6040a4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 279 | `0x6040ac` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x6040ac` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x6040ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 282 | `0x6040b0` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 283 | `0x6040ba` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 284 | `0x6040ba` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 285 | `0x6040ba` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 286 | `0x6040ba` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 287 | `0x6040ba` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 288 | `0x6040ba` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 289 | `0x6040ba` | **COPY** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001fc, 4)` | Direct copy/assignment of a value |
| 290 | `0x6040ba` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_ABS** | Floating-point absolute value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |