_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0063f970`

> **Function:** `FUN_0063f970` | **Entry:** `0x63f970` | **Total ops:** 1074

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_0064edd0` | `0x64edd0` | — | [method.md](../FUN_0064edd0_0x64edd0/method.md) | No |
| `FUN_0064ee50` | `0x64ee50` | — | [method.md](../FUN_0064ee50_0x64ee50/method.md) | No |
| `FUN_0064ef00` | `0x64ef00` | — | [method.md](../FUN_0064ef00_0x64ef00/method.md) | No |
| `FUN_0064ef70` | `0x64ef70` | — | [method.md](../FUN_0064ef70_0x64ef70/method.md) | No |
| `FUN_0064f070` | `0x64f070` | — | [method.md](../FUN_0064f070_0x64f070/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_0063e040` | `0x63e040` | — | [method.md](../FUN_0063e040_0x63e040/method.md) | No |
| `FUN_005f7e80` | `0x5f7e80` | — | [method.md](../FUN_005f7e80_0x5f7e80/method.md) | No |
| `FUN_005f69c0` | `0x5f69c0` | — | [method.md](../FUN_005f69c0_0x5f69c0/method.md) | No |
| `FUN_004b5620` | `0x4b5620` | — | [method.md](../FUN_004b5620_0x4b5620/method.md) | No |
| `FUN_0063a110` | `0x63a110` | — | [method.md](../FUN_0063a110_0x63a110/method.md) | No |
| `FUN_004adfd0` | `0x4adfd0` | — | [method.md](../FUN_004adfd0_0x4adfd0/method.md) | No |
| `FUN_005f7470` | `0x5f7470` | — | [method.md](../FUN_005f7470_0x5f7470/method.md) | No |
| `FUN_004ae070` | `0x4ae070` | — | [method.md](../FUN_004ae070_0x4ae070/method.md) | No |
| `FUN_005f7f40` | `0x5f7f40` | — | [method.md](../FUN_005f7f40_0x5f7f40/method.md) | No |
| `FUN_006d1c40` | `0x6d1c40` | — | [method.md](../FUN_006d1c40_0x6d1c40/method.md) | No |
| `FUN_0064f1e0` | `0x64f1e0` | — | [method.md](../FUN_0064f1e0_0x64f1e0/method.md) | No |
| `FUN_0064ee10` | `0x64ee10` | — | [method.md](../FUN_0064ee10_0x64ee10/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00648620` | `0x648620` | — | [method.md](../FUN_00648620_0x648620/method.md) | No |
| `FUN_00600e20` | `0x600e20` | — | [method.md](../FUN_00600e20_0x600e20/method.md) | No |
| `FUN_004ad250` | `0x4ad250` | — | [method.md](../FUN_004ad250_0x4ad250/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004b8300` | `0x4b8300` | — | [method.md](../FUN_004b8300_0x4b8300/method.md) | No |
| `FUN_004ad330` | `0x4ad330` | — | [method.md](../FUN_004ad330_0x4ad330/method.md) | No |
| `FUN_00648b90` | `0x648b90` | — | [method.md](../FUN_00648b90_0x648b90/method.md) | No |
| `FUN_00401d78` | `0x401d78` | — | [method.md](../FUN_00401d78_0x401d78/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |
| float | float | — |
| byte * | byte | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63f970` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x63f972` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x841ea5, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x63f97d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x63f97d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x63f99c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 5 | `0x63f99c` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x63f99c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100005b7, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x63f99c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x63f99c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x63f99c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x63f99c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x63f99c` | **COPY** | `(unique, 0x100005b7, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x63f9a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x63f9a3` | **CBRANCH** | `` | `(ram, 0x63f9cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x63f9a5` | **INT_ADD** | `(unique, 0x100005bb, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 15 | `0x63f9a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x63f9a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x63f9a8` | **INT_ADD** | `(unique, 0x100005bf, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 18 | `0x63f9a8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x63f9a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x63f9ab` | **INT_ADD** | `(unique, 0x100005c3, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 21 | `0x63f9ab` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x63f9ae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x63f9b2` | **FLOAT_MULT** | `(unique, 0x100001a1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x63f9b6` | **FLOAT_MULT** | `(unique, 0x1000017d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x63f9b8` | **FLOAT_ADD** | `(unique, 0x10000181, 4)` | `(unique, 0x1000017d, 4), (unique, 0x100001a1, 4)` | Floating-point addition |
| | | | | | |
| 26 | `0x63f9be` | **FLOAT_SQRT** | `(unique, 0x10000195, 4)` | `(unique, 0x10000181, 4)` | Floating-point square root |
| | | | | | |
| 27 | `0x63f9c8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3dcccccd, 4), (unique, 0x10000195, 4)` | Floating-point less-than |
| | | | | | |
| 28 | `0x63f9cb` | **CBRANCH** | `` | `(ram, 0x63fa00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x63f9cf` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 30 | `0x63f9cf` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x63f9cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x63f9cf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x63f9cf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x63f9cf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x63f9cf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x63f9d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x63f9d6` | **CBRANCH** | `` | `(ram, 0x63fa2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x63f9d8` | **INT_ADD** | `(unique, 0x100005c7, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 39 | `0x63f9d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x63f9d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x63f9db` | **INT_ADD** | `(unique, 0x100005cb, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 42 | `0x63f9db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x63f9db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x63f9de` | **INT_ADD** | `(unique, 0x100005cf, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 45 | `0x63f9de` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x63f9e1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 47 | `0x63f9e5` | **FLOAT_MULT** | `(unique, 0x100001f9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 48 | `0x63f9e9` | **FLOAT_MULT** | `(unique, 0x100001d5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 49 | `0x63f9eb` | **FLOAT_ADD** | `(unique, 0x100001d9, 4)` | `(unique, 0x100001d5, 4), (unique, 0x100001f9, 4)` | Floating-point addition |
| | | | | | |
| 50 | `0x63f9f1` | **FLOAT_SQRT** | `(unique, 0x100001ed, 4)` | `(unique, 0x100001d9, 4)` | Floating-point square root |
| | | | | | |
| 51 | `0x63f9fb` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3e4ccccd, 4), (unique, 0x100001ed, 4)` | Floating-point less-than |
| | | | | | |
| 52 | `0x63f9fe` | **CBRANCH** | `` | `(ram, 0x63fa2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x63fa00` | **INT_ADD** | `(unique, 0x100006f3, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 54 | `0x63fa00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x63fa00` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x63fa00` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x63fa00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x63fa00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x63fa00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x63fa00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x63fa03` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 62 | `0x63fa08` | **INT_ADD** | `(unique, 0x100006f7, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 63 | `0x63fa08` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 64 | `0x63fa08` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x63fa08` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x63fa08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x63fa0b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 68 | `0x63fa0b` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x63fa0b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x63fa0b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x63fa0b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x63fa0b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x63fa10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x63fa15` | **CBRANCH** | `` | `(ram, 0x63fa21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x63fa17` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x63fa1c` | **BRANCH** | `` | `(ram, 0x640132, 1)` | Unconditional jump to target address |
| | | | | | |
| 77 | `0x63fa21` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0xd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x63fa26` | **BRANCH** | `` | `(ram, 0x640132, 1)` | Unconditional jump to target address |
| | | | | | |
| 79 | `0x63fa2b` | **INT_ADD** | `(unique, 0x100005d3, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 80 | `0x63fa2b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x63fa2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x63fa2e` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 83 | `0x63fa2e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x63fa30` | **CBRANCH** | `` | `(ram, 0x63fa80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x63fa32` | **INT_ADD** | `(unique, 0x100006df, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 86 | `0x63fa32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x63fa32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x63fa35` | **INT_ADD** | `(unique, 0x100006e3, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 89 | `0x63fa35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x63fa35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x63fa3a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x64edd0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 92 | `0x63fa3a` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x63fa3a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x63fa3a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x63fa3a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x63fa3a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x63fa42` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 98 | `0x63fa45` | **CBRANCH** | `` | `(ram, 0x63fa72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x63fa47` | **INT_ADD** | `(unique, 0x100006eb, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 100 | `0x63fa47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x63fa47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x63fa4a` | **INT_ADD** | `(unique, 0x100006ef, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 103 | `0x63fa4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x63fa4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x63fa4f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x64ee50, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 106 | `0x63fa4f` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x63fa4f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x63fa4f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x63fa4f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x63fa4f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x63fa57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x63fa5c` | **CBRANCH** | `` | `(ram, 0x63fa68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x63fa5e` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x322, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x63fa63` | **BRANCH** | `` | `(ram, 0x640132, 1)` | Unconditional jump to target address |
| | | | | | |
| 115 | `0x63fa68` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x323, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x63fa6d` | **BRANCH** | `` | `(ram, 0x640132, 1)` | Unconditional jump to target address |
| | | | | | |
| 117 | `0x63fa72` | **INT_ADD** | `(unique, 0x100006e7, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 118 | `0x63fa72` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x63fa72` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 120 | `0x63fa72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 121 | `0x63fa72` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x63fa72` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x63fa72` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x63fa76` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x63fa7b` | **BRANCH** | `` | `(ram, 0x640130, 1)` | Unconditional jump to target address |
| | | | | | |
| 126 | `0x63fa80` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 127 | `0x63fa80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 128 | `0x63fa82` | **CBRANCH** | `` | `(ram, 0x63fa9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x63fa84` | **INT_ADD** | `(unique, 0x100005d7, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 130 | `0x63fa84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x63fa84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x63fa87` | **INT_ADD** | `(unique, 0x100005db, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 133 | `0x63fa87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x63fa87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x63fa8d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x64ef00, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 136 | `0x63fa8d` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x63fa8d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x63fa8d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x63fa8d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x63fa8d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x63fa8d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x63fa95` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 143 | `0x63fa97` | **CBRANCH** | `` | `(ram, 0x64013b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x63fa9d` | **INT_ADD** | `(unique, 0x100005df, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 145 | `0x63fa9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x63fa9d` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x63fa9d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x63fa9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x63fa9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x63fa9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x63fa9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x63fa9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x63faa0` | **INT_ADD** | `(unique, 0x100005e3, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 154 | `0x63faa0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 155 | `0x63faa0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x63faab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 157 | `0x63faad` | **CBRANCH** | `` | `(ram, 0x63fe36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x63fab3` | **INT_ADD** | `(unique, 0x100005e7, 4)` | `(unique, 0x17200, 4), (const, 0x594, 4)` | Integer addition |
| 159 | `0x63fab3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 160 | `0x63fab3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 161 | `0x63fab3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x63faba` | **CBRANCH** | `` | `(ram, 0x63fe36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x63fac0` | **INT_ADD** | `(unique, 0x1000065b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 164 | `0x63fac0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x63fac0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x63fac5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x64edd0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 167 | `0x63fac5` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x63fac5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x63fac5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x63fac5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x63fac5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x63facd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 173 | `0x63fad0` | **CBRANCH** | `` | `(ram, 0x63fb2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x63fad2` | **INT_ADD** | `(unique, 0x100006bf, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 175 | `0x63fad2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x63fad2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x63fad5` | **INT_ADD** | `(unique, 0x100006c3, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 178 | `0x63fad5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x63fad5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x63fada` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x64ee50, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 181 | `0x63fada` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x63fada` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x63fada` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x63fada` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x63fada` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x63fae2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 187 | `0x63fae4` | **CBRANCH** | `` | `(ram, 0x63fb23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x63fae6` | **INT_ADD** | `(unique, 0x100006c7, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 189 | `0x63fae6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x63fae6` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Bitwise AND |
| 191 | `0x63fae6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 192 | `0x63fae6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x63faea` | **CBRANCH** | `` | `(ram, 0x63fb18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x63faec` | **INT_ADD** | `(unique, 0x100006cb, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 195 | `0x63faec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x63faec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x63faef` | **INT_ADD** | `(unique, 0x100006cf, 4)` | `(unique, 0x17200, 4), (const, 0x384, 4)` | Integer addition |
| 198 | `0x63faef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 199 | `0x63faef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x63faf5` | **INT_ADD** | `(unique, 0x100006d3, 4)` | `(unique, 0x17200, 4), (const, 0xde, 4)` | Integer addition |
| 201 | `0x63faf5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 202 | `0x63faf5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x63faff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x13, 1)` | Integer equality comparison (==) |
| | | | | | |
| 204 | `0x63fb02` | **CBRANCH** | `` | `(ram, 0x63fb18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x63fb04` | **INT_ADD** | `(unique, 0x100006d7, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 206 | `0x63fb04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x63fb04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 208 | `0x63fb04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x63fb08` | **CBRANCH** | `` | `(ram, 0x63fb18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x63fb0a` | **INT_ADD** | `(unique, 0x100006db, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 211 | `0x63fb0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 212 | `0x63fb0a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x63fb10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 214 | `0x63fb12` | **CBRANCH** | `` | `(ram, 0x64012a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x63fb19` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x322, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x63fb1e` | **BRANCH** | `` | `(ram, 0x640130, 1)` | Unconditional jump to target address |
| | | | | | |
| 217 | `0x63fb24` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x323, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x63fb29` | **BRANCH** | `` | `(ram, 0x640130, 1)` | Unconditional jump to target address |
| | | | | | |
| 219 | `0x63fb2e` | **INT_ADD** | `(unique, 0x1000065f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 220 | `0x63fb2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x63fb2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x63fb31` | **INT_ADD** | `(unique, 0x10000663, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 223 | `0x63fb31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x63fb31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000663, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x63fb36` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x64ef70, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 226 | `0x63fb36` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x63fb36` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x63fb36` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x63fb36` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x63fb36` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 231 | `0x63fb3e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 232 | `0x63fb40` | **CBRANCH** | `` | `(ram, 0x63fe19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x63fb46` | **INT_ADD** | `(unique, 0x1000066b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 234 | `0x63fb46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x63fb46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x63fb49` | **INT_ADD** | `(unique, 0x1000066f, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 237 | `0x63fb49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 238 | `0x63fb49` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x63fb4e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x64f070, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 240 | `0x63fb4e` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x63fb4e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x63fb4e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x63fb4e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x63fb4e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 245 | `0x63fb56` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 246 | `0x63fb58` | **INT_ADD** | `(unique, 0x10000673, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 247 | `0x63fb58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000673, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x63fb5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 249 | `0x63fb5b` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x63fb5b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 251 | `0x63fb5e` | **CBRANCH** | `` | `(ram, 0x63fb68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x63fb63` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6600, 4)` | Direct function call |
| 253 | `0x63fb63` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x63fb63` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x63fb63` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x63fb63` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x63fb63` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 258 | `0x63fb68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 259 | `0x63fb68` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x63fb68` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x63fb68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x63fb68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x63fb68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 264 | `0x63fb6b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 265 | `0x63fb6d` | **CBRANCH** | `` | `(ram, 0x63fc2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x63fb73` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 267 | `0x63fb73` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x63fb73` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x63fb73` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x63fb73` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x63fb73` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 272 | `0x63fb78` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 273 | `0x63fb7a` | **CBRANCH** | `` | `(ram, 0x63fc2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x63fb80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a8a0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 275 | `0x63fb87` | **CBRANCH** | `` | `(ram, 0x63fc2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x63fb95` | **CALL** | `` | `(ram, 0x63e040, 8), (const, 0x516, 4), (stack, 0x4, 4)` | Direct function call |
| 277 | `0x63fb95` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x63fb95` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x63fb95` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x63fb95` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x63fb95` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 282 | `0x63fb9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 283 | `0x63fba2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7e80, 8), (unique, 0x17200, 4)` | Direct function call |
| 284 | `0x63fba2` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x63fba2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x63fba2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x63fba2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x63fba2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 289 | `0x63fbac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 290 | `0x63fbae` | **CBRANCH** | `` | `(ram, 0x64013b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x63fbb4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 292 | `0x63fbbb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f69c0, 8), (unique, 0x17200, 4)` | Direct function call |
| 293 | `0x63fbbb` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x63fbbb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x63fbbb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x63fbbb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x63fbbb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 298 | `0x63fbc0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 299 | `0x63fbc2` | **CBRANCH** | `` | `(ram, 0x64013b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x63fbca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4b5620, 8), (const, 0xc, 4)` | Direct function call |
| 301 | `0x63fbca` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x63fbca` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x63fbca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x63fbca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x63fbca` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 306 | `0x63fbd6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 307 | `0x63fbd8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 308 | `0x63fbe0` | **CBRANCH** | `` | `(ram, 0x63fbeb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 309 | `0x63fbe4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63a110, 8)` | Direct function call |
| 310 | `0x63fbe4` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x63fbe4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x63fbe4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x63fbe4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x63fbe4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 315 | `0x63fbe9` | **BRANCH** | `` | `(ram, 0x63fbed, 1)` | Unconditional jump to target address |
| | | | | | |
| 316 | `0x63fbeb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 317 | `0x63fbed` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x63fbed` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x63fbed` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x63fbed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x63fbed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 322 | `0x63fbee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 323 | `0x63fbf6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 324 | `0x63fbfe` | **CALL** | `` | `(ram, 0x4adfd0, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 325 | `0x63fbfe` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x63fbfe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x63fbfe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x63fbfe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x63fbfe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 330 | `0x63fc03` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 331 | `0x63fc0b` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x63fc0b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x63fc0b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x63fc0b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x63fc0b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x63fc0b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 337 | `0x63fc13` | **CALL** | `` | `(ram, 0x5f7470, 8), (unique, 0x7600, 4)` | Direct function call |
| 338 | `0x63fc13` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x63fc13` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x63fc13` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x63fc13` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x63fc13` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 343 | `0x63fc1c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 344 | `0x63fc24` | **CALL** | `` | `(ram, 0x4ae070, 8)` | Direct function call |
| 345 | `0x63fc24` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x63fc24` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x63fc24` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x63fc24` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x63fc24` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 350 | `0x63fc29` | **BRANCH** | `` | `(ram, 0x64013b, 1)` | Unconditional jump to target address |
| | | | | | |
| 351 | `0x63fc2e` | **INT_ADD** | `(unique, 0x10000677, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 352 | `0x63fc2e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 353 | `0x63fc2e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 354 | `0x63fc2e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 355 | `0x63fc2e` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x63fc2e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x63fc2e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x63fc2e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x63fc2e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x63fc2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000677, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x63fc32` | **CBRANCH** | `` | `(ram, 0x63fce0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 362 | `0x63fc38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 363 | `0x63fc3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 364 | `0x63fc3d` | **CBRANCH** | `` | `(ram, 0x63fc5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 365 | `0x63fc41` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f7f40, 8), (unique, 0x17200, 4), (stack, 0x4, 4)` | Direct function call |
| 366 | `0x63fc41` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x63fc41` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x63fc41` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x63fc41` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x63fc41` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 371 | `0x63fc49` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 372 | `0x63fc4b` | **CBRANCH** | `` | `(ram, 0x63fc5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 373 | `0x63fc4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 374 | `0x63fc50` | **INT_ADD** | `(unique, 0x1000067b, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 375 | `0x63fc50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 376 | `0x63fc50` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000000, 4)` | Bitwise AND |
| 377 | `0x63fc50` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 378 | `0x63fc50` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000067b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x63fc5a` | **CBRANCH** | `` | `(ram, 0x63fcda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 380 | `0x63fc5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 381 | `0x63fc5c` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x63fc5c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x63fc5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x63fc5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x63fc5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 386 | `0x63fc5f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 387 | `0x63fc61` | **CBRANCH** | `` | `(ram, 0x63fc80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 388 | `0x63fc63` | **INT_ADD** | `(unique, 0x1000069f, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 389 | `0x63fc63` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 390 | `0x63fc63` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 391 | `0x63fc63` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 392 | `0x63fc63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000069f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x63fc67` | **CBRANCH** | `` | `(ram, 0x63fc80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 394 | `0x63fc6d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d1c40, 8), (unique, 0x17200, 4)` | Direct function call |
| 395 | `0x63fc6d` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x63fc6d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x63fc6d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x63fc6d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x63fc6d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 400 | `0x63fc72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 401 | `0x63fc74` | **CBRANCH** | `` | `(ram, 0x63fc80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 402 | `0x63fc76` | **INT_ADD** | `(unique, 0x100006b7, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 403 | `0x63fc76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 404 | `0x63fc76` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 405 | `0x63fc79` | **INT_ADD** | `(unique, 0x100006bb, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 406 | `0x63fc79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 407 | `0x63fc79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x63fc7e` | **BRANCH** | `` | `(ram, 0x63fcbd, 1)` | Unconditional jump to target address |
| | | | | | |
| 409 | `0x63fc80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 410 | `0x63fc80` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 411 | `0x63fc80` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x63fc80` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x63fc80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x63fc80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x63fc80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 416 | `0x63fc84` | **CBRANCH** | `` | `(ram, 0x64012a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 417 | `0x63fc8a` | **INT_ADD** | `(unique, 0x100006a3, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 418 | `0x63fc8a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 419 | `0x63fc8a` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 420 | `0x63fc8a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 421 | `0x63fc8a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x63fc8e` | **CBRANCH** | `` | `(ram, 0x64012a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 423 | `0x63fc94` | **INT_ADD** | `(unique, 0x100006a7, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 424 | `0x63fc94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 425 | `0x63fc94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x63fc97` | **INT_ADD** | `(unique, 0x100006ab, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 427 | `0x63fc97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 428 | `0x63fc97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 429 | `0x63fc9e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x64f1e0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 430 | `0x63fc9e` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x63fc9e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x63fc9e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x63fc9e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x63fc9e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 435 | `0x63fca3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 436 | `0x63fca6` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0x464, 4)` | Integer addition |
| 437 | `0x63fca6` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 438 | `0x63fca6` | **INT_ADD** | `(unique, 0x100006af, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 439 | `0x63fca6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 440 | `0x63fca6` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100006af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 441 | `0x63fcb0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 442 | `0x63fcb2` | **CBRANCH** | `` | `(ram, 0x64012a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 443 | `0x63fcb8` | **INT_ADD** | `(unique, 0x100006b3, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 444 | `0x63fcb8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 445 | `0x63fcb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 446 | `0x63fcbd` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x64ee10, 8), (stack, 0xffffffffffffff90, 4), (stac...` | Direct function call |
| 447 | `0x63fcbd` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x63fcbd` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x63fcbd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x63fcbd` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x63fcbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x63fcbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x63fcbd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x63fcbd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x63fcbd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x63fcbd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x63fcbd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x63fcbd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 459 | `0x63fcc5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 460 | `0x63fcca` | **CBRANCH** | `` | `(ram, 0x63fe22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 461 | `0x63fcd0` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x326, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 462 | `0x63fcd5` | **BRANCH** | `` | `(ram, 0x640132, 1)` | Unconditional jump to target address |
| | | | | | |
| 463 | `0x63fcda` | **INT_ADD** | `(unique, 0x1000067f, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 464 | `0x63fcda` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 465 | `0x63fcda` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 466 | `0x63fcda` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 467 | `0x63fcda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x63fcde` | **CBRANCH** | `` | `(ram, 0x63fcf1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 469 | `0x63fce0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 470 | `0x63fce0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 471 | `0x63fce0` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x63fce0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x63fce0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x63fce0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x63fce0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 476 | `0x63fce4` | **CBRANCH** | `` | `(ram, 0x63fcf1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 477 | `0x63fce7` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 478 | `0x63fcec` | **BRANCH** | `` | `(ram, 0x640130, 1)` | Unconditional jump to target address |
| | | | | | |
| 479 | `0x63fcf1` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x63fcf1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x63fcf1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x63fcf1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x63fcf1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 484 | `0x63fcf9` | **CALL** | `` | `(ram, 0x63e040, 8), (const, 0x334, 4), (stack, 0x4, 4)` | Direct function call |
| 485 | `0x63fcf9` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x63fcf9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x63fcf9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x63fcf9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x63fcf9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 490 | `0x63fd04` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x14, 4)` | Direct function call |
| 491 | `0x63fd04` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x63fd04` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x63fd04` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x63fd04` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x63fd04` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 496 | `0x63fd10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 497 | `0x63fd12` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 498 | `0x63fd1a` | **CBRANCH** | `` | `(ram, 0x63fd2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 499 | `0x63fd1c` | **INT_ADD** | `(unique, 0x10000683, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 500 | `0x63fd1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 501 | `0x63fd1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000683, 4)` | Type cast without changing bit representation |
| | | | | | |
| 502 | `0x63fd1f` | **INT_ADD** | `(unique, 0x10000687, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 503 | `0x63fd1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 504 | `0x63fd1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000687, 4)` | Type cast without changing bit representation |
| | | | | | |
| 505 | `0x63fd26` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x648620, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 506 | `0x63fd26` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x63fd26` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x63fd26` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x63fd26` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x63fd26` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 511 | `0x63fd2b` | **BRANCH** | `` | `(ram, 0x63fd2f, 1)` | Unconditional jump to target address |
| | | | | | |
| 512 | `0x63fd2d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 513 | `0x63fd2f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x63fd2f` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x63fd2f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x63fd2f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x63fd2f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 518 | `0x63fd3b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 519 | `0x63fd43` | **CALL** | `` | `(ram, 0x600e20, 8), (register, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 520 | `0x63fd43` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x63fd43` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x63fd43` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x63fd43` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x63fd43` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 525 | `0x63fd48` | **INT_ADD** | `(unique, 0x1000068b, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 526 | `0x63fd48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 527 | `0x63fd48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000068b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 528 | `0x63fd4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 529 | `0x63fd4e` | **INT_ADD** | `(unique, 0x1000068f, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 530 | `0x63fd4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 531 | `0x63fd4e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000068f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 532 | `0x63fd54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 533 | `0x63fd56` | **SUBPIECE** | `(register, 0x5, 3)` | `(unique, 0x100005b3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 534 | `0x63fd56` | **PIECE** | `(register, 0x4, 4)` | `(register, 0x5, 3), (register, 0x206, 1)` | Concatenate two values into a larger one |
| 535 | `0x63fd56` | **INT_RIGHT** | `(unique, 0x100005b3, 4)` | `(unique, 0x10000693, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 536 | `0x63fd56` | **CAST** | `(unique, 0x10000693, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 537 | `0x63fd60` | **CALL** | `` | `(ram, 0x4ad250, 8), (unique, 0x17200, 4), (stack, 0x4, 4)...` | Direct function call |
| 538 | `0x63fd60` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x63fd60` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x63fd60` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x63fd60` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x63fd60` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 543 | `0x63fd70` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 544 | `0x63fd78` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 545 | `0x63fd7c` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x1, 4)` | Direct function call |
| 546 | `0x63fd7c` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x63fd7c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x63fd7c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x63fd7c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x63fd7c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 551 | `0x63fd81` | **INT_ADD** | `(unique, 0x10000697, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 552 | `0x63fd81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 553 | `0x63fd81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000697, 4)` | Type cast without changing bit representation |
| | | | | | |
| 554 | `0x63fd84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 555 | `0x63fd87` | **INT_ADD** | `(unique, 0x1000069b, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 556 | `0x63fd87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 557 | `0x63fd87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 558 | `0x63fd87` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000069b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 559 | `0x63fd8d` | **CBRANCH** | `` | `(ram, 0x63fe03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 560 | `0x63fd90` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7e80, 8), (unique, 0x17200, 4)` | Direct function call |
| 561 | `0x63fd90` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x63fd90` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x63fd90` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x63fd90` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x63fd90` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 566 | `0x63fd9a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 567 | `0x63fd9c` | **CBRANCH** | `` | `(ram, 0x63fe03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 568 | `0x63fd9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 569 | `0x63fda5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f69c0, 8), (unique, 0x17200, 4)` | Direct function call |
| 570 | `0x63fda5` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x63fda5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x63fda5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x63fda5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x63fda5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 575 | `0x63fdaa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 576 | `0x63fdac` | **CBRANCH** | `` | `(ram, 0x63fe03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 577 | `0x63fdb0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4b5620, 8), (const, 0x14, 4)` | Direct function call |
| 578 | `0x63fdb0` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x63fdb0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x63fdb0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x63fdb0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x63fdb0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 583 | `0x63fdbc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 584 | `0x63fdbe` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 585 | `0x63fdbe` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0xa, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 586 | `0x63fdc3` | **CBRANCH** | `` | `(ram, 0x63fdce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 587 | `0x63fdc7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4b8300, 8)` | Direct function call |
| 588 | `0x63fdc7` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x63fdc7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x63fdc7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x63fdc7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x63fdc7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x63fdc7` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 594 | `0x63fdcc` | **BRANCH** | `` | `(ram, 0x63fdd0, 1)` | Unconditional jump to target address |
| | | | | | |
| 595 | `0x63fdce` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 596 | `0x63fdd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 597 | `0x63fdd0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x63fdd0` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x63fdd0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x63fdd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x63fdd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x63fdd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 603 | `0x63fdd9` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x9, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 604 | `0x63fdde` | **CALL** | `` | `(ram, 0x4adfd0, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 605 | `0x63fdde` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x63fdde` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x63fdde` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x63fdde` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x63fdde` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x63fdde` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 611 | `0x63fde3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 612 | `0x63fdeb` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0xb, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 613 | `0x63fdf0` | **CALL** | `` | `(ram, 0x5f7470, 8), (unique, 0x7600, 4)` | Direct function call |
| 614 | `0x63fdf0` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x63fdf0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x63fdf0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x63fdf0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x63fdf0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x63fdf0` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 620 | `0x63fdf9` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x9, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 621 | `0x63fdfe` | **CALL** | `` | `(ram, 0x4ae070, 8)` | Direct function call |
| 622 | `0x63fdfe` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x63fdfe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x63fdfe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x63fdfe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x63fdfe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 627 | `0x63fe03` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x63fe03` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x63fe03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x63fe03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 631 | `0x63fe07` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 632 | `0x63fe0f` | **CALL** | `` | `(ram, 0x4ad330, 8)` | Direct function call |
| 633 | `0x63fe0f` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x63fe0f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x63fe0f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x63fe0f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x63fe0f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 638 | `0x63fe14` | **BRANCH** | `` | `(ram, 0x64013b, 1)` | Unconditional jump to target address |
| | | | | | |
| 639 | `0x63fe19` | **INT_ADD** | `(unique, 0x10000667, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 640 | `0x63fe19` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 641 | `0x63fe19` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 642 | `0x63fe19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 643 | `0x63fe19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000667, 4)` | Type cast without changing bit representation |
| | | | | | |
| 644 | `0x63fe20` | **CBRANCH** | `` | `(ram, 0x63fe2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 645 | `0x63fe22` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 646 | `0x63fe22` | **MULTIEQUAL** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (ram, 0x96a8a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x63fe22` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x63fe22` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x63fe22` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x63fe22` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 651 | `0x63fe27` | **BRANCH** | `` | `(ram, 0x640132, 1)` | Unconditional jump to target address |
| | | | | | |
| 652 | `0x63fe2c` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x327, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 653 | `0x63fe31` | **BRANCH** | `` | `(ram, 0x640132, 1)` | Unconditional jump to target address |
| | | | | | |
| 654 | `0x63fe36` | **INT_ADD** | `(unique, 0x100005eb, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 655 | `0x63fe36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 656 | `0x63fe36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 657 | `0x63fe3c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x64ef70, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 658 | `0x63fe3c` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x63fe3c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x63fe3c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x63fe3c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x63fe3c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x63fe3c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 664 | `0x63fe44` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 665 | `0x63fe46` | **CBRANCH** | `` | `(ram, 0x6400ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 666 | `0x63fe4c` | **INT_ADD** | `(unique, 0x100005ef, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 667 | `0x63fe4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 668 | `0x63fe4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 669 | `0x63fe4f` | **INT_ADD** | `(unique, 0x100005f3, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 670 | `0x63fe4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 671 | `0x63fe4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 672 | `0x63fe54` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x64f070, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 673 | `0x63fe54` | **INDIRECT** | `(ram, 0x96a8a0, 4)` | `(ram, 0x96a8a0, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x63fe54` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x63fe54` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x63fe54` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x63fe54` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x63fe54` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 679 | `0x63fe5c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 680 | `0x63fe5e` | **INT_ADD** | `(unique, 0x100005f7, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 681 | `0x63fe5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f7, 4)` | Type cast without changing bit representation |

---

[Next part →](pcode_2.md)