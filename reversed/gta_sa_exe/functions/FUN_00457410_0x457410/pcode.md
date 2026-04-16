_Part 1 of 10_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00457410`

> **Function:** `FUN_00457410` | **Entry:** `0x457410` | **Total ops:** 8355

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_004567e0` | `0x4567e0` | — | [method.md](../FUN_004567e0_0x4567e0/method.md) | No |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_006d84d0` | `0x6d84d0` | — | [method.md](../FUN_006d84d0_0x6d84d0/method.md) | No |
| `FUN_00609590` | `0x609590` | — | [method.md](../FUN_00609590_0x609590/method.md) | No |
| `FUN_005e0170` | `0x5e0170` | — | [method.md](../FUN_005e0170_0x5e0170/method.md) | No |
| `FUN_00609560` | `0x609560` | — | [method.md](../FUN_00609560_0x609560/method.md) | No |
| `thunk_FUN_00401527` | `0x454ae0` | — | [method.md](../thunk_FUN_00401527_0x454ae0/method.md) | No |
| `thunk_FUN_015635c0` | `0x43d1f0` | — | [method.md](../thunk_FUN_015635c0_0x43d1f0/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `thunk_FUN_0156f730` | `0x454920` | — | [method.md](../thunk_FUN_0156f730_0x454920/method.md) | No |
| `thunk_FUN_0156db40` | `0x454be0` | — | [method.md](../thunk_FUN_0156db40_0x454be0/method.md) | No |
| `FUN_0073aeb0` | `0x73aeb0` | — | [method.md](../FUN_0073aeb0_0x73aeb0/method.md) | No |
| `thunk_FUN_0156a950` | `0x4554c0` | — | [method.md](../thunk_FUN_0156a950_0x4554c0/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_00540670` | `0x540670` | — | [method.md](../FUN_00540670_0x540670/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_00588be0` | `0x588be0` | — | [method.md](../FUN_00588be0_0x588be0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `thunk_FUN_0156aa10` | `0x464d50` | — | [method.md](../thunk_FUN_0156aa10_0x464d50/method.md) | No |
| `FUN_0056d2a0` | `0x56d2a0` | — | [method.md](../FUN_0056d2a0_0x56d2a0/method.md) | No |
| `FUN_00601110` | `0x601110` | — | [method.md](../FUN_00601110_0x601110/method.md) | No |
| `thunk_FUN_0053f925` | `0x53f920` | — | [method.md](../thunk_FUN_0053f925_0x53f920/method.md) | No |
| `thunk_FUN_00401f0f` | `0x4564f0` | — | [method.md](../thunk_FUN_00401f0f_0x4564f0/method.md) | No |
| `FUN_00609710` | `0x609710` | — | [method.md](../FUN_00609710_0x609710/method.md) | No |
| `FUN_005e89b0` | `0x5e89b0` | — | [method.md](../FUN_005e89b0_0x5e89b0/method.md) | No |
| `FUN_005df200` | `0x5df200` | — | [method.md](../FUN_005df200_0x5df200/method.md) | No |
| `FUN_00506ea0` | `0x506ea0` | — | [method.md](../FUN_00506ea0_0x506ea0/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_00454cf0` | `0x454cf0` | — | [method.md](../FUN_00454cf0_0x454cf0/method.md) | No |
| `FUN_004556c0` | `0x4556c0` | — | [method.md](../FUN_004556c0_0x4556c0/method.md) | No |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |
| `thunk_FUN_01565750` | `0x455540` | — | [method.md](../thunk_FUN_01565750_0x455540/method.md) | No |
| `FUN_00454b70` | `0x454b70` | — | [method.md](../FUN_00454b70_0x454b70/method.md) | No |
| `FUN_0069de90` | `0x69de90` | — | [method.md](../FUN_0069de90_0x69de90/method.md) | No |
| `FUN_00588b50` | `0x588b50` | — | [method.md](../FUN_00588b50_0x588b50/method.md) | No |
| `FUN_0053f210` | `0x53f210` | — | [method.md](../FUN_0053f210_0x53f210/method.md) | No |
| `FUN_00441db0` | `0x441db0` | — | [method.md](../FUN_00441db0_0x441db0/method.md) | No |
| `FUN_006eb690` | `0x6eb690` | — | [method.md](../FUN_006eb690_0x6eb690/method.md) | No |
| `thunk_FUN_01569bf0` | `0x446f90` | — | [method.md](../thunk_FUN_01569bf0_0x446f90/method.md) | No |
| `FUN_00532b00` | `0x532b00` | — | [method.md](../FUN_00532b00_0x532b00/method.md) | No |
| `FUN_00736a50` | `0x736a50` | — | [method.md](../FUN_00736a50_0x736a50/method.md) | No |
| `FUN_0040fec0` | `0x40fec0` | — | [method.md](../FUN_0040fec0_0x40fec0/method.md) | No |
| `FUN_0040fe30` | `0x40fe30` | — | [method.md](../FUN_0040fe30_0x40fe30/method.md) | No |
| `FUN_004241c0` | `0x4241c0` | — | [method.md](../FUN_004241c0_0x4241c0/method.md) | No |
| `FUN_00406a5b` | `0x406a5b` | — | [method.md](../FUN_00406a5b_0x406a5b/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float *[3] | float *[3 | — |
| float | float | — |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |
| int * | int | — |
| char | char | — |
| byte | byte | — |
| short | short | — |
| float10 | float10 | — |
| bool | bool | — |
| undefined2 | undefined2 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x457417` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x457417` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x45741a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x45741c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x457425` | **COPY** | `(stack, 0xffffffffffffffb3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x45742a` | **CBRANCH** | `` | `(ram, 0x45749b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x45742c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000f54, 4)` | Load value from memory address |
| 7 | `0x45742c` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 8 | `0x45742c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x45742c` | **CAST** | `(unique, 0x10000f54, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x457430` | **INT_ADD** | `(unique, 0x10000f5c, 4)` | `(unique, 0x10000f58, 4), (const, 0x12, 4)` | Integer addition |
| 11 | `0x457430` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x457430` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 13 | `0x457430` | **CAST** | `(unique, 0x10000f58, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 14 | `0x457430` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f5c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x457438` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000f60, 4)` | Load value from memory address |
| 16 | `0x457438` | **INT_SEXT** | `(unique, 0x10000f64, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 17 | `0x457438` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x457438` | **CAST** | `(unique, 0x10000f60, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 19 | `0x457438` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000f64, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x45743c` | **INT2FLOAT** | `(unique, 0x1000023e, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 21 | `0x457444` | **FLOAT_MULT** | `(unique, 0x1000022a, 4)` | `(unique, 0x1000023e, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x45744a` | **INT2FLOAT** | `(unique, 0x1000024a, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 23 | `0x457452` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x457452` | **INT_ADD** | `(unique, 0x10000f6c, 4)` | `(unique, 0x10000f68, 4), (const, 0x14, 4)` | Integer addition |
| 25 | `0x457452` | **CAST** | `(unique, 0x10000f68, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 26 | `0x457452` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f6c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x457455` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x457457` | **FLOAT_MULT** | `(unique, 0x10000246, 4)` | `(unique, 0x1000024a, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 29 | `0x457461` | **INT2FLOAT** | `(unique, 0x10000256, 4)` | `(unique, 0x10000f70, 4)` | P-code operation |
| 30 | `0x457461` | **CAST** | `(unique, 0x10000f70, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x457465` | **FLOAT_MULT** | `(unique, 0x10000252, 4)` | `(unique, 0x10000256, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x45746f` | **CBRANCH** | `` | `(ram, 0x45748a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x457471` | **INT_ADD** | `(unique, 0x10000f8c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 34 | `0x457471` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 35 | `0x457471` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x457471` | **INDIRECT** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x457471` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x457471` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x457471` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x457471` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x457471` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x457471` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x457471` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x457471` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x457471` | **INDIRECT** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x457471` | **INDIRECT** | `(ram, 0x8cd5f8, 2)` | `(ram, 0x8cd5f8, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x457471` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x457471` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x457471` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x457471` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x457471` | **INDIRECT** | `(ram, 0x978618, 4)` | `(ram, 0x978618, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x457471` | **INDIRECT** | `(ram, 0x97861c, 4)` | `(ram, 0x97861c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x457471` | **INDIRECT** | `(ram, 0x978620, 1)` | `(ram, 0x978620, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x457471` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x457471` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x457471` | **INDIRECT** | `(ram, 0x97d660, 4)` | `(ram, 0x97d660, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x457471` | **INDIRECT** | `(ram, 0x97d664, 4)` | `(ram, 0x97d664, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x457471` | **INDIRECT** | `(ram, 0x97d668, 4)` | `(ram, 0x97d668, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x457471` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x457471` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x457471` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x457471` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x457471` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x457471` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x457471` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f8c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x457474` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x457474` | **INT_ADD** | `(unique, 0x10000f94, 4)` | `(unique, 0x10000f90, 4), (const, 0x14, 4)` | Integer addition |
| 68 | `0x457474` | **CAST** | `(unique, 0x10000f90, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 69 | `0x457474` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f94, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x45747b` | **INT_ADD** | `(unique, 0x10000f98, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 71 | `0x45747b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 72 | `0x45747b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x45747b` | **INDIRECT** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x45747b` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x45747b` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x45747b` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x45747b` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x45747b` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x45747b` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x45747b` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x45747b` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x45747b` | **INDIRECT** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x45747b` | **INDIRECT** | `(ram, 0x8cd5f8, 2)` | `(ram, 0x8cd5f8, 2), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x45747b` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x45747b` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x45747b` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x45747b` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x45747b` | **INDIRECT** | `(ram, 0x978618, 4)` | `(ram, 0x978618, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x45747b` | **INDIRECT** | `(ram, 0x97861c, 4)` | `(ram, 0x97861c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x45747b` | **INDIRECT** | `(ram, 0x978620, 1)` | `(ram, 0x978620, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x45747b` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x45747b` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x45747b` | **INDIRECT** | `(ram, 0x97d660, 4)` | `(ram, 0x97d660, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x45747b` | **INDIRECT** | `(ram, 0x97d664, 4)` | `(ram, 0x97d664, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x45747b` | **INDIRECT** | `(ram, 0x97d668, 4)` | `(ram, 0x97d668, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x45747b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x45747b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x45747b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x45747b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x45747b` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x45747b` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x45747b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f98, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x45747e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x45747e` | **INT_ADD** | `(unique, 0x10000fa0, 4)` | `(unique, 0x10000f9c, 4), (const, 0x14, 4)` | Integer addition |
| 105 | `0x45747e` | **CAST** | `(unique, 0x10000f9c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 106 | `0x45747e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fa0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x457485` | **INT_ADD** | `(unique, 0x10000fa4, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 108 | `0x457485` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 109 | `0x457485` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x457485` | **INDIRECT** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x457485` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x457485` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x457485` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x457485` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x457485` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x457485` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x457485` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x457485` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x457485` | **INDIRECT** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x457485` | **INDIRECT** | `(ram, 0x8cd5f8, 2)` | `(ram, 0x8cd5f8, 2), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x457485` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x457485` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x457485` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x457485` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x457485` | **INDIRECT** | `(ram, 0x978618, 4)` | `(ram, 0x978618, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x457485` | **INDIRECT** | `(ram, 0x97861c, 4)` | `(ram, 0x97861c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x457485` | **INDIRECT** | `(ram, 0x978620, 1)` | `(ram, 0x978620, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x457485` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x457485` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x457485` | **INDIRECT** | `(ram, 0x97d660, 4)` | `(ram, 0x97d660, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x457485` | **INDIRECT** | `(ram, 0x97d664, 4)` | `(ram, 0x97d664, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x457485` | **INDIRECT** | `(ram, 0x97d668, 4)` | `(ram, 0x97d668, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x457485` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x457485` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x457485` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x457485` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x457485` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x457485` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x457485` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fa4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x457488` | **BRANCH** | `` | `(ram, 0x45749b, 1)` | Unconditional jump to target address |
| | | | | | |
| 141 | `0x45748e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 142 | `0x45748e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x106a, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x45748e` | **INDIRECT** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (const, 0x106a, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x45748e` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x106a, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x45748e` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x106a, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x45748e` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x106a, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x45748e` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x106a, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x45748e` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x106a, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x45748e` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x106a, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x45748e` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x106a, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x45748e` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x106a, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x45748e` | **INDIRECT** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (const, 0x106a, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x45748e` | **INDIRECT** | `(ram, 0x8cd5f8, 2)` | `(ram, 0x8cd5f8, 2), (const, 0x106a, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x45748e` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0x106a, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x45748e` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0x106a, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x45748e` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0x106a, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x45748e` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0x106a, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x45748e` | **INDIRECT** | `(ram, 0x978618, 4)` | `(ram, 0x978618, 4), (const, 0x106a, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x45748e` | **INDIRECT** | `(ram, 0x97861c, 4)` | `(ram, 0x97861c, 4), (const, 0x106a, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x45748e` | **INDIRECT** | `(ram, 0x978620, 1)` | `(ram, 0x978620, 1), (const, 0x106a, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x45748e` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0x106a, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x45748e` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0x106a, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x45748e` | **INDIRECT** | `(ram, 0x97d660, 4)` | `(ram, 0x97d660, 4), (const, 0x106a, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x45748e` | **INDIRECT** | `(ram, 0x97d664, 4)` | `(ram, 0x97d664, 4), (const, 0x106a, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x45748e` | **INDIRECT** | `(ram, 0x97d668, 4)` | `(ram, 0x97d668, 4), (const, 0x106a, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x45748e` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x106a, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x45748e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x106a, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x45748e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x106a, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x45748e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x106a, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x45748e` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x106a, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x45748e` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x106a, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x45748e` | **INT_ADD** | `(unique, 0x10000f78, 4)` | `(unique, 0x10000f74, 4), (const, 0x4, 4)` | Integer addition |
| 173 | `0x45748e` | **CAST** | `(unique, 0x10000f74, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 174 | `0x45748e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f78, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x457495` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 176 | `0x457495` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x457495` | **INDIRECT** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x457495` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x457495` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x457495` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x457495` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x457495` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x457495` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x457495` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x457495` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x457495` | **INDIRECT** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x457495` | **INDIRECT** | `(ram, 0x8cd5f8, 2)` | `(ram, 0x8cd5f8, 2), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x457495` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x457495` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x457495` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x457495` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x457495` | **INDIRECT** | `(ram, 0x978618, 4)` | `(ram, 0x978618, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x457495` | **INDIRECT** | `(ram, 0x97861c, 4)` | `(ram, 0x97861c, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x457495` | **INDIRECT** | `(ram, 0x978620, 1)` | `(ram, 0x978620, 1), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x457495` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x457495` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x457495` | **INDIRECT** | `(ram, 0x97d660, 4)` | `(ram, 0x97d660, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x457495` | **INDIRECT** | `(ram, 0x97d664, 4)` | `(ram, 0x97d664, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x457495` | **INDIRECT** | `(ram, 0x97d668, 4)` | `(ram, 0x97d668, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x457495` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x457495` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x457495` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x457495` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x457495` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x457495` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x1077, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x457495` | **INT_ADD** | `(unique, 0x10000f80, 4)` | `(unique, 0x10000f7c, 4), (const, 0x8, 4)` | Integer addition |
| 207 | `0x457495` | **CAST** | `(unique, 0x10000f7c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 208 | `0x457495` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f80, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x457498` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 210 | `0x457498` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x457498` | **INDIRECT** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x457498` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x457498` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x457498` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x457498` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x457498` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x457498` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x457498` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x457498` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x457498` | **INDIRECT** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x457498` | **INDIRECT** | `(ram, 0x8cd5f8, 2)` | `(ram, 0x8cd5f8, 2), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x457498` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x457498` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x457498` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x457498` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x457498` | **INDIRECT** | `(ram, 0x978618, 4)` | `(ram, 0x978618, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x457498` | **INDIRECT** | `(ram, 0x97861c, 4)` | `(ram, 0x97861c, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x457498` | **INDIRECT** | `(ram, 0x978620, 1)` | `(ram, 0x978620, 1), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x457498` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x457498` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x457498` | **INDIRECT** | `(ram, 0x97d660, 4)` | `(ram, 0x97d660, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x457498` | **INDIRECT** | `(ram, 0x97d664, 4)` | `(ram, 0x97d664, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x457498` | **INDIRECT** | `(ram, 0x97d668, 4)` | `(ram, 0x97d668, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x457498` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x457498` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x457498` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x457498` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x457498` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x457498` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x107a, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x457498` | **INT_ADD** | `(unique, 0x10000f88, 4)` | `(unique, 0x10000f84, 4), (const, 0xc, 4)` | Integer addition |
| 241 | `0x457498` | **CAST** | `(unique, 0x10000f84, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 242 | `0x457498` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f88, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x45749b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000fa8, 4)` | Load value from memory address |
| 244 | `0x45749b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 245 | `0x45749b` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x45749b` | **MULTIEQUAL** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (ram, 0x8a5f48, 1), (ram, 0x8a5f48, 1)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x45749b` | **MULTIEQUAL** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x45749b` | **MULTIEQUAL** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x45749b` | **MULTIEQUAL** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (ram, 0x8cd5d0, 2), (ram, 0x8cd5d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x45749b` | **MULTIEQUAL** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (ram, 0x8cd5d4, 2), (ram, 0x8cd5d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x45749b` | **MULTIEQUAL** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (ram, 0x8cd5d8, 2), (ram, 0x8cd5d8, 2)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x45749b` | **MULTIEQUAL** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (ram, 0x8cd5e4, 2), (ram, 0x8cd5e4, 2)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x45749b` | **MULTIEQUAL** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (ram, 0x8cd5e8, 2), (ram, 0x8cd5e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x45749b` | **MULTIEQUAL** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (ram, 0x8cd5ec, 2), (ram, 0x8cd5ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x45749b` | **MULTIEQUAL** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (ram, 0x8cd5f4, 2), (ram, 0x8cd5f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x45749b` | **MULTIEQUAL** | `(ram, 0x8cd5f8, 2)` | `(ram, 0x8cd5f8, 2), (ram, 0x8cd5f8, 2), (ram, 0x8cd5f8, 2)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x45749b` | **MULTIEQUAL** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (ram, 0x96a840, 4), (ram, 0x96a840, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x45749b` | **MULTIEQUAL** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (ram, 0x96a9ac, 4), (ram, 0x96a9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x45749b` | **MULTIEQUAL** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (ram, 0x96a9b0, 4), (ram, 0x96a9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x45749b` | **MULTIEQUAL** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (ram, 0x96a9b4, 4), (ram, 0x96a9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x45749b` | **MULTIEQUAL** | `(ram, 0x978618, 4)` | `(ram, 0x978618, 4), (ram, 0x978618, 4), (ram, 0x978618, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x45749b` | **MULTIEQUAL** | `(ram, 0x97861c, 4)` | `(ram, 0x97861c, 4), (ram, 0x97861c, 4), (ram, 0x97861c, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x45749b` | **MULTIEQUAL** | `(ram, 0x978620, 1)` | `(ram, 0x978620, 1), (ram, 0x978620, 1), (ram, 0x978620, 1)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x45749b` | **MULTIEQUAL** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (ram, 0x97d640, 4), (ram, 0x97d640, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x45749b` | **MULTIEQUAL** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (ram, 0x97d644, 4), (ram, 0x97d644, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x45749b` | **MULTIEQUAL** | `(ram, 0x97d660, 4)` | `(ram, 0x97d660, 4), (ram, 0x97d660, 4), (ram, 0x97d660, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x45749b` | **MULTIEQUAL** | `(ram, 0x97d664, 4)` | `(ram, 0x97d664, 4), (ram, 0x97d664, 4), (ram, 0x97d664, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x45749b` | **MULTIEQUAL** | `(ram, 0x97d668, 4)` | `(ram, 0x97d668, 4), (ram, 0x97d668, 4), (ram, 0x97d668, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x45749b` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x45749b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x45749b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x45749b` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x45749b` | **MULTIEQUAL** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x45749b` | **MULTIEQUAL** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (ram, 0xbaa45d, 1), (ram, 0xbaa45d, 1)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x45749b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x4, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x45749b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x10000246, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x45749b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x10000252, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x45749b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 279 | `0x45749b` | **COPY** | `(unique, 0x10000e9c, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 280 | `0x45749b` | **CAST** | `(unique, 0x10000fa8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x45749f` | **CBRANCH** | `` | `(ram, 0x45759e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x4574aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x4574aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 284 | `0x4574ad` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000fac, 4)` | Load value from memory address |
| 285 | `0x4574ad` | **INT_SEXT** | `(unique, 0x10000fb0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 286 | `0x4574ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 287 | `0x4574ad` | **CAST** | `(unique, 0x10000fac, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 288 | `0x4574ad` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000fb0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x4574b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 290 | `0x4574b3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x4574b3` | **INDIRECT** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x4574b3` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x4574b3` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x4574b3` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x4574b3` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x4574b3` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x4574b3` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x4574b3` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x4574b3` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x4574b3` | **INDIRECT** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x4574b3` | **INDIRECT** | `(ram, 0x8cd5f8, 2)` | `(ram, 0x8cd5f8, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x4574b3` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x4574b3` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x4574b3` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x4574b3` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x4574b3` | **INDIRECT** | `(ram, 0x978618, 4)` | `(ram, 0x978618, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x4574b3` | **INDIRECT** | `(ram, 0x97861c, 4)` | `(ram, 0x97861c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x4574b3` | **INDIRECT** | `(ram, 0x978620, 1)` | `(ram, 0x978620, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x4574b3` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x4574b3` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x4574b3` | **INDIRECT** | `(ram, 0x97d660, 4)` | `(ram, 0x97d660, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4574b3` | **INDIRECT** | `(ram, 0x97d664, 4)` | `(ram, 0x97d664, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x4574b3` | **INDIRECT** | `(ram, 0x97d668, 4)` | `(ram, 0x97d668, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x4574b3` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x4574b3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x4574b3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x4574b3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x4574b3` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x4574b3` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x4574b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 321 | `0x4574b6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000fb4, 4)` | Load value from memory address |
| 322 | `0x4574b6` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 323 | `0x4574b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 324 | `0x4574b6` | **CAST** | `(unique, 0x10000fb4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x4574be` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x10000fb8, 4), (unique, 0x10000fbc, 4)` | Integer subtraction |
| 326 | `0x4574be` | **CAST** | `(unique, 0x10000fb8, 4)` | `(unique, 0x10000e9c, 4)` | Type cast without changing bit representation |
| 327 | `0x4574be` | **CAST** | `(unique, 0x10000fbc, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x4574c0` | **INT2FLOAT** | `(unique, 0x10000267, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 329 | `0x4574c4` | **INT_ADD** | `(unique, 0x10000fc4, 4)` | `(unique, 0x10000fc0, 4), (const, 0x12, 4)` | Integer addition |
| 330 | `0x4574c4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 331 | `0x4574c4` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 332 | `0x4574c4` | **CAST** | `(unique, 0x10000fc0, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 333 | `0x4574c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fc4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x4574c8` | **FLOAT_MULT** | `(unique, 0x10000263, 4)` | `(unique, 0x10000267, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 335 | `0x4574d2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 336 | `0x4574dd` | **INT2FLOAT** | `(unique, 0x1000027b, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 337 | `0x4574e5` | **FLOAT_MULT** | `(unique, 0x10000277, 4)` | `(unique, 0x1000027b, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 338 | `0x4574ef` | **INT2FLOAT** | `(unique, 0x10000287, 4)` | `(unique, 0x10000fc8, 4)` | P-code operation |
| 339 | `0x4574ef` | **CAST** | `(unique, 0x10000fc8, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x4574f3` | **FLOAT_MULT** | `(unique, 0x10000283, 4)` | `(unique, 0x10000287, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 341 | `0x4574fd` | **CALL** | `(unique, 0x10000fcc, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 342 | `0x4574fd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x4574fd` | **INDIRECT** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x4574fd` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x4574fd` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4574fd` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x4574fd` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x4574fd` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x4574fd` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x4574fd` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x4574fd` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x4574fd` | **INDIRECT** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4574fd` | **INDIRECT** | `(ram, 0x8cd5f8, 2)` | `(ram, 0x8cd5f8, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4574fd` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4574fd` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x4574fd` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x4574fd` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x4574fd` | **INDIRECT** | `(ram, 0x978618, 4)` | `(ram, 0x978618, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x4574fd` | **INDIRECT** | `(ram, 0x97861c, 4)` | `(ram, 0x97861c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x4574fd` | **INDIRECT** | `(ram, 0x978620, 1)` | `(ram, 0x978620, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x4574fd` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x4574fd` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x4574fd` | **INDIRECT** | `(ram, 0x97d660, 4)` | `(ram, 0x97d660, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x4574fd` | **INDIRECT** | `(ram, 0x97d664, 4)` | `(ram, 0x97d664, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x4574fd` | **INDIRECT** | `(ram, 0x97d668, 4)` | `(ram, 0x97d668, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x4574fd` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x4574fd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x4574fd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x4574fd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x4574fd` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x4574fd` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x4574fd` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x4574fd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x4574fd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x4574fd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x4574fd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000263, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x4574fd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000277, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x4574fd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000283, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x4574fd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000fcc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x457502` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 381 | `0x457504` | **FLOAT_SUB** | `(unique, 0x10000293, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point subtraction |
| | | | | | |
| 382 | `0x45750b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 383 | `0x45750b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 384 | `0x45750e` | **FLOAT_SUB** | `(unique, 0x10000317, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point subtraction |
| | | | | | |
| 385 | `0x457512` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 386 | `0x457512` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 387 | `0x457515` | **FLOAT_SUB** | `(unique, 0x100002ef, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point subtraction |
| | | | | | |
| 388 | `0x45751b` | **FLOAT_MULT** | `(unique, 0x100002e7, 4)` | `(unique, 0x100002ef, 4), (unique, 0x100002ef, 4)` | Floating-point multiplication |
| | | | | | |
| 389 | `0x45751f` | **FLOAT_MULT** | `(unique, 0x10000303, 4)` | `(unique, 0x10000317, 4), (unique, 0x10000317, 4)` | Floating-point multiplication |
| | | | | | |
| 390 | `0x457521` | **FLOAT_ADD** | `(unique, 0x100002df, 4)` | `(unique, 0x10000303, 4), (unique, 0x100002e7, 4)` | Floating-point addition |
| | | | | | |
| 391 | `0x457525` | **FLOAT_MULT** | `(unique, 0x100002b3, 4)` | `(unique, 0x10000293, 4), (unique, 0x10000293, 4)` | Floating-point multiplication |
| | | | | | |
| 392 | `0x457527` | **FLOAT_ADD** | `(unique, 0x100002b7, 4)` | `(unique, 0x100002b3, 4), (unique, 0x100002df, 4)` | Floating-point addition |
| | | | | | |
| 393 | `0x457529` | **FLOAT_SQRT** | `(unique, 0x100002bf, 4)` | `(unique, 0x100002b7, 4)` | Floating-point square root |
| | | | | | |
| 394 | `0x457539` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x41200000, 4), (unique, 0x100002bf, 4)` | Floating-point less-than |
| | | | | | |
| 395 | `0x45753c` | **CBRANCH** | `` | `(ram, 0x457561, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 396 | `0x45753e` | **INT_ADD** | `(unique, 0x10000fd4, 4)` | `(unique, 0x10000fd0, 4), (const, 0x16, 4)` | Integer addition |
| 397 | `0x45753e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 398 | `0x45753e` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 399 | `0x45753e` | **CAST** | `(unique, 0x10000fd0, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 400 | `0x45753e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fd4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x457542` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 402 | `0x457545` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 403 | `0x45754b` | **INT2FLOAT** | `(unique, 0x1000035b, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 404 | `0x45754f` | **CBRANCH** | `` | `(ram, 0x457557, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 405 | `0x457551` | **FLOAT_ADD** | `(unique, 0x10000343, 4)` | `(unique, 0x1000035b, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 406 | `0x457557` | **MULTIEQUAL** | `(unique, 0x10000347, 4)` | `(unique, 0x1000035b, 4), (unique, 0x10000343, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x457557` | **FLOAT_MULT** | `(unique, 0x1000034b, 4)` | `(unique, 0x10000347, 4), (const, 0x353a69dc, 4)` | Floating-point multiplication |
| | | | | | |
| 408 | `0x45755d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 409 | `0x45755d` | **FLOAT_ADD** | `(unique, 0x1000034f, 4)` | `(unique, 0x1000034b, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 410 | `0x45755f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000034...` | Store value to memory address |
| 411 | `0x45755f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x45755f` | **INDIRECT** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x45755f` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x45755f` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x45755f` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x45755f` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x45755f` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x45755f` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x45755f` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x45755f` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x45755f` | **INDIRECT** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x45755f` | **INDIRECT** | `(ram, 0x8cd5f8, 2)` | `(ram, 0x8cd5f8, 2), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x45755f` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x45755f` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x45755f` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x45755f` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x45755f` | **INDIRECT** | `(ram, 0x978618, 4)` | `(ram, 0x978618, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x45755f` | **INDIRECT** | `(ram, 0x97861c, 4)` | `(ram, 0x97861c, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x45755f` | **INDIRECT** | `(ram, 0x978620, 1)` | `(ram, 0x978620, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x45755f` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x45755f` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x45755f` | **INDIRECT** | `(ram, 0x97d660, 4)` | `(ram, 0x97d660, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x45755f` | **INDIRECT** | `(ram, 0x97d664, 4)` | `(ram, 0x97d664, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x45755f` | **INDIRECT** | `(ram, 0x97d668, 4)` | `(ram, 0x97d668, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x45755f` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x45755f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x45755f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x45755f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x45755f` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x45755f` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 441 | `0x457561` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 442 | `0x457561` | **INT2FLOAT** | `(unique, 0x10000fdc, 4)` | `(unique, 0x10000fd8, 4)` | P-code operation |
| 443 | `0x457561` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x457561` | **MULTIEQUAL** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (ram, 0x8a5f48, 1)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x457561` | **MULTIEQUAL** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x457561` | **MULTIEQUAL** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x457561` | **MULTIEQUAL** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (ram, 0x8cd5d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x457561` | **MULTIEQUAL** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (ram, 0x8cd5d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x457561` | **MULTIEQUAL** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (ram, 0x8cd5d8, 2)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x457561` | **MULTIEQUAL** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (ram, 0x8cd5e4, 2)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x457561` | **MULTIEQUAL** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (ram, 0x8cd5e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x457561` | **MULTIEQUAL** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (ram, 0x8cd5ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x457561` | **MULTIEQUAL** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (ram, 0x8cd5f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x457561` | **MULTIEQUAL** | `(ram, 0x8cd5f8, 2)` | `(ram, 0x8cd5f8, 2), (ram, 0x8cd5f8, 2)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x457561` | **MULTIEQUAL** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (ram, 0x96a840, 4)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x457561` | **MULTIEQUAL** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (ram, 0x96a9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x457561` | **MULTIEQUAL** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (ram, 0x96a9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x457561` | **MULTIEQUAL** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (ram, 0x96a9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x457561` | **MULTIEQUAL** | `(ram, 0x978618, 4)` | `(ram, 0x978618, 4), (ram, 0x978618, 4)` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x457561` | **MULTIEQUAL** | `(ram, 0x97861c, 4)` | `(ram, 0x97861c, 4), (ram, 0x97861c, 4)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x457561` | **MULTIEQUAL** | `(ram, 0x978620, 1)` | `(ram, 0x978620, 1), (ram, 0x978620, 1)` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x457561` | **MULTIEQUAL** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (ram, 0x97d640, 4)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x457561` | **MULTIEQUAL** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (ram, 0x97d644, 4)` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x457561` | **MULTIEQUAL** | `(ram, 0x97d660, 4)` | `(ram, 0x97d660, 4), (ram, 0x97d660, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x457561` | **MULTIEQUAL** | `(ram, 0x97d664, 4)` | `(ram, 0x97d664, 4), (ram, 0x97d664, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x457561` | **MULTIEQUAL** | `(ram, 0x97d668, 4)` | `(ram, 0x97d668, 4), (ram, 0x97d668, 4)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x457561` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x457561` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x457561` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x457561` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x457561` | **MULTIEQUAL** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x457561` | **MULTIEQUAL** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (ram, 0xbaa45d, 1)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x457561` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 474 | `0x457561` | **CAST** | `(unique, 0x10000fd8, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| 475 | `0x457561` | **CAST** | `(unique, 0x10000377, 4)` | `(unique, 0x10000fdc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 476 | `0x457564` | **LOAD** | `(unique, 0x10000fe0, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 477 | `0x457564` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000fe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 478 | `0x45756a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000fe4, 4), (unique, 0x10000fdc, 4)` | Floating-point less-than |
| 479 | `0x45756a` | **CAST** | `(unique, 0x10000fe4, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 480 | `0x457571` | **CBRANCH** | `` | `(ram, 0x457579, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 481 | `0x457571` | **COPY** | `(unique, 0x10000ea0, 4)` | `(unique, 0x10000377, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 482 | `0x457575` | **COPY** | `(unique, 0x10000ea4, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 483 | `0x457579` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 484 | `0x457579` | **MULTIEQUAL** | `(unique, 0x1000036b, 4)` | `(unique, 0x10000ea0, 4), (unique, 0x10000ea4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 485 | `0x45757c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x10000fe...` | Store value to memory address |
| 486 | `0x45757c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x45757c` | **INDIRECT** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x45757c` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x45757c` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x45757c` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x45757c` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x45757c` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x45757c` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x45757c` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x45757c` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x45757c` | **INDIRECT** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x45757c` | **INDIRECT** | `(ram, 0x8cd5f8, 2)` | `(ram, 0x8cd5f8, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x45757c` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x45757c` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x45757c` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x45757c` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x45757c` | **INDIRECT** | `(ram, 0x978618, 4)` | `(ram, 0x978618, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x45757c` | **INDIRECT** | `(ram, 0x97861c, 4)` | `(ram, 0x97861c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x45757c` | **INDIRECT** | `(ram, 0x978620, 1)` | `(ram, 0x978620, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x45757c` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x45757c` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x45757c` | **INDIRECT** | `(ram, 0x97d660, 4)` | `(ram, 0x97d660, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x45757c` | **INDIRECT** | `(ram, 0x97d664, 4)` | `(ram, 0x97d664, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x45757c` | **INDIRECT** | `(ram, 0x97d668, 4)` | `(ram, 0x97d668, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x45757c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x45757c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x45757c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x45757c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x45757c` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x45757c` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x45757c` | **CAST** | `(unique, 0x10000fe8, 4)` | `(unique, 0x1000036b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 517 | `0x45757e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 518 | `0x457580` | **CBRANCH** | `` | `(ram, 0x45759c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 519 | `0x457582` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x41200000, 4), (unique, 0x10000fec, 4)` | Floating-point less-than-or-equal |
| 520 | `0x457582` | **CAST** | `(unique, 0x10000fec, 4)` | `(unique, 0x1000036b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 521 | `0x45758d` | **CBRANCH** | `` | `(ram, 0x457650, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 522 | `0x457593` | **INT_ADD** | `(unique, 0x10000ffc, 4)` | `(unique, 0x10000ff8, 4), (const, 0x13e, 4)` | Integer addition |
| 523 | `0x457593` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 524 | `0x457593` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x457593` | **INDIRECT** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x457593` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x457593` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x457593` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x457593` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x457593` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x457593` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x457593` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x457593` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x457593` | **INDIRECT** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x457593` | **INDIRECT** | `(ram, 0x8cd5f8, 2)` | `(ram, 0x8cd5f8, 2), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x457593` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x457593` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x457593` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x457593` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x457593` | **INDIRECT** | `(ram, 0x978618, 4)` | `(ram, 0x978618, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x457593` | **INDIRECT** | `(ram, 0x97861c, 4)` | `(ram, 0x97861c, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x457593` | **INDIRECT** | `(ram, 0x978620, 1)` | `(ram, 0x978620, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x457593` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x457593` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x457593` | **INDIRECT** | `(ram, 0x97d660, 4)` | `(ram, 0x97d660, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x457593` | **INDIRECT** | `(ram, 0x97d664, 4)` | `(ram, 0x97d664, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x457593` | **INDIRECT** | `(ram, 0x97d668, 4)` | `(ram, 0x97d668, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x457593` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x457593` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x457593` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x457593` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x457593` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x457593` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x457593` | **CAST** | `(unique, 0x10000ff8, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 555 | `0x457593` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ffc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 556 | `0x45759e` | **INT_ADD** | `(unique, 0x10001004, 4)` | `(unique, 0x10001000, 4), (const, 0x1d, 4)` | Integer addition |
| 557 | `0x45759e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 558 | `0x45759e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 559 | `0x45759e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 560 | `0x45759e` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x45759e` | **MULTIEQUAL** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (ram, 0x8a5f48, 1), (ram, 0x8a5f48, 1...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x45759e` | **MULTIEQUAL** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x45759e` | **MULTIEQUAL** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x45759e` | **MULTIEQUAL** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (ram, 0x8cd5d0, 2), (ram, 0x8cd5d0, 2...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x45759e` | **MULTIEQUAL** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (ram, 0x8cd5d4, 2), (ram, 0x8cd5d4, 2...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x45759e` | **MULTIEQUAL** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (ram, 0x8cd5d8, 2), (ram, 0x8cd5d8, 2...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x45759e` | **MULTIEQUAL** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (ram, 0x8cd5e4, 2), (ram, 0x8cd5e4, 2...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x45759e` | **MULTIEQUAL** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (ram, 0x8cd5e8, 2), (ram, 0x8cd5e8, 2...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x45759e` | **MULTIEQUAL** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (ram, 0x8cd5ec, 2), (ram, 0x8cd5ec, 2...` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x45759e` | **MULTIEQUAL** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (ram, 0x8cd5f4, 2), (ram, 0x8cd5f4, 2...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x45759e` | **MULTIEQUAL** | `(ram, 0x8cd5f8, 2)` | `(ram, 0x8cd5f8, 2), (ram, 0x8cd5f8, 2), (ram, 0x8cd5f8, 2...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x45759e` | **MULTIEQUAL** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (ram, 0x96a840, 4), (ram, 0x96a840, 4...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x45759e` | **MULTIEQUAL** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (ram, 0x96a9ac, 4), (ram, 0x96a9ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x45759e` | **MULTIEQUAL** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (ram, 0x96a9b0, 4), (ram, 0x96a9b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x45759e` | **MULTIEQUAL** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (ram, 0x96a9b4, 4), (ram, 0x96a9b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x45759e` | **MULTIEQUAL** | `(ram, 0x978618, 4)` | `(ram, 0x978618, 4), (ram, 0x978618, 4), (ram, 0x978618, 4...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x45759e` | **MULTIEQUAL** | `(ram, 0x97861c, 4)` | `(ram, 0x97861c, 4), (ram, 0x97861c, 4), (ram, 0x97861c, 4...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x45759e` | **MULTIEQUAL** | `(ram, 0x978620, 1)` | `(ram, 0x978620, 1), (ram, 0x978620, 1), (ram, 0x978620, 1...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x45759e` | **MULTIEQUAL** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (ram, 0x97d640, 4), (ram, 0x97d640, 4...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x45759e` | **MULTIEQUAL** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (ram, 0x97d644, 4), (ram, 0x97d644, 4...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x45759e` | **MULTIEQUAL** | `(ram, 0x97d660, 4)` | `(ram, 0x97d660, 4), (ram, 0x97d660, 4), (ram, 0x97d660, 4...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x45759e` | **MULTIEQUAL** | `(ram, 0x97d664, 4)` | `(ram, 0x97d664, 4), (ram, 0x97d664, 4), (ram, 0x97d664, 4...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x45759e` | **MULTIEQUAL** | `(ram, 0x97d668, 4)` | `(ram, 0x97d668, 4), (ram, 0x97d668, 4), (ram, 0x97d668, 4...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x45759e` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x45759e` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x45759e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x45759e` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x45759e` | **MULTIEQUAL** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x45759e` | **MULTIEQUAL** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (ram, 0xbaa45d, 1), (ram, 0xbaa45d, 1...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x45759e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x45759e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x45759e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x45759e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x45759e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x45759e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x45759e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x45759e` | **CAST** | `(unique, 0x10001000, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 598 | `0x45759e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001004, 4)` | Type cast without changing bit representation |
| | | | | | |
| 599 | `0x4575a2` | **CBRANCH** | `` | `(ram, 0x458740, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 600 | `0x4575a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 601 | `0x4575a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 602 | `0x4575ac` | **CBRANCH** | `` | `(ram, 0x4575c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 603 | `0x4575b3` | **CALL** | `` | `(ram, 0x4567e0, 8), (unique, 0x6600, 4), (const, 0xffffff...` | Direct function call |
| 604 | `0x4575b3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x4575b3` | **INDIRECT** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x4575b3` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x4575b3` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x4575b3` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x4575b3` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x4575b3` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x4575b3` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x4575b3` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x4575b3` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x4575b3` | **INDIRECT** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x4575b3` | **INDIRECT** | `(ram, 0x8cd5f8, 2)` | `(ram, 0x8cd5f8, 2), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x4575b3` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x4575b3` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x4575b3` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x4575b3` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x4575b3` | **INDIRECT** | `(ram, 0x978618, 4)` | `(ram, 0x978618, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x4575b3` | **INDIRECT** | `(ram, 0x97861c, 4)` | `(ram, 0x97861c, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x4575b3` | **INDIRECT** | `(ram, 0x978620, 1)` | `(ram, 0x978620, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x4575b3` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x4575b3` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x4575b3` | **INDIRECT** | `(ram, 0x97d660, 4)` | `(ram, 0x97d660, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x4575b3` | **INDIRECT** | `(ram, 0x97d664, 4)` | `(ram, 0x97d664, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x4575b3` | **INDIRECT** | `(ram, 0x97d668, 4)` | `(ram, 0x97d668, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x4575b3` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x4575b3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x4575b3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x4575b3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x4575b3` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x4575b3` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x4575b3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x4575b3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x4575b3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x4575b3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x4575b3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x4575b3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x4575b3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 641 | `0x4575b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 642 | `0x4575bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 643 | `0x4575bd` | **CBRANCH** | `` | `(ram, 0x4575c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 644 | `0x4575c0` | **CALL** | `` | `(ram, 0x563220, 8), (unique, 0x17200, 4)` | Direct function call |
| 645 | `0x4575c0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x4575c0` | **INDIRECT** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x4575c0` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x4575c0` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x4575c0` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x4575c0` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x4575c0` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x4575c0` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x4575c0` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x4575c0` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x4575c0` | **INDIRECT** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x4575c0` | **INDIRECT** | `(ram, 0x8cd5f8, 2)` | `(ram, 0x8cd5f8, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x4575c0` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x4575c0` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x4575c0` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x4575c0` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x4575c0` | **INDIRECT** | `(ram, 0x978618, 4)` | `(ram, 0x978618, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x4575c0` | **INDIRECT** | `(ram, 0x97861c, 4)` | `(ram, 0x97861c, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x4575c0` | **INDIRECT** | `(ram, 0x978620, 1)` | `(ram, 0x978620, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x4575c0` | **INDIRECT** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x4575c0` | **INDIRECT** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x4575c0` | **INDIRECT** | `(ram, 0x97d660, 4)` | `(ram, 0x97d660, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x4575c0` | **INDIRECT** | `(ram, 0x97d664, 4)` | `(ram, 0x97d664, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x4575c0` | **INDIRECT** | `(ram, 0x97d668, 4)` | `(ram, 0x97d668, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x4575c0` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x4575c0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x4575c0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x4575c0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x4575c0` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x4575c0` | **INDIRECT** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x4575c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x4575c0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x4575c0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x4575c0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x4575c0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x4575c0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x4575c0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 682 | `0x4575c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 683 | `0x4575c8` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x4575c8` | **MULTIEQUAL** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (ram, 0x8a5f48, 1), (ram, 0x8a5f48, 1)` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x4575c8` | **MULTIEQUAL** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x4575c8` | **MULTIEQUAL** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x4575c8` | **MULTIEQUAL** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (ram, 0x8cd5d0, 2), (ram, 0x8cd5d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x4575c8` | **MULTIEQUAL** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (ram, 0x8cd5d4, 2), (ram, 0x8cd5d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x4575c8` | **MULTIEQUAL** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (ram, 0x8cd5d8, 2), (ram, 0x8cd5d8, 2)` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x4575c8` | **MULTIEQUAL** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (ram, 0x8cd5e4, 2), (ram, 0x8cd5e4, 2)` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x4575c8` | **MULTIEQUAL** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (ram, 0x8cd5e8, 2), (ram, 0x8cd5e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x4575c8` | **MULTIEQUAL** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (ram, 0x8cd5ec, 2), (ram, 0x8cd5ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x4575c8` | **MULTIEQUAL** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (ram, 0x8cd5f4, 2), (ram, 0x8cd5f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x4575c8` | **MULTIEQUAL** | `(ram, 0x8cd5f8, 2)` | `(ram, 0x8cd5f8, 2), (ram, 0x8cd5f8, 2), (ram, 0x8cd5f8, 2)` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x4575c8` | **MULTIEQUAL** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (ram, 0x96a840, 4), (ram, 0x96a840, 4)` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x4575c8` | **MULTIEQUAL** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (ram, 0x96a9ac, 4), (ram, 0x96a9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x4575c8` | **MULTIEQUAL** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (ram, 0x96a9b0, 4), (ram, 0x96a9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x4575c8` | **MULTIEQUAL** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (ram, 0x96a9b4, 4), (ram, 0x96a9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x4575c8` | **MULTIEQUAL** | `(ram, 0x978618, 4)` | `(ram, 0x978618, 4), (ram, 0x978618, 4), (ram, 0x978618, 4)` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x4575c8` | **MULTIEQUAL** | `(ram, 0x97861c, 4)` | `(ram, 0x97861c, 4), (ram, 0x97861c, 4), (ram, 0x97861c, 4)` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x4575c8` | **MULTIEQUAL** | `(ram, 0x978620, 1)` | `(ram, 0x978620, 1), (ram, 0x978620, 1), (ram, 0x978620, 1)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x4575c8` | **MULTIEQUAL** | `(ram, 0x97d640, 4)` | `(ram, 0x97d640, 4), (ram, 0x97d640, 4), (ram, 0x97d640, 4)` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x4575c8` | **MULTIEQUAL** | `(ram, 0x97d644, 4)` | `(ram, 0x97d644, 4), (ram, 0x97d644, 4), (ram, 0x97d644, 4)` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x4575c8` | **MULTIEQUAL** | `(ram, 0x97d660, 4)` | `(ram, 0x97d660, 4), (ram, 0x97d660, 4), (ram, 0x97d660, 4)` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x4575c8` | **MULTIEQUAL** | `(ram, 0x97d664, 4)` | `(ram, 0x97d664, 4), (ram, 0x97d664, 4), (ram, 0x97d664, 4)` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x4575c8` | **MULTIEQUAL** | `(ram, 0x97d668, 4)` | `(ram, 0x97d668, 4), (ram, 0x97d668, 4), (ram, 0x97d668, 4)` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x4575c8` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x4575c8` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x4575c8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x4575c8` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x4575c8` | **MULTIEQUAL** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4)` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x4575c8` | **MULTIEQUAL** | `(ram, 0xbaa45d, 1)` | `(ram, 0xbaa45d, 1), (ram, 0xbaa45d, 1), (ram, 0xbaa45d, 1)` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x4575c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x4575c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x4575c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x4575c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x4575c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x4575c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x4575c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 720 | `0x4575cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 721 | `0x4575cd` | **CBRANCH** | `` | `(ram, 0x45883b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 722 | `0x4575d3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10001048, 4)` | Load value from memory address |
| 723 | `0x4575d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 724 | `0x4575d3` | **CAST** | `(unique, 0x10001048, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 725 | `0x4575d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| | | | | | |
| 726 | `0x4575d8` | **CBRANCH** | `` | `(ram, 0x4582b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 727 | `0x4575d8` | **COPY** | `(unique, 0x10000f50, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 728 | `0x4575de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 729 | `0x4575e0` | **CBRANCH** | `` | `(ram, 0x4582b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 730 | `0x4575e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xb, 1)` | Integer equality comparison (==) |
| | | | | | |
| 731 | `0x4575e8` | **CBRANCH** | `` | `(ram, 0x4582b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 732 | `0x4575ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| | | | | | |
| 733 | `0x4575f0` | **CBRANCH** | `` | `(ram, 0x4582b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 734 | `0x4575f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| | | | | | |
| 735 | `0x4575f8` | **CBRANCH** | `` | `(ram, 0x4582b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 736 | `0x4575fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xe, 1)` | Integer equality comparison (==) |
| | | | | | |
| 737 | `0x457600` | **CBRANCH** | `` | `(ram, 0x4582b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 738 | `0x457606` | **INT_ADD** | `(unique, 0x10001200, 4)` | `(unique, 0x100011fc, 4), (const, 0x22, 4)` | Integer addition |
| 739 | `0x457606` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 740 | `0x457606` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 741 | `0x457606` | **CAST** | `(unique, 0x100011fc, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 742 | `0x457606` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 743 | `0x45760a` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd5d0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 744 | `0x457611` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 745 | `0x45761b` | **COPY** | `(unique, 0x10000e51, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 746 | `0x457620` | **CBRANCH** | `` | `(ram, 0x4577ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 747 | `0x457626` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 748 | `0x457628` | **CBRANCH** | `` | `(ram, 0x45768e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 749 | `0x45762a` | **INT_ADD** | `(unique, 0x10001358, 4)` | `(unique, 0x10001354, 4), (const, 0x14, 4)` | Integer addition |
| 750 | `0x45762a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 751 | `0x45762a` | **CAST** | `(unique, 0x10001354, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 752 | `0x45762a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001358, 4)` | Type cast without changing bit representation |
| | | | | | |
| 753 | `0x45762d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 754 | `0x45762f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 755 | `0x457632` | **CBRANCH** | `` | `(ram, 0x457637, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 756 | `0x457634` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000135c, 4), (const, 0x4, 4)` | Integer addition |
| 757 | `0x457634` | **CAST** | `(unique, 0x1000135c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 758 | `0x457637` | **INT_ADD** | `(unique, 0x10001364, 4)` | `(unique, 0x10001360, 4), (const, 0x14, 4)` | Integer addition |
| 759 | `0x457637` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 760 | `0x457637` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x457637` | **CAST** | `(unique, 0x10001360, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 762 | `0x457637` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001364, 4)` | Type cast without changing bit representation |
| | | | | | |
| 763 | `0x45763a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 764 | `0x45763c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 765 | `0x45763f` | **CBRANCH** | `` | `(ram, 0x457644, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 766 | `0x457641` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10001368, 4), (const, 0x4, 4)` | Integer addition |
| 767 | `0x457641` | **CAST** | `(unique, 0x10001368, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 768 | `0x457644` | **INT_ADD** | `(unique, 0x10001370, 4)` | `(unique, 0x1000136c, 4), (const, 0x14, 4)` | Integer addition |
| 769 | `0x457644` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 770 | `0x457644` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x457644` | **CAST** | `(unique, 0x1000136c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 772 | `0x457644` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001370, 4)` | Type cast without changing bit representation |
| | | | | | |
| 773 | `0x457647` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 774 | `0x457649` | **CBRANCH** | `` | `(ram, 0x457667, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 775 | `0x45764b` | **INT_ADD** | `(unique, 0x1000137c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 776 | `0x45764b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000137c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 777 | `0x45764e` | **BRANCH** | `` | `(ram, 0x45766a, 1)` | Unconditional jump to target address |
| | | | | | |
| 778 | `0x457656` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 779 | `0x457656` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x105f, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x457656` | **INDIRECT** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1), (const, 0x105f, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x457656` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x105f, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x457656` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x105f, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x457656` | **INDIRECT** | `(ram, 0x8cd5d0, 2)` | `(ram, 0x8cd5d0, 2), (const, 0x105f, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x457656` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x105f, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x457656` | **INDIRECT** | `(ram, 0x8cd5d8, 2)` | `(ram, 0x8cd5d8, 2), (const, 0x105f, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x457656` | **INDIRECT** | `(ram, 0x8cd5e4, 2)` | `(ram, 0x8cd5e4, 2), (const, 0x105f, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x457656` | **INDIRECT** | `(ram, 0x8cd5e8, 2)` | `(ram, 0x8cd5e8, 2), (const, 0x105f, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x457656` | **INDIRECT** | `(ram, 0x8cd5ec, 2)` | `(ram, 0x8cd5ec, 2), (const, 0x105f, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x457656` | **INDIRECT** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (const, 0x105f, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)