_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00604500`

> **Function:** `FUN_00604500` | **Entry:** `0x604500` | **Total ops:** 3024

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
| `FUN_00406da0` | `0x406da0` | — | [method.md](../FUN_00406da0_0x406da0/method.md) | No |
| `FUN_005f0360` | `0x5f0360` | — | [method.md](../FUN_005f0360_0x5f0360/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_00441db0` | `0x441db0` | — | [method.md](../FUN_00441db0_0x441db0/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_004119d0` | `0x4119d0` | — | [method.md](../FUN_004119d0_0x4119d0/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_0053cb50` | `0x53cb50` | — | [method.md](../FUN_0053cb50_0x53cb50/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0040fe90` | `0x40fe90` | — | [method.md](../FUN_0040fe90_0x40fe90/method.md) | No |
| `FUN_0040fdb0` | `0x40fdb0` | — | [method.md](../FUN_0040fdb0_0x40fdb0/method.md) | No |
| `FUN_005f3640` | `0x5f3640` | — | [method.md](../FUN_005f3640_0x5f3640/method.md) | No |
| `FUN_004ad3f0` | `0x4ad3f0` | — | [method.md](../FUN_004ad3f0_0x4ad3f0/method.md) | No |
| `FUN_004ad830` | `0x4ad830` | — | [method.md](../FUN_004ad830_0x4ad830/method.md) | No |
| `FUN_004b35a0` | `0x4b35a0` | — | [method.md](../FUN_004b35a0_0x4b35a0/method.md) | No |
| `FUN_004b5ac0` | `0x4b5ac0` | — | [method.md](../FUN_004b5ac0_0x4b5ac0/method.md) | No |
| `FUN_004ad960` | `0x4ad960` | — | [method.md](../FUN_004ad960_0x4ad960/method.md) | No |
| `FUN_004ad420` | `0x4ad420` | — | [method.md](../FUN_004ad420_0x4ad420/method.md) | No |
| `FUN_00601d70` | `0x601d70` | — | [method.md](../FUN_00601d70_0x601d70/method.md) | No |
| `FUN_004ac840` | `0x4ac840` | — | [method.md](../FUN_004ac840_0x4ac840/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004ac920` | `0x4ac920` | — | [method.md](../FUN_004ac920_0x4ac920/method.md) | No |
| `FUN_005fee40` | `0x5fee40` | — | [method.md](../FUN_005fee40_0x5fee40/method.md) | No |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |
| `FUN_005fed40` | `0x5fed40` | — | [method.md](../FUN_005fed40_0x5fed40/method.md) | No |
| `thunk_FUN_0156fc20` | `0x421050` | — | [method.md](../thunk_FUN_0156fc20_0x421050/method.md) | No |
| `FUN_00608970` | `0x608970` | — | [method.md](../FUN_00608970_0x608970/method.md) | No |
| `FUN_00608830` | `0x608830` | — | [method.md](../FUN_00608830_0x608830/method.md) | No |
| `thunk_FUN_01561070` | `0x420e70` | — | [method.md](../thunk_FUN_01561070_0x420e70/method.md) | No |
| `FUN_004af890` | `0x4af890` | — | [method.md](../FUN_004af890_0x4af890/method.md) | No |
| `FUN_004ac990` | `0x4ac990` | — | [method.md](../FUN_004ac990_0x4ac990/method.md) | No |
| `FUN_004aca70` | `0x4aca70` | — | [method.md](../FUN_004aca70_0x4aca70/method.md) | No |
| `thunk_FUN_015619f0` | `0x4633e0` | — | [method.md](../thunk_FUN_015619f0_0x4633e0/method.md) | No |
| `FUN_00420800` | `0x420800` | — | [method.md](../FUN_00420800_0x420800/method.md) | No |
| `FUN_005def60` | `0x5def60` | — | [method.md](../FUN_005def60_0x5def60/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0073a530` | `0x73a530` | — | [method.md](../FUN_0073a530_0x73a530/method.md) | No |
| `FUN_004accf0` | `0x4accf0` | — | [method.md](../FUN_004accf0_0x4accf0/method.md) | No |
| `FUN_004acdd0` | `0x4acdd0` | — | [method.md](../FUN_004acdd0_0x4acdd0/method.md) | No |
| `FUN_004acf00` | `0x4acf00` | — | [method.md](../FUN_004acf00_0x4acf00/method.md) | No |
| `FUN_004acff0` | `0x4acff0` | — | [method.md](../FUN_004acff0_0x4acff0/method.md) | No |
| `FUN_00401ce1` | `0x401ce1` | — | [method.md](../FUN_00401ce1_0x401ce1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined * *[14] | undefined * *[14 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| uint | uint | — |
| int | int | — |
| char * | char | — |
| undefined * * | undefined | — |
| undefined4 | undefined4 | — |
| byte | byte | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x604500` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x604502` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83e99d, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x60450d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x60450d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x604523` | **INT_ADD** | `(unique, 0x100008cc, 4)` | `(stack, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 5 | `0x604523` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x604523` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x604529` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x60452f` | **CBRANCH** | `` | `(ram, 0x6052c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x604535` | **INT_ADD** | `(unique, 0x100008d0, 4)` | `(stack, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 10 | `0x604535` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x604535` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x60453b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 13 | `0x604546` | **CBRANCH** | `` | `(ram, 0x6052c4, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x604557` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6819d0, 8)` | Direct function call |
| 15 | `0x604557` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x604557` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x604557` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x604557` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x604557` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100008b0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x604557` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x604557` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x604557` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x604557` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x604557` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x100008c8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x604557` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x604557` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x604557` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x604557` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x604557` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x604557` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x604557` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x604557` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x604557` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x604557` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x604557` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x604557` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x604557` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x604557` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x604557` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x604557` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x604557` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x604557` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x604557` | **COPY** | `(unique, 0x100008b0, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 44 | `0x604557` | **COPY** | `(unique, 0x100008c8, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x60455e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x604560` | **CBRANCH** | `` | `(ram, 0x604574, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x604563` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x61a360, 8), (register, 0x0, 4)` | Direct function call |
| 48 | `0x604563` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x604563` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x604563` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x604563` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x604563` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x604563` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x604563` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x604563` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x604563` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x604563` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x604563` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x604563` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x604563` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x604563` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x604563` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x604563` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x604563` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x604563` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x604563` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x604563` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x604563` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x604563` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x604563` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x604563` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x604563` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x604563` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x604563` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x604563` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x60456b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x60456d` | **CBRANCH** | `` | `(ram, 0x604574, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x60456f` | **INT_ADD** | `(unique, 0x100008d4, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 79 | `0x60456f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x60456f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x604572` | **BRANCH** | `` | `(ram, 0x604579, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0x604574` | **COPY** | `(register, 0x14, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 83 | `0x604574` | **MULTIEQUAL** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (ram, 0x8d23a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x604574` | **MULTIEQUAL** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (ram, 0x8d23ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x604574` | **MULTIEQUAL** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (ram, 0x8d23b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x604574` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x604574` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x604574` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x604574` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x604574` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x604574` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x604574` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x604574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x604574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x604574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x604574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x604574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x604574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x604574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x604574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x604574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x604574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x604574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x604574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x604574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x604574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x604574` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x604574` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x604574` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x604574` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 111 | `0x604579` | **INT_ADD** | `(unique, 0x100008d8, 4)` | `(stack, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 112 | `0x604579` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 113 | `0x604579` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x604579` | **MULTIEQUAL** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (ram, 0x8d23a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x604579` | **MULTIEQUAL** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (ram, 0x8d23ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x604579` | **MULTIEQUAL** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (ram, 0x8d23b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x604579` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x604579` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x604579` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x604579` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x604579` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x604579` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x604579` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x604579` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x604579` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x604579` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x604579` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x604579` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x604579` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x604579` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x604579` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x604579` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x604579` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x604579` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x604579` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x604579` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x604579` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x604579` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x604579` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x604579` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x604579` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x604579` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x604581` | **INT_ADD** | `(unique, 0x100008dc, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 144 | `0x604581` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x604581` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x604588` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 147 | `0x604596` | **BRANCHIND** | `` | `(register, 0x0, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 148 | `0x6045a1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffefc, 4)` | Load value from memory address |
| 149 | `0x6045a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 150 | `0x6045a4` | **CBRANCH** | `` | `(ram, 0x60515e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x6045aa` | **INT_ADD** | `(unique, 0x1000097a, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 152 | `0x6045aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000097a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x6045af` | **CALL** | `(unique, 0x1000097e, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 154 | `0x6045af` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6045af` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6045af` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6045af` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6045af` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6045af` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6045af` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6045af` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6045af` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6045af` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6045af` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6045af` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6045af` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6045af` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6045af` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6045af` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6045af` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6045af` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6045af` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6045af` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6045af` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6045af` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6045af` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6045af` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6045af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6045af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6045af` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6045af` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000097e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x6045b4` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 183 | `0x6045d8` | **INT_ADD** | `(unique, 0x10000988, 4)` | `(unique, 0x17200, 4), (const, 0x594, 4)` | Integer addition |
| 184 | `0x6045d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 185 | `0x6045d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 186 | `0x6045d8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000988, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x6045df` | **CBRANCH** | `` | `(ram, 0x604624, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x6045e1` | **INT_ADD** | `(unique, 0x1000098c, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 189 | `0x6045e1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x6045e1` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 191 | `0x6045e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 192 | `0x6045e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000098c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x6045e5` | **CBRANCH** | `` | `(ram, 0x604624, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x6045e7` | **INT_ADD** | `(unique, 0x10000990, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 195 | `0x6045e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x6045e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000990, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x6045ea` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 198 | `0x6045ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001ee, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 199 | `0x6045ed` | **INT_AND** | `(unique, 0x100001ee, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 200 | `0x6045ef` | **CBRANCH** | `` | `(ram, 0x604624, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x6045f1` | **INT_ADD** | `(unique, 0x10000994, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 202 | `0x6045f1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 203 | `0x6045f1` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 204 | `0x6045f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 205 | `0x6045f1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000994, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x6045f8` | **CBRANCH** | `` | `(ram, 0x604624, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x6045fa` | **INT_ADD** | `(unique, 0x10000998, 4)` | `(stack, 0x4, 4), (const, 0x568, 4)` | Integer addition |
| 208 | `0x6045fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 209 | `0x6045fa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000998, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x604600` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 211 | `0x604602` | **CBRANCH** | `` | `(ram, 0x604624, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x604610` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x38d1b717, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 213 | `0x604613` | **CBRANCH** | `` | `(ram, 0x604624, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x60461f` | **CALL** | `` | `(ram, 0x5f0360, 8), (unique, 0x17200, 4), (const, 0x41700...` | Direct function call |
| 215 | `0x60461f` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x60461f` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x60461f` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x60461f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x60461f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x60461f` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x60461f` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x60461f` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x60461f` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x60461f` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x60461f` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x60461f` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x60461f` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x60461f` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x60461f` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x60461f` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x60461f` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x60461f` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x60461f` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x60461f` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x60461f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x60461f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x60461f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x60461f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x60461f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x60461f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x60461f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x71f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 242 | `0x604624` | **MULTIEQUAL** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (ram, 0x8d23a8, 4), (ram, 0x8d23a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x604624` | **MULTIEQUAL** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (ram, 0x8d23ac, 4), (ram, 0x8d23ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x604624` | **MULTIEQUAL** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (ram, 0x8d23b0, 4), (ram, 0x8d23b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x604624` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x604624` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x604624` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x604624` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x604624` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x604624` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x604624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x604624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x604624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x604624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x604624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x604624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x604624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x604624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x604624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x604624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x604624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x604624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x604624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x604624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x604624` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x604624` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x604624` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x604624` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 269 | `0x60462e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x3b23d70b, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 270 | `0x604631` | **CBRANCH** | `` | `(ram, 0x604a17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x604637` | **INT_ADD** | `(unique, 0x100009b8, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 272 | `0x604637` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 273 | `0x604637` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 274 | `0x604637` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 275 | `0x604637` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x60463e` | **INT_ADD** | `(unique, 0x100009bc, 4)` | `(stack, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 277 | `0x60463e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 278 | `0x60463e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x604648` | **CBRANCH** | `` | `(ram, 0x60469a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x60464a` | **INT_ADD** | `(unique, 0x100009c0, 4)` | `(stack, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 281 | `0x60464a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 282 | `0x60464a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x604650` | **INT_ADD** | `(unique, 0x100009c4, 4)` | `(stack, 0x4, 4), (const, 0xe4, 4)` | Integer addition |
| 284 | `0x604650` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 285 | `0x604650` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x604656` | **INT_ADD** | `(unique, 0x100009c8, 4)` | `(stack, 0x4, 4), (const, 0x554, 4)` | Integer addition |
| 287 | `0x604656` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 288 | `0x604656` | **FLOAT_MULT** | `(unique, 0x1000025a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 289 | `0x604656` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x60465e` | **INT_ADD** | `(unique, 0x100009cc, 4)` | `(stack, 0x4, 4), (const, 0x550, 4)` | Integer addition |
| 291 | `0x60465e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 292 | `0x60465e` | **FLOAT_MULT** | `(unique, 0x10000226, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 293 | `0x60465e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x604664` | **FLOAT_ADD** | `(unique, 0x1000022a, 4)` | `(unique, 0x10000226, 4), (unique, 0x1000025a, 4)` | Floating-point addition |
| | | | | | |
| 295 | `0x604666` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000022a, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 296 | `0x604671` | **CBRANCH** | `` | `(ram, 0x604698, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x604673` | **INT_ADD** | `(unique, 0x100009d0, 4)` | `(stack, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 298 | `0x604673` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 299 | `0x604673` | **FLOAT_MULT** | `(unique, 0x10000232, 4)` | `(unique, 0x1000022a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 300 | `0x604673` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x604679` | **FLOAT_ADD** | `(unique, 0x10000236, 4)` | `(unique, 0x10000232, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 302 | `0x604687` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000236, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 303 | `0x60468a` | **CBRANCH** | `` | `(ram, 0x604777, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x604690` | **COPY** | `(stack, 0xfffffffffffffee4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 305 | `0x60469a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0x17200, 4), (unique, 0x10000236, 4), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 306 | `0x60469c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 307 | `0x60469c` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x60469c` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x60469c` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x60469c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x60469c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x60469c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x60469c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x60469c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x60469c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x60469c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x60469c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x60469c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x60469c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x60469c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x60469c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x60469c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x60469c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x60469c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x60469c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x60469c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x60469c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x60469c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x60469c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x60469c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x60469c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x60469c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x60469c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 334 | `0x6046a1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 335 | `0x6046a3` | **CBRANCH** | `` | `(ram, 0x604925, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 336 | `0x6046b5` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x41a00000, 4), (stack, 0xfffffffffffffee4, 4)` | Floating-point less-than |
| | | | | | |
| 337 | `0x6046b8` | **CBRANCH** | `` | `(ram, 0x6046c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 338 | `0x6046ba` | **COPY** | `(stack, 0xfffffffffffffee4, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 339 | `0x6046c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 340 | `0x6046c4` | **CALL** | `(unique, 0x100009d4, 10)` | `(ram, 0x441db0, 8)` | Direct function call |
| 341 | `0x6046c4` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x6046c4` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x6046c4` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x6046c4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x6046c4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x6046c4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6046c4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x6046c4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6046c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x6046c4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6046c4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6046c4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6046c4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6046c4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x84b, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6046c4` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100009d4, 10)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x6046c9` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 357 | `0x6046cf` | **CALL** | `(unique, 0x100009de, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 358 | `0x6046cf` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x6046cf` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x6046cf` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6046cf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6046cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6046cf` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x6046cf` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6046cf` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6046cf` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6046cf` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6046cf` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x6046cf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6046cf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6046cf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6046cf` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x6046d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 374 | `0x6046d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 375 | `0x6046d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 376 | `0x6046dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 377 | `0x6046dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 378 | `0x6046ea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 379 | `0x6046ea` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x6046ea` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x6046ea` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x6046ea` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x6046ea` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x6046ea` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x17200, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x6046ea` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x17200, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x6046ea` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x17200, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x6046ea` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x6046ea` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x6046ea` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6046ea` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6046ea` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6046ea` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6046ea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6046ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x6046ea` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x86f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 396 | `0x6046ef` | **INT_ADD** | `(unique, 0x100009e2, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 397 | `0x6046ef` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x6046f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 399 | `0x6046f4` | **INT_ADD** | `(unique, 0x100009e6, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 400 | `0x6046f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 401 | `0x6046f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 402 | `0x6046f7` | **INT_ADD** | `(unique, 0x100009ea, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 403 | `0x6046f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 404 | `0x6046f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 405 | `0x604702` | **FLOAT_ADD** | `(unique, 0x1000028e, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff14, 4)` | Floating-point addition |
| | | | | | |
| 406 | `0x604712` | **FLOAT_ADD** | `(unique, 0x100002aa, 4)` | `(stack, 0xffffffffffffff10, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 407 | `0x60471f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 408 | `0x604723` | **FLOAT_ADD** | `(unique, 0x100009ee, 4)` | `(stack, 0xffffffffffffff0c, 4), (unique, 0x17200, 4)` | Floating-point addition |
| 409 | `0x604723` | **CAST** | `(unique, 0x100002c2, 4)` | `(unique, 0x100009ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x604728` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 411 | `0x604739` | **CALL** | `` | `(ram, 0x4119d0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 412 | `0x604739` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x604739` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x604739` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x604739` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x604739` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x604739` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x17200, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x604739` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x17200, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x604739` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x17200, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x604739` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x604739` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x604739` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x604739` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x604739` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x604739` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x100002c2, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x604739` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x100002aa, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x604739` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x1000028e, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x604739` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x604739` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x604739` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x604739` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x604739` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x604739` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x604739` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 435 | `0x60473e` | **INT_ADD** | `(unique, 0x100009f2, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 436 | `0x60473e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 437 | `0x60473e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 438 | `0x604741` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 439 | `0x604747` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 440 | `0x60474f` | **CALL** | `(unique, 0x100009f6, 4)` | `(ram, 0x59c890, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 441 | `0x60474f` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x60474f` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x60474f` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x60474f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x60474f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x60474f` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x60474f` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x60474f` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x60474f` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x60474f` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x60474f` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x60474f` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x60474f` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x60474f` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x60474f` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x60474f` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x60474f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x60474f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x60474f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x60474f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x60474f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x60474f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x60474f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x903, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x60474f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x604754` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 466 | `0x60475a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 467 | `0x60475a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 468 | `0x604761` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 469 | `0x604761` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 470 | `0x604768` | **INT_ADD** | `(unique, 0x100009fa, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 471 | `0x604768` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 472 | `0x604768` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x60476e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 474 | `0x604770` | **CBRANCH** | `` | `(ram, 0x604780, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 475 | `0x604772` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 476 | `0x604775` | **BRANCH** | `` | `(ram, 0x604783, 1)` | Unconditional jump to target address |
| | | | | | |
| 477 | `0x604780` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 478 | `0x604783` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 479 | `0x604784` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 480 | `0x604789` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 481 | `0x604791` | **CALL** | `(unique, 0x100009fe, 4)` | `(ram, 0x40fe60, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 482 | `0x604791` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x604791` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x604791` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x604791` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x604791` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x604791` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x17200, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x604791` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x17200, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x604791` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x17200, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x604791` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x604791` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x604791` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x604791` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x604791` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x604791` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x604791` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x604791` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x604791` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x604791` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x604791` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x604791` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x604791` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x604791` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x604791` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x604791` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x604791` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x604791` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x604791` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 509 | `0x604796` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 510 | `0x60479c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 511 | `0x6047a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 512 | `0x6047a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 513 | `0x6047a3` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 514 | `0x6047a9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 515 | `0x6047ad` | **CALLOTHER** | `(unique, 0x10000a02, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 516 | `0x6047ad` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10000a02, 10)` | Type cast without changing bit representation |
| | | | | | |
| 517 | `0x6047af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 518 | `0x6047af` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 519 | `0x6047b9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 520 | `0x6047bd` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point subtraction |
| | | | | | |
| 521 | `0x6047bf` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 522 | `0x6047c4` | **CALL** | `(unique, 0x10000a0c, 10)` | `(ram, 0x53cb50, 8), (unique, 0xa900, 4)` | Direct function call |
| 523 | `0x6047c4` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x6047c4` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x6047c4` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x6047c4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x6047c4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x6047c4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x17200, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x6047c4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x17200, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x6047c4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x17200, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x6047c4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x6047c4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x6047c4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x6047c4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x6047c4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x6047c4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x6047c4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x6047c4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x6047c4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x6047c4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x6047c4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x6047c4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x6047c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x6047c4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x6047c4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x6047c4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x6047c4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x6047c4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x6047c4` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000a0c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 550 | `0x6047c9` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 551 | `0x6047cd` | **INT_ADD** | `(unique, 0x10000a16, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 552 | `0x6047cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 553 | `0x6047cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a16, 4)` | Type cast without changing bit representation |
| | | | | | |
| 554 | `0x6047d0` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff04, 4)` | P-code operation |
| | | | | | |
| 555 | `0x6047d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 556 | `0x6047d9` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0xffffffffffffff10, 4)` | P-code operation |
| 557 | `0x6047d9` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 558 | `0x6047dd` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff00, 4)` | P-code operation |
| | | | | | |
| 559 | `0x6047e1` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 560 | `0x6047e4` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0xffffffffffffff0c, 4)` | P-code operation |
| 561 | `0x6047e4` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 562 | `0x6047ea` | **CALLOTHER** | `(unique, 0x10000a1a, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 563 | `0x6047ea` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10000a1a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 564 | `0x6047ec` | **FLOAT2FLOAT** | `(unique, 0x10000a24, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 565 | `0x6047ec` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000a24, 4)` | Type cast without changing bit representation |
| | | | | | |
| 566 | `0x6047f0` | **CBRANCH** | `` | `(ram, 0x6047f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 567 | `0x6047f2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 568 | `0x6047f5` | **INT_ADD** | `(unique, 0x10000a28, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 569 | `0x6047f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 570 | `0x6047f5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x6047f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a28, 4)` | Type cast without changing bit representation |
| | | | | | |
| 572 | `0x6047f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 573 | `0x6047fa` | **CBRANCH** | `` | `(ram, 0x604801, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 574 | `0x6047fc` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 575 | `0x6047ff` | **BRANCH** | `` | `(ram, 0x604804, 1)` | Unconditional jump to target address |
| | | | | | |
| 576 | `0x604801` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 577 | `0x604804` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 578 | `0x604806` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 579 | `0x60480e` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7f00, 4), (register, 0x0, ...` | Direct function call |
| 580 | `0x60480e` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x60480e` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x60480e` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x60480e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x60480e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x60480e` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x60480e` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x60480e` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x60480e` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0xa900, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x60480e` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x60480e` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x60480e` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x60480e` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x60480e` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x60480e` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x60480e` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x60480e` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x60480e` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x60480e` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x60480e` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x60480e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x60480e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x60480e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x60480e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x60480e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x60480e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x60480e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 607 | `0x60481d` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 608 | `0x60481d` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x60481d` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x60481d` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x60481d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x60481d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x60481d` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x60481d` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x60481d` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x60481d` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x60481d` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x60481d` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x60481d` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x60481d` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x60481d` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x60481d` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x60481d` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x60481d` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x60481d` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x60481d` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x60481d` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x60481d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x60481d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x60481d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x60481d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x60481d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x60481d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x60481d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 635 | `0x604826` | **FLOAT_ABS** | `(unique, 0x10000312, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 636 | `0x604828` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000312, 4), (unique, 0x10000a2c, 4)` | Floating-point less-than |
| 637 | `0x604828` | **CAST** | `(unique, 0x10000a2c, 4)` | `(stack, 0xfffffffffffffef8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 638 | `0x604831` | **CBRANCH** | `` | `(ram, 0x6048dd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 639 | `0x60483d` | **FLOAT_SUB** | `(unique, 0x10000326, 4)` | `(const, 0x40490fdb, 4), (unique, 0x10000a30, 4)` | Floating-point subtraction |
| 640 | `0x60483d` | **CAST** | `(unique, 0x10000a30, 4)` | `(stack, 0xfffffffffffffef8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 641 | `0x604847` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000326, 4), (unique, 0x10000312, 4)` | Floating-point less-than |
| | | | | | |
| 642 | `0x60484a` | **CBRANCH** | `` | `(ram, 0x6048df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 643 | `0x60485d` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 644 | `0x604860` | **CBRANCH** | `` | `(ram, 0x604886, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 645 | `0x604862` | **INT_ADD** | `(unique, 0x10000a58, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 646 | `0x604862` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 647 | `0x604862` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a58, 4)` | Type cast without changing bit representation |
| | | | | | |
| 648 | `0x604866` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 649 | `0x604873` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe90, 8), (unique, 0x7f00, 4), (const, 0xbf8000...` | Direct function call |
| 650 | `0x604873` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x604873` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x604873` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x604873` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x604873` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x604873` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(unique, 0x6600, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x604873` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x604873` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x604873` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x604873` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x604873` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x604873` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x604873` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x604873` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x604873` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x604873` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x604873` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x604873` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x604873` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x604873` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x604873` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x604873` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x604873` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x604873` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x604873` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 675 | `0x60487c` | **CALL** | `(unique, 0x10000a5c, 10)` | `(ram, 0x40fdb0, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 676 | `0x60487c` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x60487c` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x60487c` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x60487c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x60487c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x60487c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x60487c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x60487c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x60487c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x60487c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x60487c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x60487c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x60487c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x60487c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x60487c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x60487c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x60487c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x60487c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x60487c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x60487c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x60487c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x60487c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x60487c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x60487c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x60487c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000a5c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 701 | `0x604884` | **BRANCH** | `` | `(ram, 0x604900, 1)` | Unconditional jump to target address |
| 702 | `0x604884` | **COPY** | `(unique, 0x100008b4, 4)` | `(stack, 0xfffffffffffffef8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 703 | `0x604886` | **INT_ADD** | `(unique, 0x10000a3c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 704 | `0x604886` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 705 | `0x604886` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a3c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 706 | `0x60488a` | **CALL** | `(unique, 0x10000a40, 10)` | `(ram, 0x40fdb0, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 707 | `0x60488a` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x60488a` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x60488a` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x60488a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x60488a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x60488a` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x60488a` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x60488a` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x60488a` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x60488a` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x60488a` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x60488a` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x60488a` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x60488a` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x60488a` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x60488a` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x60488a` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x60488a` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x60488a` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x60488a` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x60488a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x60488a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x60488a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x60488a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb54, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x60488a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000a40, 10)` | Type cast without changing bit representation |
| | | | | | |
| 732 | `0x60488f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 733 | `0x6048a2` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3c23d70b, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 734 | `0x6048a5` | **CBRANCH** | `` | `(ram, 0x604900, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 735 | `0x6048a5` | **COPY** | `(unique, 0x100008b8, 4)` | `(stack, 0xfffffffffffffef8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 736 | `0x6048a7` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x3dcccccd, 4)` | P-code operation |
| 737 | `0x6048a7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 738 | `0x6048b2` | **CBRANCH** | `` | `(ram, 0x604900, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 739 | `0x6048b2` | **COPY** | `(unique, 0x100008bc, 4)` | `(stack, 0xfffffffffffffef8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 740 | `0x6048b4` | **INT_ADD** | `(unique, 0x10000a4a, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 741 | `0x6048b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 742 | `0x6048b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a4a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 743 | `0x6048b9` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 744 | `0x6048be` | **CALL** | `(unique, 0x10000a4e, 10)` | `(ram, 0x40fdb0, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 745 | `0x6048be` | **INDIRECT** | `(ram, 0x8d23a8, 4)` | `(ram, 0x8d23a8, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x6048be` | **INDIRECT** | `(ram, 0x8d23ac, 4)` | `(ram, 0x8d23ac, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x6048be` | **INDIRECT** | `(ram, 0x8d23b0, 4)` | `(ram, 0x8d23b0, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x6048be` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x6048be` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x6048be` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x6048be` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x6048be` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x6048be` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x6048be` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x6048be` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x6048be` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x6048be` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xbd4, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)