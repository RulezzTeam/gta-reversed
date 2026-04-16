_Part 1 of 9_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0052b730`

> **Function:** `FUN_0052b730` | **Entry:** `0x52b730` | **Total ops:** 7161

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0156d280` | `0x415540` | — | [method.md](../thunk_FUN_0156d280_0x415540/method.md) | No |
| `FUN_0050c360` | `0x50c360` | — | [method.md](../FUN_0050c360_0x50c360/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_00527fa0` | `0x527fa0` | — | [method.md](../FUN_00527fa0_0x527fa0/method.md) | No |
| `FUN_005164a0` | `0x5164a0` | — | [method.md](../FUN_005164a0_0x5164a0/method.md) | No |
| `FUN_00516440` | `0x516440` | — | [method.md](../FUN_00516440_0x516440/method.md) | No |
| `FUN_00516500` | `0x516500` | — | [method.md](../FUN_00516500_0x516500/method.md) | No |
| `FUN_0050b5d0` | `0x50b5d0` | — | [method.md](../FUN_0050b5d0_0x50b5d0/method.md) | No |
| `FUN_0050b6d0` | `0x50b6d0` | — | [method.md](../FUN_0050b6d0_0x50b6d0/method.md) | No |
| `FUN_0050b890` | `0x50b890` | — | [method.md](../FUN_0050b890_0x50b890/method.md) | No |
| `FUN_007ee1d0` | `0x7ee1d0` | — | [method.md](../FUN_007ee1d0_0x7ee1d0/method.md) | No |
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |
| `FUN_00526fc0` | `0x526fc0` | — | [method.md](../FUN_00526fc0_0x526fc0/method.md) | No |
| `FUN_00516560` | `0x516560` | — | [method.md](../FUN_00516560_0x516560/method.md) | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_0050c290` | `0x50c290` | — | [method.md](../FUN_0050c290_0x50c290/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_0040fec0` | `0x40fec0` | — | [method.md](../FUN_0040fec0_0x40fec0/method.md) | No |
| `FUN_0040fe30` | `0x40fe30` | — | [method.md](../FUN_0040fe30_0x40fe30/method.md) | No |
| `FUN_00509df0` | `0x509df0` | — | [method.md](../FUN_00509df0_0x509df0/method.md) | No |
| `FUN_0072dd30` | `0x72dd30` | — | [method.md](../FUN_0072dd30_0x72dd30/method.md) | No |
| `FUN_0056ba00` | `0x56ba00` | — | [method.md](../FUN_0056ba00_0x56ba00/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_006ff410` | `0x6ff410` | — | [method.md](../FUN_006ff410_0x6ff410/method.md) | No |
| `FUN_005150e0` | `0x5150e0` | — | [method.md](../FUN_005150e0_0x5150e0/method.md) | No |
| `FUN_0050afa0` | `0x50afa0` | — | [method.md](../FUN_0050afa0_0x50afa0/method.md) | No |
| `FUN_00515bd0` | `0x515bd0` | — | [method.md](../FUN_00515bd0_0x515bd0/method.md) | No |
| `FUN_007ee2a0` | `0x7ee2a0` | — | [method.md](../FUN_007ee2a0_0x7ee2a0/method.md) | No |
| `FUN_006eb690` | `0x6eb690` | — | [method.md](../FUN_006eb690_0x6eb690/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int * | int | — |
| bool | bool | — |
| short | short | — |
| uint | uint | — |
| undefined4 * | undefined4 | — |
| char | char | — |
| undefined1[10] | undefined1[10 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52b73c` | **CALL** | `` | `(ram, 0x415540, 8)` | Direct function call |
| 1 | `0x52b73c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x52b73c` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x52b73c` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x52b73c` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x52b73c` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x52b73c` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x52b73c` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x52b73c` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x52b73c` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x52b73c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x52b73c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x52b73c` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x52b73c` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x52b73c` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x52b73c` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x52b73c` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x52b73c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x52b73c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x52b73c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x52b73c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x52b73c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x52b73c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x52b73c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x52b73c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x52b73c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x52b73c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x52b73c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x52b73c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x52b73c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x52b73c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x52b73c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x52b73c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x52b73c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x52b73c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x52b73c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x52b73c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x52b73c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x52b73c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x52b73c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x52b73c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x52b741` | **INT_ADD** | `(unique, 0x10000e70, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 42 | `0x52b741` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x52b741` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e70, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x52b746` | **COPY** | `(unique, 0x10000bb4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x52b748` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x52b74a` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x52b752` | **INT_ADD** | `(unique, 0x10000e74, 4)` | `(register, 0x4, 4), (const, 0x2a, 4)` | Integer addition |
| 48 | `0x52b752` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x52b752` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x52b752` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x52b752` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x52b752` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x52b752` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x52b752` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x52b752` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x52b752` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x52b752` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x52b752` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x52b752` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x52b752` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x52b752` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x52b752` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x52b752` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x52b752` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x52b752` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e74, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x52b755` | **CBRANCH** | `` | `(ram, 0x52b75c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x52b757` | **INT_ADD** | `(unique, 0x10000e7c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 68 | `0x52b757` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000e7c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x52b75a` | **BRANCH** | `` | `(ram, 0x52b75f, 1)` | Unconditional jump to target address |
| | | | | | |
| 70 | `0x52b75c` | **INT_ADD** | `(unique, 0x10000e78, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 71 | `0x52b75c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e78, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x52b75f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 73 | `0x52b75f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x52b761` | **INT_ADD** | `(unique, 0x10000e80, 4)` | `(register, 0x4, 4), (const, 0x848, 4)` | Integer addition |
| 75 | `0x52b761` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e80, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x52b767` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 77 | `0x52b767` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x52b767` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x52b767` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x52b767` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x52b767` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x52b767` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x52b767` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x52b767` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x52b767` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x52b767` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x52b767` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x52b767` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x52b767` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x52b767` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x52b767` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x52b767` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x52b769` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x52b769` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x52b76c` | **INT_ADD** | `(unique, 0x10000e84, 4)` | `(register, 0x4, 4), (const, 0x84c, 4)` | Integer addition |
| 96 | `0x52b76c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 97 | `0x52b76c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x52b76c` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x52b76c` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x52b76c` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x52b76c` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x52b76c` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x52b76c` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x52b76c` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x52b76c` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x52b76c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x52b76c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x52b76c` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x52b76c` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x52b76c` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x52b76c` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x52b76c` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x52b76c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e84, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x52b76f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x52b76f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x52b772` | **INT_ADD** | `(unique, 0x10000e88, 4)` | `(register, 0x4, 4), (const, 0x850, 4)` | Integer addition |
| 117 | `0x52b772` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 118 | `0x52b772` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x52b772` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x52b772` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x52b772` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x52b772` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x52b772` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x52b772` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x52b772` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x52b772` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x52b772` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x52b772` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x52b772` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x52b772` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x52b772` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x52b772` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x52b772` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x52b772` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e88, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x52b775` | **INT_ADD** | `(unique, 0x10000e8c, 4)` | `(register, 0x4, 4), (const, 0x2b, 4)` | Integer addition |
| 136 | `0x52b775` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x52b775` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 138 | `0x52b775` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e8c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x52b779` | **CBRANCH** | `` | `(ram, 0x52b78a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x52b77b` | **INT_ADD** | `(unique, 0x10000e90, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 141 | `0x52b77b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x52b77b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 143 | `0x52b77b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e90, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x52b77f` | **CBRANCH** | `` | `(ram, 0x52b78a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x52b781` | **INT_ADD** | `(unique, 0x10000e94, 4)` | `(register, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 146 | `0x52b781` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 147 | `0x52b781` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 148 | `0x52b781` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e94, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x52b788` | **CBRANCH** | `` | `(ram, 0x52b791, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x52b78c` | **CALL** | `` | `(ram, 0x50c360, 8)` | Direct function call |
| 151 | `0x52b78c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x52b78c` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x52b78c` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x52b78c` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x52b78c` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x52b78c` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x52b78c` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x52b78c` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x52b78c` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x52b78c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x52b78c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x52b78c` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x52b78c` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x52b78c` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x52b78c` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x52b78c` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x52b78c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x52b78c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x52b78c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x52b78c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x52b78c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x52b78c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x52b78c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x52b78c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x52b78c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x52b78c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x52b78c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x52b78c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x52b78c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x52b78c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x52b78c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x52b78c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x52b78c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x52b78c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x52b78c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x52b78c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x52b78c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x52b78c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x52b78c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x52b78c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x52b78c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 192 | `0x52b791` | **INT_ADD** | `(unique, 0x10000e98, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 193 | `0x52b791` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 194 | `0x52b791` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x52b791` | **MULTIEQUAL** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (ram, 0x8ccf20, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x52b791` | **MULTIEQUAL** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (ram, 0x8cd800, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x52b791` | **MULTIEQUAL** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (ram, 0x8d5038, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x52b791` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x52b791` | **MULTIEQUAL** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (ram, 0xb5f853, 1)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x52b791` | **MULTIEQUAL** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (ram, 0xb6ec30, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x52b791` | **MULTIEQUAL** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (ram, 0xb70142, 1)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x52b791` | **MULTIEQUAL** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (ram, 0xb70143, 1)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x52b791` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x52b791` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x52b791` | **MULTIEQUAL** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (ram, 0xc3ef9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x52b791` | **MULTIEQUAL** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (ram, 0xc3efa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x52b791` | **MULTIEQUAL** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (ram, 0xc73c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x52b791` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x52b791` | **MULTIEQUAL** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (ram, 0xc81330, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x52b791` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x52b791` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x52b791` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x52b791` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x52b791` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x52b791` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x52b791` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x52b791` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x52b791` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x52b791` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x52b791` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x52b791` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x52b791` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x52b791` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x52b791` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x52b791` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x52b791` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x52b791` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x52b791` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x52b791` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x52b791` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x52b791` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x52b791` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x52b791` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x52b791` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x52b791` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e98, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x52b797` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 237 | `0x52b799` | **INT_ADD** | `(unique, 0x10000e9c, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 238 | `0x52b799` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e9c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x52b79f` | **CBRANCH** | `` | `(ram, 0x52b7b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x52b7a3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 241 | `0x52b7a3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x52b7a3` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x52b7a3` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x52b7a3` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x52b7a3` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x52b7a3` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x52b7a3` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x52b7a3` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x52b7a3` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x52b7a3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x52b7a3` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x52b7a3` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x52b7a3` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x52b7a3` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x52b7a3` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x52b7a3` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x52b7a3` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x52b7a3` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x52b7a3` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x52b7a3` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x52b7a3` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x52b7a3` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x52b7a3` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x52b7a3` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x52b7a3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x52b7a3` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x52b7a3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x52b7a3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x52b7a3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x52b7a3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x52b7a3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x52b7a3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x52b7a3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x52b7a3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x52b7a3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x52b7a3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x52b7a3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x52b7a3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x52b7a3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x52b7a3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x52b7a3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 282 | `0x52b7ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 283 | `0x52b7ae` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x52b7ae` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x52b7ae` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x52b7ae` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x52b7ae` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x52b7ae` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x52b7ae` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x52b7ae` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x52b7ae` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x52b7ae` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x52b7ae` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x52b7ae` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x52b7ae` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x52b7ae` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x52b7ae` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x52b7ae` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 299 | `0x52b7b0` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| 300 | `0x52b7b0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x52b7b0` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x52b7b0` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x52b7b0` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x52b7b0` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x52b7b0` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x52b7b0` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x52b7b0` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x52b7b0` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x52b7b0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x52b7b0` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x52b7b0` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x52b7b0` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x52b7b0` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x52b7b0` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x52b7b0` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x52b7b0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x52b7b0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x52b7b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x52b7b0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x52b7b0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x52b7b0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x52b7b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x52b7b0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x52b7b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x52b7b0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x52b7b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x52b7b0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x52b7b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x52b7b0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x52b7b0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x52b7b0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x52b7b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x52b7b0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x52b7b0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x52b7b0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x52b7b0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x52b7b0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x52b7b0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x52b7b0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x52b7b0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 341 | `0x52b7b5` | **INT_ADD** | `(unique, 0x10000ea0, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 342 | `0x52b7b5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 343 | `0x52b7b5` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 344 | `0x52b7b5` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x52b7b5` | **MULTIEQUAL** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (ram, 0x8ccf20, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x52b7b5` | **MULTIEQUAL** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (ram, 0x8cd800, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x52b7b5` | **MULTIEQUAL** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (ram, 0x8d5038, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x52b7b5` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x52b7b5` | **MULTIEQUAL** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (ram, 0xb5f853, 1)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x52b7b5` | **MULTIEQUAL** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (ram, 0xb6ec30, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x52b7b5` | **MULTIEQUAL** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (ram, 0xb70142, 1)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x52b7b5` | **MULTIEQUAL** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (ram, 0xb70143, 1)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x52b7b5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x52b7b5` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x52b7b5` | **MULTIEQUAL** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (ram, 0xc3ef9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x52b7b5` | **MULTIEQUAL** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (ram, 0xc3efa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x52b7b5` | **MULTIEQUAL** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (ram, 0xc73c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x52b7b5` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x52b7b5` | **MULTIEQUAL** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (ram, 0xc81330, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x52b7b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x52b7b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x52b7b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x52b7b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x52b7b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x52b7b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x52b7b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x52b7b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x52b7b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x52b7b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x52b7b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x52b7b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x52b7b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x52b7b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x52b7b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x52b7b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x52b7b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x52b7b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x52b7b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x52b7b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x52b7b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x52b7b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x52b7b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x52b7b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x52b7b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x52b7b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ea0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x52b7b9` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 387 | `0x52b7bf` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x390, 4)` | Integer addition |
| 388 | `0x52b7bf` | **INT_ADD** | `(unique, 0x10000ea4, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 389 | `0x52b7bf` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000ea4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x52b7c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 391 | `0x52b7c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 392 | `0x52b7c8` | **CBRANCH** | `` | `(ram, 0x52b7ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 393 | `0x52b7ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 394 | `0x52b7cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 395 | `0x52b7cc` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x52b7cc` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x52b7cc` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x52b7cc` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x52b7cc` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x52b7cc` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x52b7cc` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x52b7cc` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x52b7cc` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x52b7cc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x52b7cc` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x52b7cc` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x52b7cc` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x52b7cc` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x52b7cc` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x52b7cc` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 411 | `0x52b7ce` | **INT_ADD** | `(unique, 0x10000ea8, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 412 | `0x52b7ce` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 413 | `0x52b7ce` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 414 | `0x52b7ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ea8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x52b7d2` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 416 | `0x52b7df` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x390, 4)` | Integer addition |
| 417 | `0x52b7df` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 418 | `0x52b7e7` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x7d00, 4)` | Direct function call |
| 419 | `0x52b7e7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x52b7e7` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x52b7e7` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x52b7e7` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x52b7e7` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x52b7e7` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x52b7e7` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x52b7e7` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x52b7e7` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x52b7e7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x52b7e7` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x52b7e7` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x52b7e7` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x52b7e7` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x52b7e7` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x52b7e7` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x52b7e7` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x52b7e7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x52b7e7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x52b7e7` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x52b7e7` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x52b7e7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x52b7e7` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x52b7e7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x52b7e7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x52b7e7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x52b7e7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x52b7e7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x52b7e7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x52b7e7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x52b7e7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x52b7e7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x52b7e7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x52b7e7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x52b7e7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x52b7e7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x52b7e7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x52b7e7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x52b7e7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x52b7e7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x52b7e7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 460 | `0x52b7ec` | **INT_ADD** | `(unique, 0x10000eac, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 461 | `0x52b7ec` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 462 | `0x52b7ec` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 463 | `0x52b7ec` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x52b7ec` | **MULTIEQUAL** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (ram, 0x8ccf20, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x52b7ec` | **MULTIEQUAL** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (ram, 0x8cd800, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x52b7ec` | **MULTIEQUAL** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (ram, 0x8d5038, 4)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x52b7ec` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x52b7ec` | **MULTIEQUAL** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (ram, 0xb5f853, 1)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x52b7ec` | **MULTIEQUAL** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (ram, 0xb6ec30, 4)` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x52b7ec` | **MULTIEQUAL** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (ram, 0xb70142, 1)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x52b7ec` | **MULTIEQUAL** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (ram, 0xb70143, 1)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x52b7ec` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x52b7ec` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x52b7ec` | **MULTIEQUAL** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (ram, 0xc3ef9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x52b7ec` | **MULTIEQUAL** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (ram, 0xc3efa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x52b7ec` | **MULTIEQUAL** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (ram, 0xc73c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x52b7ec` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x52b7ec` | **MULTIEQUAL** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (ram, 0xc81330, 4)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x52b7ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x52b7ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x52b7ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x52b7ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x52b7ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x52b7ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x52b7ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x52b7ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x52b7ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x52b7ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x52b7ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x52b7ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x52b7ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x52b7ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x52b7ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x52b7ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x52b7ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x52b7ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x52b7ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x52b7ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x52b7ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x52b7ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x52b7ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x52b7ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x52b7ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x52b7ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000eac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 505 | `0x52b7f0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 506 | `0x52b7f1` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x80000001, 4)` | Bitwise AND |
| | | | | | |
| 507 | `0x52b7fe` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 508 | `0x52b804` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x390, 4)` | Integer addition |
| 509 | `0x52b804` | **INT_ADD** | `(unique, 0x10000eb0, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 510 | `0x52b804` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000eb0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 511 | `0x52b80b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 512 | `0x52b80b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 513 | `0x52b80d` | **CBRANCH** | `` | `(ram, 0x52b83e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 514 | `0x52b80f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 515 | `0x52b811` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 516 | `0x52b811` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x52b811` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x52b811` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x52b811` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x52b811` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x52b811` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x52b811` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x52b811` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x52b811` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x52b811` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x52b811` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x52b811` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x52b811` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x52b811` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x52b811` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x52b811` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 532 | `0x52b813` | **INT_ADD** | `(unique, 0x10000eb4, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 533 | `0x52b813` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 534 | `0x52b813` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 535 | `0x52b813` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000eb4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 536 | `0x52b817` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 537 | `0x52b818` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80000001, 4)` | Bitwise AND |
| | | | | | |
| 538 | `0x52b824` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 539 | `0x52b831` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x390, 4)` | Integer addition |
| 540 | `0x52b831` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 541 | `0x52b839` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x7d00, 4)` | Direct function call |
| 542 | `0x52b839` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x52b839` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x52b839` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x52b839` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x52b839` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x52b839` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x52b839` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x52b839` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x52b839` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x52b839` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x52b839` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x52b839` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x52b839` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x52b839` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x52b839` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x52b839` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x52b839` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x52b839` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x52b839` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x52b839` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x52b839` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x52b839` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x52b839` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x52b839` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x52b839` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x52b839` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x52b839` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x52b839` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x52b839` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x52b839` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x52b839` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x52b839` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x52b839` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x52b839` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x52b839` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x52b839` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x52b839` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x52b839` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x52b839` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x52b839` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x52b839` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 583 | `0x52b83e` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x52b83e` | **MULTIEQUAL** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (ram, 0x8ccf20, 4)` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x52b83e` | **MULTIEQUAL** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (ram, 0x8cd800, 4)` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x52b83e` | **MULTIEQUAL** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (ram, 0x8d5038, 4)` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x52b83e` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x52b83e` | **MULTIEQUAL** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (ram, 0xb5f853, 1)` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x52b83e` | **MULTIEQUAL** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (ram, 0xb6ec30, 4)` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x52b83e` | **MULTIEQUAL** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (ram, 0xb70142, 1)` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x52b83e` | **MULTIEQUAL** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (ram, 0xb70143, 1)` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x52b83e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x52b83e` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x52b83e` | **MULTIEQUAL** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (ram, 0xc3ef9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x52b83e` | **MULTIEQUAL** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (ram, 0xc3efa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x52b83e` | **MULTIEQUAL** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (ram, 0xc73c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x52b83e` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x52b83e` | **MULTIEQUAL** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (ram, 0xc81330, 4)` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x52b83e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x52b83e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x52b83e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x52b83e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x52b83e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x52b83e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x52b83e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x52b83e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x52b83e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x52b83e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x52b83e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x52b83e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x52b83e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x52b83e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x52b83e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x52b83e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x52b83e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x52b83e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x52b83e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x52b83e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x52b83e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x52b83e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x52b83e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x52b83e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x52b83e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 624 | `0x52b840` | **CALL** | `` | `(ram, 0x527fa0, 8)` | Direct function call |
| 625 | `0x52b840` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x52b840` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x52b840` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x52b840` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x52b840` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x52b840` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x52b840` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x52b840` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x52b840` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x52b840` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x52b840` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x52b840` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x52b840` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x52b840` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x52b840` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x52b840` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x52b840` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x52b840` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x52b840` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x52b840` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x52b840` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x52b840` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x52b840` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x52b840` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x52b840` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x52b840` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x52b840` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x52b840` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x52b840` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x52b840` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x52b840` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x52b840` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x52b840` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x52b840` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x52b840` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x52b840` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x52b840` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x52b840` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x52b840` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x52b840` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x52b840` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 666 | `0x52b84a` | **CALL** | `` | `(ram, 0x5164a0, 8)` | Direct function call |
| 667 | `0x52b84a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x52b84a` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x52b84a` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x52b84a` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x52b84a` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x52b84a` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x52b84a` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x52b84a` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x52b84a` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x52b84a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x52b84a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x52b84a` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x52b84a` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x52b84a` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x52b84a` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x52b84a` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x52b84a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x52b84a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x52b84a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x52b84a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x52b84a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x52b84a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x52b84a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x52b84a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x52b84a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x52b84a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x52b84a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x52b84a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x52b84a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x52b84a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x52b84a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x52b84a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x52b84a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x52b84a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x52b84a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x52b84a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x52b84a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x52b84a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x52b84a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x52b84a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x52b84a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 708 | `0x52b854` | **CALL** | `` | `(ram, 0x516440, 8)` | Direct function call |
| 709 | `0x52b854` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x52b854` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x52b854` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x52b854` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x52b854` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x52b854` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x52b854` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x52b854` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x52b854` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x52b854` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x52b854` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x52b854` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x52b854` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x52b854` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x52b854` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x52b854` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x52b854` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x52b854` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x52b854` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x52b854` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x52b854` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x52b854` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x52b854` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x52b854` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x52b854` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x52b854` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x52b854` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x52b854` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x52b854` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x52b854` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x52b854` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x52b854` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x52b854` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x52b854` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x52b854` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x52b854` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x52b854` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x52b854` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x52b854` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x52b854` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x52b854` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 750 | `0x52b85e` | **CALL** | `` | `(ram, 0x516500, 8)` | Direct function call |
| 751 | `0x52b85e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x52b85e` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x52b85e` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x52b85e` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x52b85e` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x52b85e` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x52b85e` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x52b85e` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x52b85e` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x52b85e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x52b85e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x52b85e` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x52b85e` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x52b85e` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x52b85e` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x52b85e` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x52b85e` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x52b85e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x52b85e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x52b85e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x52b85e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x52b85e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x52b85e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x52b85e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x52b85e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x52b85e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x52b85e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x52b85e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x52b85e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x52b85e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x52b85e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x52b85e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x52b85e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x52b85e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x52b85e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x52b85e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x52b85e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x52b85e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x52b85e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x52b85e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x52b85e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 792 | `0x52b863` | **INT_ADD** | `(unique, 0x10000eb8, 4)` | `(register, 0x4, 4), (const, 0x51, 4)` | Integer addition |
| 793 | `0x52b863` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 794 | `0x52b863` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000eb8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 795 | `0x52b866` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 796 | `0x52b868` | **CBRANCH** | `` | `(ram, 0x52b871, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 797 | `0x52b86c` | **CALL** | `` | `(ram, 0x50b5d0, 8)` | Direct function call |
| 798 | `0x52b86c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x52b86c` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x52b86c` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x52b86c` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x52b86c` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x52b86c` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x52b86c` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x52b86c` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x52b86c` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x52b86c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x52b86c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x52b86c` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x52b86c` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x52b86c` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x52b86c` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x52b86c` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x52b86c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x52b86c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x52b86c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x52b86c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x52b86c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x52b86c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x52b86c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x52b86c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x52b86c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x52b86c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x52b86c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x52b86c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x52b86c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x52b86c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x52b86c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x52b86c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x52b86c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x52b86c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x52b86c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x52b86c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x52b86c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x52b86c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x52b86c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x52b86c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x52b86c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 839 | `0x52b871` | **INT_ADD** | `(unique, 0x10000ebc, 4)` | `(register, 0x4, 4), (const, 0x52, 4)` | Integer addition |
| 840 | `0x52b871` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 841 | `0x52b871` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x52b871` | **MULTIEQUAL** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (ram, 0x8ccf20, 4)` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x52b871` | **MULTIEQUAL** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (ram, 0x8cd800, 4)` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x52b871` | **MULTIEQUAL** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (ram, 0x8d5038, 4)` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x52b871` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x52b871` | **MULTIEQUAL** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (ram, 0xb5f853, 1)` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x52b871` | **MULTIEQUAL** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (ram, 0xb6ec30, 4)` | SSA phi-node: merge values from multiple contro... |
| 848 | `0x52b871` | **MULTIEQUAL** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (ram, 0xb70142, 1)` | SSA phi-node: merge values from multiple contro... |
| 849 | `0x52b871` | **MULTIEQUAL** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (ram, 0xb70143, 1)` | SSA phi-node: merge values from multiple contro... |
| 850 | `0x52b871` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 851 | `0x52b871` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 852 | `0x52b871` | **MULTIEQUAL** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (ram, 0xc3ef9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 853 | `0x52b871` | **MULTIEQUAL** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (ram, 0xc3efa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 854 | `0x52b871` | **MULTIEQUAL** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (ram, 0xc73c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 855 | `0x52b871` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 856 | `0x52b871` | **MULTIEQUAL** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (ram, 0xc81330, 4)` | SSA phi-node: merge values from multiple contro... |
| 857 | `0x52b871` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 858 | `0x52b871` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 859 | `0x52b871` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 860 | `0x52b871` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 861 | `0x52b871` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 862 | `0x52b871` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)