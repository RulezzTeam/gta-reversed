_Part 1 of 12_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0041da36`

> **Function:** `FUN_0041da36` | **Entry:** `0x41da36` | **Total ops:** 9305

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_0041caa0` | `0x41caa0` | — | [method.md](../FUN_0041caa0_0x41caa0/method.md) | No |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_0056e120` | `0x56e120` | — | [method.md](../FUN_0056e120_0x56e120/method.md) | No |
| `FUN_0041cd00` | `0x41cd00` | — | [method.md](../FUN_0041cd00_0x41cd00/method.md) | No |
| `FUN_006d8470` | `0x6d8470` | — | [method.md](../FUN_006d8470_0x6d8470/method.md) | No |
| `thunk_FUN_015612e0` | `0x41bfa0` | — | [method.md](../thunk_FUN_015612e0_0x41bfa0/method.md) | No |
| `FUN_0041bf70` | `0x41bf70` | — | [method.md](../FUN_0041bf70_0x41bf70/method.md) | No |
| `thunk_FUN_0156a4a0` | `0x42f870` | — | [method.md](../thunk_FUN_0156a4a0_0x42f870/method.md) | No |
| `FUN_00543540` | `0x543540` | — | [method.md](../FUN_00543540_0x543540/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_006d1d90` | `0x6d1d90` | — | [method.md](../FUN_006d1d90_0x6d1d90/method.md) | No |
| `thunk_FUN_01569a30` | `0x41c760` | — | [method.md](../thunk_FUN_01569a30_0x41c760/method.md) | No |
| `thunk_FUN_0156d300` | `0x41be60` | — | [method.md](../thunk_FUN_0156d300_0x41be60/method.md) | No |
| `FUN_0041d3d0` | `0x41d3d0` | — | [method.md](../FUN_0041d3d0_0x41d3d0/method.md) | No |
| `FUN_0042f5a0` | `0x42f5a0` | — | [method.md](../FUN_0042f5a0_0x42f5a0/method.md) | No |
| `FUN_0056e230` | `0x56e230` | — | [method.md](../FUN_0056e230_0x56e230/method.md) | No |
| `FUN_0072dd50` | `0x72dd50` | — | [method.md](../FUN_0072dd50_0x72dd50/method.md) | No |
| `FUN_0056e090` | `0x56e090` | — | [method.md](../FUN_0056e090_0x56e090/method.md) | No |
| `?` | `0x41cb70` | — | — | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0041bf10` | `0x41bf10` | — | [method.md](../FUN_0041bf10_0x41bf10/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00632bd0` | `0x632bd0` | — | [method.md](../FUN_00632bd0_0x632bd0/method.md) | No |
| `FUN_006402f0` | `0x6402f0` | — | [method.md](../FUN_006402f0_0x6402f0/method.md) | No |
| `FUN_00632d10` | `0x632d10` | — | [method.md](../FUN_00632d10_0x632d10/method.md) | No |
| `FUN_006217d0` | `0x6217d0` | — | [method.md](../FUN_006217d0_0x6217d0/method.md) | No |
| `FUN_004b0a00` | `0x4b0a00` | — | [method.md](../FUN_004b0a00_0x4b0a00/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_005e6280` | `0x5e6280` | — | [method.md](../FUN_005e6280_0x5e6280/method.md) | No |
| `FUN_004b0a50` | `0x4b0a50` | — | [method.md](../FUN_004b0a50_0x4b0a50/method.md) | No |
| `FUN_006d1080` | `0x6d1080` | — | [method.md](../FUN_006d1080_0x6d1080/method.md) | No |
| `thunk_FUN_0156ffb0` | `0x41ca50` | — | [method.md](../thunk_FUN_0156ffb0_0x41ca50/method.md) | No |
| `FUN_0041c9d0` | `0x41c9d0` | — | [method.md](../FUN_0041c9d0_0x41c9d0/method.md) | No |
| `FUN_0040a4ad` | `0x40a4ad` | — | [method.md](../FUN_0040a4ad_0x40a4ad/method.md) | No |
| `FUN_0049d420` | `0x49d420` | — | [method.md](../FUN_0049d420_0x49d420/method.md) | No |
| `thunk_FUN_01569420` | `0x423fc0` | — | [method.md](../thunk_FUN_01569420_0x423fc0/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0041ccb0` | `0x41ccb0` | — | [method.md](../FUN_0041ccb0_0x41ccb0/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_0040fec0` | `0x40fec0` | — | [method.md](../FUN_0040fec0_0x40fec0/method.md) | No |
| `FUN_0040fe30` | `0x40fe30` | — | [method.md](../FUN_0040fe30_0x40fe30/method.md) | No |
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |
| `FUN_00427fe0` | `0x427fe0` | — | [method.md](../FUN_00427fe0_0x427fe0/method.md) | No |
| `FUN_0041cc70` | `0x41cc70` | — | [method.md](../FUN_0041cc70_0x41cc70/method.md) | No |
| `FUN_0040fdb0` | `0x40fdb0` | — | [method.md](../FUN_0040fdb0_0x40fdb0/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00424130` | `0x424130` | — | [method.md](../FUN_00424130_0x424130/method.md) | No |
| `FUN_00601070` | `0x601070` | — | [method.md](../FUN_00601070_0x601070/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| int * | int | — |
| undefined2 | undefined2 | — |
| byte | byte | — |
| void * | void | — |
| short | short | — |
| bool | bool | — |
| char | char | — |
| undefined1 | undefined1 | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41da36` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x41da38` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x837365, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x41da3d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x41da3d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x41da53` | **LOAD** | `(unique, 0x10002539, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x41da53` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x109, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x41da53` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10002539, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 7 | `0x41da59` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 8 | `0x41da5b` | **CBRANCH** | `` | `(ram, 0x41da6e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x41da5d` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 10 | `0x41da60` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10001ef3, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x41da60` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x41da60` | **PTRSUB** | `(unique, 0x10001ef3, 4)` | `(const, 0x0, 4), (const, 0x97d6c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x41da66` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x41da68` | **CBRANCH** | `` | `(ram, 0x420663, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x41da6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x41da6e` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x165, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x41da74` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x41da77` | **CBRANCH** | `` | `(ram, 0x420663, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x41da7d` | **INT_ADD** | `(unique, 0x10002589, 4)` | `(unique, 0x10002585, 4), (const, 0x3ba, 4)` | Integer addition |
| 20 | `0x41da7d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x41da7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3b, 1)` | Integer equality comparison (==) |
| 22 | `0x41da7d` | **CAST** | `(unique, 0x10002585, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 23 | `0x41da7d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002589, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x41da84` | **CBRANCH** | `` | `(ram, 0x41daef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 25 | `0x41da84` | **COPY** | `(unique, 0x1000256d, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 26 | `0x41da84` | **COPY** | `(unique, 0x10002581, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x41da88` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 28 | `0x41da88` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x41da88` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x41da88` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x41da88` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x41da88` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x41da88` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x41da88` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(register, 0x10, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x41da88` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x41da88` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x41da88` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x41da88` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x41da88` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x41da88` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x41da88` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x41da88` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x41da88` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10002581, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x41da88` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x41da88` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x41da8d` | **INT_ADD** | `(unique, 0x1000258d, 4)` | `(register, 0x0, 4), (const, 0x480, 4)` | Integer addition |
| 47 | `0x41da8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 48 | `0x41da8d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000258d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x41da96` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x41da98` | **CBRANCH** | `` | `(ram, 0x41da9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x41da9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 52 | `0x41da9c` | **BRANCH** | `` | `(ram, 0x41daa0, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x41da9e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x41daa0` | **INT_ADD** | `(unique, 0x10002591, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 55 | `0x41daa0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x41daa0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x41daa0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002591, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x41daa4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 59 | `0x41daa4` | **CBRANCH** | `` | `(ram, 0x41dab6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x41daaa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 61 | `0x41daaa` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x41daaa` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x41daaa` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x41daaa` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x41daaa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x41daaa` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x41daaa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x41daaa` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x41daaa` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x41daaa` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x41daaa` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x41daaa` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x41daaa` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x41daaa` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x41daaa` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x41daaa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x41daaa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x41daaa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x41dab2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x41dab4` | **CBRANCH** | `` | `(ram, 0x41daef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 81 | `0x41dab4` | **COPY** | `(unique, 0x10002571, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x41dab6` | **COPY** | `(stack, 0xfffffffffffffd90, 4)` | `(const, 0xc5bb8000, 4)` | Direct copy/assignment of a value |
| 83 | `0x41dab6` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x41dab6` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x41dab6` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x41dab6` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x41dab6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x41dab6` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x41dab6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x41dab6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x41dab6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x41dab6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x41dab6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x41dab6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x41dab6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x41dab6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x41dab6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x41dac2` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xfb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x41dac8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xc5bb800...` | Store value to memory address |
| 100 | `0x41dac8` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x41dac8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x41dac8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x41dac8` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x41dac8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x41dac8` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x41dac8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x41daca` | **COPY** | `(stack, 0xfffffffffffffd94, 4)` | `(const, 0x461c4000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x41dad6` | **COPY** | `(stack, 0xfffffffffffffd98, 4)` | `(const, 0x43fa0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x41dae2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x461c400...` | Store value to memory address |
| 110 | `0x41dae2` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x41dae2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x41dae2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x41dae2` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x41dae2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x41dae2` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x41dae2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x41dae2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xfc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x41dae5` | **INT_ADD** | `(unique, 0x10002599, 4)` | `(unique, 0x10002595, 4), (const, 0x3ba, 4)` | Integer addition |
| 119 | `0x41dae5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x16, 1)` | Store value to memory address |
| 120 | `0x41dae5` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x41dae5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x41dae5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x41dae5` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x41dae5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x41dae5` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x41dae5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x41dae5` | **CAST** | `(unique, 0x10002595, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 128 | `0x41dae5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002599, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x41daec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x43fa000...` | Store value to memory address |
| 130 | `0x41daec` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x41daec` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x41daec` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x41daec` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x41daec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x41daec` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x41daec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x41daec` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xfd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 138 | `0x41daec` | **COPY** | `(unique, 0x10002575, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x41daef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000259d, 4)` | Load value from memory address |
| 140 | `0x41daef` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 141 | `0x41daef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 142 | `0x41daef` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x41daef` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x41daef` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x41daef` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x41daef` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x41daef` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x41daef` | **MULTIEQUAL** | `(unique, 0x10002579, 4)` | `(unique, 0x1000256d, 4), (unique, 0x10002571, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x41daef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x41daef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x41daef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x41daef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x41daef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x41daef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x41daef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x41daef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x41daef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10002581, 4), (stack, 0xfffffffffffffff4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x41daef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x41daef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x41daef` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x10a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 161 | `0x41daef` | **COPY** | `(ram, 0xffdff000, 4)` | `(unique, 0x10002579, 4)` | Direct copy/assignment of a value |
| 162 | `0x41daef` | **CAST** | `(unique, 0x1000259d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x41daf6` | **CBRANCH** | `` | `(ram, 0x41db2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x41daf8` | **INT_ADD** | `(unique, 0x100025a5, 4)` | `(unique, 0x100025a1, 4), (const, 0x3ba, 4)` | Integer addition |
| 165 | `0x41daf8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 166 | `0x41daf8` | **CAST** | `(unique, 0x100025a1, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 167 | `0x41daf8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100025a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x41dafe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 169 | `0x41db00` | **CBRANCH** | `` | `(ram, 0x41db1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x41db02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 171 | `0x41db04` | **CBRANCH** | `` | `(ram, 0x41db1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x41db06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 173 | `0x41db08` | **CBRANCH** | `` | `(ram, 0x41db1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x41db0a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 175 | `0x41db0c` | **CBRANCH** | `` | `(ram, 0x41db1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x41db0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2b, 1)` | Integer equality comparison (==) |
| | | | | | |
| 177 | `0x41db10` | **CBRANCH** | `` | `(ram, 0x41db1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x41db12` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2c, 1)` | Integer equality comparison (==) |
| | | | | | |
| 179 | `0x41db14` | **CBRANCH** | `` | `(ram, 0x41db1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x41db16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x36, 1)` | Integer equality comparison (==) |
| | | | | | |
| 181 | `0x41db18` | **CBRANCH** | `` | `(ram, 0x41db1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x41db1a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x37, 1)` | Integer equality comparison (==) |
| | | | | | |
| 183 | `0x41db1c` | **CBRANCH** | `` | `(ram, 0x41db2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x41db1f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x41caa0, 8), (stack, 0x4, 4)` | Direct function call |
| 185 | `0x41db1f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x41db1f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x41db1f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x41db1f` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x41db1f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x41db1f` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x41db1f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x41db1f` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x41db1f` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x41db1f` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x41db1f` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x41db1f` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x41db1f` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x41db1f` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x41db1f` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x41db1f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x41db1f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x41db1f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x41db27` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100025a9, 4), (register, 0x...` | Store value to memory address |
| 204 | `0x41db27` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x41db27` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x41db27` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x41db27` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x41db27` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x41db27` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x41db27` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x41db27` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0xf4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 212 | `0x41db27` | **CAST** | `(unique, 0x100025a9, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x41db2d` | **INT_ADD** | `(unique, 0x100025b1, 4)` | `(unique, 0x100025ad, 4), (const, 0x36, 4)` | Integer addition |
| 214 | `0x41db2d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x41db2d` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x41db2d` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x41db2d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x41db2d` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x41db2d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x41db2d` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x41db2d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x41db2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x41db2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x41db2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x41db2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x41db2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x41db2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x41db2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x41db2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x41db2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x41db2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x41db2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x41db2d` | **CAST** | `(unique, 0x100025ad, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 234 | `0x41db2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100025b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x41db31` | **INT_RIGHT** | `(unique, 0x10000505, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 236 | `0x41db4a` | **BRANCHIND** | `` | `(unique, 0x10000505, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 237 | `0x41db51` | **INT_ADD** | `(unique, 0x100025bd, 4)` | `(unique, 0x100025b9, 4), (const, 0x3ba, 4)` | Integer addition |
| 238 | `0x41db51` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 239 | `0x41db51` | **CAST** | `(unique, 0x100025b9, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 240 | `0x41db51` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100025bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x41db6b` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 242 | `0x41db72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 243 | `0x41db72` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 244 | `0x41db75` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 245 | `0x41db77` | **CBRANCH** | `` | `(ram, 0x41db82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x41db79` | **INT_ADD** | `(unique, 0x100031cc, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 247 | `0x41db79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100031cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x41db82` | **PTRADD** | `(unique, 0x100031c0, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 249 | `0x41db82` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100031c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x41db8d` | **INT_ADD** | `(unique, 0x100031d0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 251 | `0x41db8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100031d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x41db96` | **PTRADD** | `(unique, 0x100031c4, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 253 | `0x41db96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100031c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x41dba1` | **INT_ADD** | `(unique, 0x100031d4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 255 | `0x41dba1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100031d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x41dba8` | **BRANCH** | `` | `(ram, 0x41dbb1, 1)` | Unconditional jump to target address |
| | | | | | |
| 257 | `0x41dbaa` | **PTRADD** | `(unique, 0x100031c8, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 258 | `0x41dbaa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100031c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x41dbb3` | **INT_ADD** | `(unique, 0x100031bc, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 260 | `0x41dbb3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100031bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x41dbb8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 262 | `0x41dbbb` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x41dbbb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd7c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x41dbbb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x41dbbb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x41dbbb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffda8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 267 | `0x41dbc2` | **CALL** | `(unique, 0x100031d8, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 268 | `0x41dbc2` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x37b6, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x41dbc2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x37b6, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x41dbc2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x37b6, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x41dbc2` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x37b6, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x41dbc2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x37b6, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x41dbc2` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x37b6, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x41dbc2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x37b6, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x41dbc2` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x37b6, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x41dbc2` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x37b6, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x41dbc2` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x37b6, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x41dbc2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37b6, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x41dbc2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x37b6, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x41dbc2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100031d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x41dbc9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffd90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 282 | `0x41dbd0` | **CALL** | `(unique, 0x100031dc, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 283 | `0x41dbd0` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x37c2, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x41dbd0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x37c2, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x41dbd0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x37c2, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x41dbd0` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x37c2, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x41dbd0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x37c2, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x41dbd0` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x37c2, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x41dbd0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x37c2, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x41dbd0` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x37c2, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x41dbd0` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x37c2, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x41dbd0` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x37c2, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x41dbd0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37c2, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x41dbd0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x37c2, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x41dbd0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100031dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x41dbd5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffd9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 297 | `0x41dbde` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 298 | `0x41dbde` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x37ce, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x41dbde` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x37ce, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x41dbde` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x37ce, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x41dbde` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x37ce, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x41dbde` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x37ce, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x41dbde` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x37ce, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x41dbde` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x37ce, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x41dbde` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x37ce, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x41dbde` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x37ce, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x41dbde` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x37ce, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x41dbde` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37ce, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x41dbde` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x37ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 310 | `0x41dbe3` | **INT_ADD** | `(unique, 0x100031e0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 311 | `0x41dbe3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 312 | `0x41dbe3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100031e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x41dbea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 314 | `0x41dbea` | **FLOAT_SUB** | `(unique, 0x10000542, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 315 | `0x41dbea` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 316 | `0x41dbed` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 317 | `0x41dbfb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 318 | `0x41dbfb` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x37f9, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x41dbfb` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x37f9, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x41dbfb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x37f9, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x41dbfb` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x37f9, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x41dbfb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x37f9, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x41dbfb` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x37f9, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x41dbfb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x37f9, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x41dbfb` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x37f9, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x41dbfb` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x37f9, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x41dbfb` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x37f9, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x41dbfb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37f9, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x41dbfb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x37f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 330 | `0x41dc00` | **INT_ADD** | `(unique, 0x100031e4, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 331 | `0x41dc00` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 332 | `0x41dc00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100031e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x41dc03` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 334 | `0x41dc03` | **FLOAT_SUB** | `(unique, 0x1000055a, 4)` | `(unique, 0xa900, 4), (unique, 0x100031e8, 4)` | Floating-point subtraction |
| 335 | `0x41dc03` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 336 | `0x41dc03` | **CAST** | `(unique, 0x100031e8, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x41dc0e` | **INT_ADD** | `(unique, 0x100031f0, 4)` | `(unique, 0x100031ec, 4), (const, 0x3dd, 4)` | Integer addition |
| 338 | `0x41dc0e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 339 | `0x41dc0e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 340 | `0x41dc0e` | **CAST** | `(unique, 0x100031ec, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 341 | `0x41dc0e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100031f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x41dc18` | **FLOAT_MULT** | `(unique, 0x1000055e, 4)` | `(unique, 0x1000055a, 4), (unique, 0x10000542, 4)` | Floating-point multiplication |
| | | | | | |
| 343 | `0x41dc20` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 344 | `0x41dc22` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffd88, 4)` | Load value from memory address |
| 345 | `0x41dc22` | **FLOAT_SUB** | `(unique, 0x1000059a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 346 | `0x41dc24` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 347 | `0x41dc27` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffd80, 4)` | Load value from memory address |
| 348 | `0x41dc27` | **FLOAT_SUB** | `(unique, 0x100005a6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 349 | `0x41dc29` | **FLOAT_MULT** | `(unique, 0x10000592, 4)` | `(unique, 0x100005a6, 4), (unique, 0x1000059a, 4)` | Floating-point multiplication |
| | | | | | |
| 350 | `0x41dc2b` | **FLOAT_ADD** | `(unique, 0x1000056e, 4)` | `(unique, 0x10000592, 4), (unique, 0x1000055e, 4)` | Floating-point addition |
| | | | | | |
| 351 | `0x41dc2d` | **FLOAT_SQRT** | `(unique, 0x10000576, 4)` | `(unique, 0x1000056e, 4)` | Floating-point square root |
| | | | | | |
| 352 | `0x41dc33` | **INT2FLOAT** | `(unique, 0x1000058a, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 353 | `0x41dc39` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000576, 4), (unique, 0x1000058a, 4)` | Floating-point less-than |
| | | | | | |
| 354 | `0x41dc40` | **CBRANCH** | `` | `(ram, 0x41dc6b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 355 | `0x41dc45` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e120, 8), (const, 0xffffffff, 4), (stack, 0x4, 4)` | Direct function call |
| 356 | `0x41dc45` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x38a5, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x41dc45` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x38a5, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x41dc45` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x38a5, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x41dc45` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x38a5, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x41dc45` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x38a5, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x41dc45` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x38a5, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x41dc45` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x38a5, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x41dc45` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x38a5, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x41dc45` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x38a5, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x41dc45` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x38a5, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x41dc45` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38a5, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x41dc45` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x38a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 368 | `0x41dc4e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x41cd00, 8), (register, 0x0, 4)` | Direct function call |
| 369 | `0x41dc4e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x38b4, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x41dc4e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x38b4, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x41dc4e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x38b4, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x41dc4e` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x38b4, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x41dc4e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x38b4, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x41dc4e` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x38b4, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x41dc4e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x38b4, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x41dc4e` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x38b4, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x41dc4e` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x38b4, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x41dc4e` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x38b4, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x41dc4e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x38b4, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x41dc4e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x38b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 381 | `0x41dc56` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 382 | `0x41dc58` | **CBRANCH** | `` | `(ram, 0x41dc84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 383 | `0x41dc5e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000576, 4), (const, 0x42200000, 4)` | Floating-point less-than |
| | | | | | |
| 384 | `0x41dc69` | **CBRANCH** | `` | `(ram, 0x41dc84, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 385 | `0x41dc6b` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x41dc6b` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x41dc6b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x41dc6b` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x41dc6b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x41dc6b` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x41dc6b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x41dc6b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x41dc6b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x41dc6b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x41dc6b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x41dc6b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 397 | `0x41dc6d` | **INT_ADD** | `(unique, 0x100031f8, 4)` | `(unique, 0x100031f4, 4), (const, 0x3ba, 4)` | Integer addition |
| 398 | `0x41dc6d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3, 1)` | Store value to memory address |
| 399 | `0x41dc6d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x38ff, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x41dc6d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x38ff, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x41dc6d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x38ff, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x41dc6d` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x38ff, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x41dc6d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x38ff, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x41dc6d` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x38ff, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x41dc6d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x38ff, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x41dc6d` | **CAST** | `(unique, 0x100031f4, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 407 | `0x41dc6d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100031f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x41dc74` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d8470, 8)` | Direct function call |
| 409 | `0x41dc74` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3902, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x41dc74` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3902, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x41dc74` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3902, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x41dc74` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3902, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x41dc74` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3902, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x41dc74` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3902, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x41dc74` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3902, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x41dc74` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x3902, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x41dc74` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x3902, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x41dc74` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x3902, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x41dc74` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3902, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x41dc74` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3902, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 421 | `0x41dc79` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 422 | `0x41dc7b` | **CBRANCH** | `` | `(ram, 0x41dc84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 423 | `0x41dc7d` | **INT_ADD** | `(unique, 0x10003200, 4)` | `(unique, 0x100031fc, 4), (const, 0x42d, 4)` | Integer addition |
| 424 | `0x41dc7d` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 425 | `0x41dc7d` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x80, 1)` | Bitwise OR |
| 426 | `0x41dc7d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 427 | `0x41dc7d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3912, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x41dc7d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3912, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x41dc7d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3912, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x41dc7d` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3912, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x41dc7d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3912, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x41dc7d` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3912, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x41dc7d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3912, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x41dc7d` | **CAST** | `(unique, 0x100031fc, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 435 | `0x41dc7d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10003200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x41dc84` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x41dc84` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x41dc84` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x41dc84` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x41dc84` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x41dc84` | **MULTIEQUAL** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1), (ram, 0xc0bc5c, 1...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x41dc84` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x41dc84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x41dc84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x41dc84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x41dc84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x41dc84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 448 | `0x41dc85` | **CALL** | `` | `(ram, 0x41bfa0, 8), (stack, 0x4, 4)` | Direct function call |
| 449 | `0x41dc85` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3921, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x41dc85` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3921, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x41dc85` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3921, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x41dc85` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3921, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x41dc85` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3921, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x41dc85` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3921, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x41dc85` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3921, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x41dc85` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x3921, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x41dc85` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x3921, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x41dc85` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x3921, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x41dc85` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3921, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x41dc85` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3921, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 461 | `0x41dc8d` | **BRANCH** | `` | `(ram, 0x41fa92, 1)` | Unconditional jump to target address |
| | | | | | |
| 462 | `0x41dc92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 463 | `0x41dc92` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 464 | `0x41dc95` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 465 | `0x41dc97` | **CBRANCH** | `` | `(ram, 0x41dca2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 466 | `0x41dc99` | **INT_ADD** | `(unique, 0x10002e89, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 467 | `0x41dc99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002e89, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x41dca2` | **PTRADD** | `(unique, 0x10002e7d, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 469 | `0x41dca2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002e7d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x41dcad` | **INT_ADD** | `(unique, 0x10002e8d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 471 | `0x41dcad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002e8d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 472 | `0x41dcb6` | **PTRADD** | `(unique, 0x10002e81, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 473 | `0x41dcb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002e81, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x41dcc1` | **INT_ADD** | `(unique, 0x10002e91, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 475 | `0x41dcc1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002e91, 4)` | Type cast without changing bit representation |
| | | | | | |
| 476 | `0x41dcc8` | **BRANCH** | `` | `(ram, 0x41dcd1, 1)` | Unconditional jump to target address |
| | | | | | |
| 477 | `0x41dcca` | **PTRADD** | `(unique, 0x10002e85, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 478 | `0x41dcca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002e85, 4)` | Type cast without changing bit representation |
| | | | | | |
| 479 | `0x41dcd3` | **INT_ADD** | `(unique, 0x10002e79, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 480 | `0x41dcd3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002e79, 4)` | Type cast without changing bit representation |
| | | | | | |
| 481 | `0x41dcd8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 482 | `0x41dcdb` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x41dcdb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd7c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x41dcdb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x41dcdb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x41dcdb` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 487 | `0x41dce5` | **CALL** | `(unique, 0x10002e95, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 488 | `0x41dce5` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x33d6, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x41dce5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x33d6, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x41dce5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x33d6, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x41dce5` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x33d6, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x41dce5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x33d6, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x41dce5` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x33d6, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x41dce5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x33d6, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x41dce5` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x33d6, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x41dce5` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x33d6, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x41dce5` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x33d6, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x41dce5` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x33d6, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x41dce5` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x33d6, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x41dce5` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x33d6, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x41dce5` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x33d6, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x41dce5` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x33d6, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x41dce5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33d6, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x41dce5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33d6, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x41dce5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x33d6, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x41dce5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10002e95, 4)` | Type cast without changing bit representation |
| | | | | | |
| 507 | `0x41dcea` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffeb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 508 | `0x41dcf6` | **CALL** | `(unique, 0x10002e99, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 509 | `0x41dcf6` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x33e2, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x41dcf6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x33e2, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x41dcf6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x33e2, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x41dcf6` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x33e2, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x41dcf6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x33e2, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x41dcf6` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x33e2, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x41dcf6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x33e2, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x41dcf6` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x33e2, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x41dcf6` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x33e2, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x41dcf6` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x33e2, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x41dcf6` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x33e2, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x41dcf6` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x33e2, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x41dcf6` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x33e2, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x41dcf6` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x33e2, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x41dcf6` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x33e2, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x41dcf6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33e2, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x41dcf6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33e2, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x41dcf6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x33e2, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x41dcf6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10002e99, 4)` | Type cast without changing bit representation |
| | | | | | |
| 528 | `0x41dcfb` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 529 | `0x41dd07` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 530 | `0x41dd07` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x33ee, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x41dd07` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x33ee, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x41dd07` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x33ee, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x41dd07` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x33ee, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x41dd07` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x33ee, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x41dd07` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x33ee, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x41dd07` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x33ee, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x41dd07` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x33ee, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x41dd07` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x33ee, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x41dd07` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x33ee, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x41dd07` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x33ee, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x41dd07` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x33ee, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x41dd07` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x33ee, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x41dd07` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x33ee, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x41dd07` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x33ee, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x41dd07` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33ee, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x41dd07` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33ee, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x41dd07` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x33ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 548 | `0x41dd0c` | **INT_ADD** | `(unique, 0x10002e9d, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 549 | `0x41dd0c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 550 | `0x41dd0c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002e9d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 551 | `0x41dd0f` | **LOAD** | `(unique, 0x10002ea1, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 552 | `0x41dd0f` | **FLOAT_SUB** | `(unique, 0x1000060a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 553 | `0x41dd0f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 554 | `0x41dd0f` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10002ea1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 555 | `0x41dd12` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffee0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 556 | `0x41dd20` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 557 | `0x41dd20` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3416, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x41dd20` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3416, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x41dd20` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3416, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x41dd20` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3416, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x41dd20` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3416, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x41dd20` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3416, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x41dd20` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3416, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x41dd20` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x3416, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x41dd20` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x3416, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x41dd20` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x3416, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x41dd20` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x3416, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x41dd20` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x3416, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x41dd20` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x3416, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x41dd20` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x3416, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x41dd20` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x3416, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x41dd20` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3416, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x41dd20` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3416, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x41dd20` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3416, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 575 | `0x41dd25` | **INT_ADD** | `(unique, 0x10002ea5, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 576 | `0x41dd25` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 577 | `0x41dd25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002ea5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 578 | `0x41dd2c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 579 | `0x41dd2c` | **FLOAT_SUB** | `(unique, 0x10000622, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 580 | `0x41dd2c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 581 | `0x41dd38` | **FLOAT_MULT** | `(unique, 0x10000626, 4)` | `(unique, 0x10000622, 4), (unique, 0x1000060a, 4)` | Floating-point multiplication |
| | | | | | |
| 582 | `0x41dd3c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 583 | `0x41dd3e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffd88, 4)` | Load value from memory address |
| 584 | `0x41dd3e` | **FLOAT_SUB** | `(unique, 0x1000064e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 585 | `0x41dd40` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 586 | `0x41dd43` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffd80, 4)` | Load value from memory address |
| 587 | `0x41dd43` | **FLOAT_SUB** | `(unique, 0x1000065a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 588 | `0x41dd45` | **FLOAT_MULT** | `(unique, 0x10000646, 4)` | `(unique, 0x1000065a, 4), (unique, 0x1000064e, 4)` | Floating-point multiplication |
| | | | | | |
| 589 | `0x41dd47` | **FLOAT_ADD** | `(unique, 0x10000636, 4)` | `(unique, 0x10000646, 4), (unique, 0x10000626, 4)` | Floating-point addition |
| | | | | | |
| 590 | `0x41dd49` | **FLOAT_SQRT** | `(unique, 0x1000063e, 4)` | `(unique, 0x10000636, 4)` | Floating-point square root |
| | | | | | |
| 591 | `0x41dd4f` | **CALL** | `(unique, 0x10002ea9, 10)` | `(ram, 0x41bf70, 8), (stack, 0x4, 4)` | Direct function call |
| 592 | `0x41dd4f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x347b, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x41dd4f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x347b, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x41dd4f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x347b, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x41dd4f` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x347b, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x41dd4f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x347b, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x41dd4f` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x347b, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x41dd4f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x347b, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x41dd4f` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x347b, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x41dd4f` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x347b, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x41dd4f` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x347b, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x41dd4f` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x347b, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x41dd4f` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x347b, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x41dd4f` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x347b, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x41dd4f` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x347b, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x41dd4f` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x347b, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x41dd4f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x347b, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x41dd4f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x347b, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x41dd4f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x347b, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x41dd4f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10002ea9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 611 | `0x41dd54` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0x1000063e, 4)` | P-code operation |
| 612 | `0x41dd54` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 613 | `0x41dd62` | **CBRANCH** | `` | `(ram, 0x41dda0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 614 | `0x41dd66` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 615 | `0x41dd70` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 616 | `0x41dd70` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x34be, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x41dd70` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x34be, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x41dd70` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x34be, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x41dd70` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x34be, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x41dd70` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x34be, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x41dd70` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x34be, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x41dd70` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34be, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x41dd70` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x34be, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x41dd70` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x34be, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x41dd70` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x34be, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x41dd70` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x34be, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x41dd70` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x34be, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x41dd70` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x34be, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x41dd70` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x34be, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x41dd70` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x34be, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x41dd70` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34be, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x41dd70` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34be, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x41dd70` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 634 | `0x41dd7a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x42f870, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 635 | `0x41dd7a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x34d0, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x41dd7a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x34d0, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x41dd7a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x34d0, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x41dd7a` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x34d0, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x41dd7a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x34d0, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x41dd7a` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x34d0, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x41dd7a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34d0, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x41dd7a` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x34d0, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x41dd7a` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x34d0, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x41dd7a` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x34d0, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x41dd7a` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x34d0, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x41dd7a` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x34d0, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x41dd7a` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x34d0, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x41dd7a` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x34d0, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x41dd7a` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x34d0, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x41dd7a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34d0, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x41dd7a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34d0, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x41dd7a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 653 | `0x41dd82` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 654 | `0x41dd84` | **CBRANCH** | `` | `(ram, 0x41df33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 655 | `0x41dd8a` | **INT_ADD** | `(unique, 0x10002f0d, 4)` | `(unique, 0x10002f09, 4), (const, 0x3ba, 4)` | Integer addition |
| 656 | `0x41dd8a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 1)` | Store value to memory address |
| 657 | `0x41dd8a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x34e7, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x41dd8a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x34e7, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x41dd8a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x34e7, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x41dd8a` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x34e7, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x41dd8a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x34e7, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x41dd8a` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x34e7, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x41dd8a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34e7, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x41dd8a` | **CAST** | `(unique, 0x10002f09, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 665 | `0x41dd8a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002f0d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 666 | `0x41dd91` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 667 | `0x41dd91` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x34ea, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x41dd91` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x34ea, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x41dd91` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x34ea, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x41dd91` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x34ea, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x41dd91` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x34ea, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x41dd91` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x34ea, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x41dd91` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34ea, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x41dd91` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x145, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 675 | `0x41dd9b` | **BRANCH** | `` | `(ram, 0x41df2c, 1)` | Unconditional jump to target address |
| | | | | | |
| 676 | `0x41dda2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 677 | `0x41dda2` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3522, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x41dda2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3522, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x41dda2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3522, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x41dda2` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x3522, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x41dda2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3522, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x41dda2` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x3522, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x41dda2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3522, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x41dda2` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x3522, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x41dda2` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x3522, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x41dda2` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x3522, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x41dda2` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x3522, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x41dda2` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x3522, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x41dda2` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x3522, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x41dda2` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x3522, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x41dda2` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x3522, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x41dda2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3522, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x41dda2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3522, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x41dda2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3522, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 695 | `0x41ddaa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 696 | `0x41ddac` | **CBRANCH** | `` | `(ram, 0x41de1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 697 | `0x41ddb2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 698 | `0x41ddb2` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x353e, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x41ddb2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x353e, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x41ddb2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x353e, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x41ddb2` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x353e, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x41ddb2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x353e, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x41ddb2` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x353e, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x41ddb2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x353e, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x41ddb2` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x353e, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x41ddb2` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x353e, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x41ddb2` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x353e, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x41ddb2` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x353e, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x41ddb2` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x353e, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x41ddb2` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x353e, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x41ddb2` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x353e, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x41ddb2` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x353e, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x41ddb2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x353e, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x41ddb2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x353e, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x41ddb2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x353e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 716 | `0x41ddbd` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x543540, 8), (register, 0x0, 4)` | Direct function call |
| 717 | `0x41ddbd` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x354e, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x41ddbd` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x354e, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x41ddbd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x354e, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x41ddbd` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x354e, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x41ddbd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x354e, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x41ddbd` | **INDIRECT** | `(ram, 0xc0bc5c, 1)` | `(ram, 0xc0bc5c, 1), (const, 0x354e, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x41ddbd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x354e, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x41ddbd` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x354e, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x41ddbd` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x354e, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x41ddbd` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x354e, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x41ddbd` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x354e, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x41ddbd` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x354e, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x41ddbd` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x354e, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x41ddbd` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x354e, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x41ddbd` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x354e, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x41ddbd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x354e, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x41ddbd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x354e, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x41ddbd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x354e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 735 | `0x41ddc2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 736 | `0x41ddc4` | **CBRANCH** | `` | `(ram, 0x41de1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 737 | `0x41ddc6` | **INT_ADD** | `(unique, 0x10002eb7, 4)` | `(unique, 0x10002eb3, 4), (const, 0x3bb, 4)` | Integer addition |
| 738 | `0x41ddc6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 739 | `0x41ddc6` | **CAST** | `(unique, 0x10002eb3, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 740 | `0x41ddc6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002eb7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 741 | `0x41ddcc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 742 | `0x41ddce` | **CBRANCH** | `` | `(ram, 0x41de1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 743 | `0x41ddd0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 744 | `0x41ddd2` | **CBRANCH** | `` | `(ram, 0x41de1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |

---

[Next part →](pcode_2.md)