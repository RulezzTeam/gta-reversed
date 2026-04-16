_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0073b550`

> **Function:** `FUN_0073b550` | **Entry:** `0x73b550` | **Total ops:** 2263

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_005e6580` | `0x5e6580` | — | [method.md](../FUN_005e6580_0x5e6580/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_00532010` | `0x532010` | — | [method.md](../FUN_00532010_0x532010/method.md) | No |
| `FUN_00726af0` | `0x726af0` | — | [method.md](../FUN_00726af0_0x726af0/method.md) | No |
| `FUN_00558e40` | `0x558e40` | — | [method.md](../FUN_00558e40_0x558e40/method.md) | No |
| `FUN_0055c180` | `0x55c180` | — | [method.md](../FUN_0055c180_0x55c180/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_005f7f40` | `0x5f7f40` | — | [method.md](../FUN_005f7f40_0x5f7f40/method.md) | No |
| `FUN_0055ceb0` | `0x55ceb0` | — | [method.md](../FUN_0055ceb0_0x55ceb0/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_00821e70` | `0x821e70` | — | [method.md](../FUN_00821e70_0x821e70/method.md) | No |
| `FUN_00506ec0` | `0x506ec0` | — | [method.md](../FUN_00506ec0_0x506ec0/method.md) | No |
| `FUN_005def60` | `0x5def60` | — | [method.md](../FUN_005def60_0x5def60/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_0073a530` | `0x73a530` | — | [method.md](../FUN_0073a530_0x73a530/method.md) | No |
| `FUN_0056d230` | `0x56d230` | — | [method.md](../FUN_0056d230_0x56d230/method.md) | No |
| `FUN_0049eb00` | `0x49eb00` | — | [method.md](../FUN_0049eb00_0x49eb00/method.md) | No |
| `FUN_0071c0d0` | `0x71c0d0` | — | [method.md](../FUN_0071c0d0_0x71c0d0/method.md) | No |
| `FUN_00420d40` | `0x420d40` | — | [method.md](../FUN_00420d40_0x420d40/method.md) | No |
| `FUN_0059f0c0` | `0x59f0c0` | — | [method.md](../FUN_0059f0c0_0x59f0c0/method.md) | No |
| `FUN_0049f3d0` | `0x49f3d0` | — | [method.md](../FUN_0049f3d0_0x49f3d0/method.md) | No |
| `thunk_FUN_0040191e` | `0x5a0d90` | — | [method.md](../thunk_FUN_0040191e_0x5a0d90/method.md) | No |
| `thunk_FUN_015619f0` | `0x4633e0` | — | [method.md](../thunk_FUN_015619f0_0x4633e0/method.md) | No |
| `FUN_00542800` | `0x542800` | — | [method.md](../FUN_00542800_0x542800/method.md) | No |
| `FUN_0040fe90` | `0x40fe90` | — | [method.md](../FUN_0040fe90_0x40fe90/method.md) | No |
| `FUN_00542b50` | `0x542b50` | — | [method.md](../FUN_00542b50_0x542b50/method.md) | No |
| `FUN_0049f300` | `0x49f300` | — | [method.md](../FUN_0049f300_0x49f300/method.md) | No |
| `FUN_0061c2e0` | `0x61c2e0` | — | [method.md](../FUN_0061c2e0_0x61c2e0/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004b1990` | `0x4b1990` | — | [method.md](../FUN_004b1990_0x4b1990/method.md) | No |
| `FUN_006d7c90` | `0x6d7c90` | — | [method.md](../FUN_006d7c90_0x6d7c90/method.md) | No |
| `FUN_00404330` | `0x404330` | — | [method.md](../FUN_00404330_0x404330/method.md) | No |
| `FUN_00401705` | `0x401705` | — | [method.md](../FUN_00401705_0x401705/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_0053f9a0` | `0x53f9a0` | — | [method.md](../FUN_0053f9a0_0x53f9a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| byte | byte | — |
| int * | int | — |
| float * | float | — |
| undefined4 * | undefined4 | — |
| float10 | float10 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined * *[8] | undefined * *[8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73b550` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1 | `0x73b550` | **COPY** | `(unique, 0x100008e1, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 2 | `0x73b550` | **COPY** | `(unique, 0x100008e9, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 3 | `0x73b550` | **COPY** | `(unique, 0x100008ed, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x73b552` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x848e50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x73b55d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 6 | `0x73b55d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x73b56e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x73b577` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 9 | `0x73b577` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x73b577` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x73b577` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000091d, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x73b577` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x73b577` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x73b577` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x73b577` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x73b577` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x73b577` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x73b577` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x73b577` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x73b577` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x73b577` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x73b577` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x73b577` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x73b577` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x73b577` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x73b577` | **COPY** | `(unique, 0x1000091d, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x73b586` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x73b58c` | **CBRANCH** | `` | `(ram, 0x73b5b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x73b58e` | **INT_ADD** | `(unique, 0x10000931, 4)` | `(unique, 0x1000092d, 4), (const, 0x36, 4)` | Integer addition |
| 30 | `0x73b58e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x73b58e` | **CAST** | `(unique, 0x1000092d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 32 | `0x73b58e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000931, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x73b591` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 34 | `0x73b594` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x73b597` | **CBRANCH** | `` | `(ram, 0x73b5b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x73b59b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5e6580, 8)` | Direct function call |
| 37 | `0x73b59b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x73b59b` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x73b59b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x73b59b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x73b59b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x73b59b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x73b59b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x73b59b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x73b59b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x73b59b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x73b59b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x73b59b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x73b59b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x73b59b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x73b59b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x73b59b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x73b59b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x73b5a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 55 | `0x73b5a4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 56 | `0x73b5a4` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x73b5a4` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x73b5a4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x73b5a4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x73b5a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x73b5a4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x73b5a4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x73b5a4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x73b5a4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x73b5a4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x73b5a4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x73b5a4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x73b5a4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x73b5a4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x73b5a4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x73b5a4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x73b5a4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x73b5b0` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x73b5b0` | **MULTIEQUAL** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (ram, 0xb7298c, 4), (ram, 0xb7298c, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x73b5b0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x73b5b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x73b5b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x73b5b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x73b5b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x73b5b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x73b5b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x73b5b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x73b5b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x73b5b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x73b5b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x73b5b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x73b5b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x73b5b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x73b5b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x73b5b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x73b5b7` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x73b5b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 93 | `0x73b5bb` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x73b5bf` | **CBRANCH** | `` | `(ram, 0x73b5e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 95 | `0x73b5bf` | **COPY** | `(unique, 0x1000090d, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x73b5c1` | **INT_ADD** | `(unique, 0x10000939, 4)` | `(unique, 0x10000935, 4), (const, 0x36, 4)` | Integer addition |
| 97 | `0x73b5c1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x73b5c1` | **CAST** | `(unique, 0x10000935, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 99 | `0x73b5c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000939, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x73b5c4` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 101 | `0x73b5c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 102 | `0x73b5c8` | **CBRANCH** | `` | `(ram, 0x73b5e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 103 | `0x73b5c8` | **COPY** | `(unique, 0x10000911, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x73b5cc` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 105 | `0x73b5cc` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x73b5cc` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x73b5cc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x73b5cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x73b5cc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x73b5cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x73b5cc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x73b5cc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x73b5cc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x73b5cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x73b5cc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x73b5cc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x73b5cc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x73b5cc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x73b5cc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x73b5cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x73b5cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x73b5cc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x73b5d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 124 | `0x73b5d3` | **CBRANCH** | `` | `(ram, 0x73b5e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 125 | `0x73b5d3` | **COPY** | `(unique, 0x10000915, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x73b5db` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x73b5df` | **CALL** | `` | `(ram, 0x532010, 8), (const, 0x1, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 128 | `0x73b5df` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x73b5df` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x73b5df` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x73b5df` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x73b5df` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x73b5df` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x73b5df` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x73b5df` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x73b5df` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x73b5df` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x73b5df` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x73b5df` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x73b5df` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x73b5df` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x73b5df` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x73b5df` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x73b5df` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x73b5df` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x73b5e4` | **COPY** | `(unique, 0x10000919, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x73b5e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 148 | `0x73b5e7` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x1000090d, 4), (unique, 0x10000911, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x73b5e7` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x73b5e7` | **MULTIEQUAL** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (ram, 0xb7298c, 4), (ram, 0xb7298c, 4...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x73b5e7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x73b5e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x73b5e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x73b5e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x73b5e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x73b5e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x73b5e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x73b5e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x73b5e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x73b5e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x73b5e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x73b5e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x73b5e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x73b5e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x73b5e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x73b5e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 167 | `0x73b5e9` | **CBRANCH** | `` | `(ram, 0x73c107, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x73b5f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 169 | `0x73b5ff` | **CBRANCH** | `` | `(ram, 0x73b68a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x73b60c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x73b60c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x73b60f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x73b60f` | **FLOAT_SUB** | `(unique, 0x100001a0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 174 | `0x73b60f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x73b612` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x73b612` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x73b615` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x73b615` | **FLOAT_SUB** | `(unique, 0x100001c4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 179 | `0x73b615` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x73b618` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 181 | `0x73b61a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 182 | `0x73b61a` | **FLOAT_SUB** | `(unique, 0x100001ec, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 183 | `0x73b622` | **FLOAT_MULT** | `(unique, 0x1000093d, 4)` | `(unique, 0x100001a0, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 184 | `0x73b622` | **CAST** | `(unique, 0x100001b4, 4)` | `(unique, 0x1000093d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x73b62f` | **FLOAT_MULT** | `(unique, 0x100001dc, 4)` | `(unique, 0x100001c4, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 186 | `0x73b640` | **FLOAT_MULT** | `(unique, 0x100001f8, 4)` | `(unique, 0x100001ec, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 187 | `0x73b651` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x73b651` | **FLOAT_ADD** | `(unique, 0x10000204, 4)` | `(unique, 0x10000941, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 189 | `0x73b651` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 190 | `0x73b651` | **CAST** | `(unique, 0x10000941, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x73b65b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x73b65b` | **FLOAT_ADD** | `(unique, 0x10000220, 4)` | `(unique, 0x100001dc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 193 | `0x73b65b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 194 | `0x73b662` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 195 | `0x73b662` | **FLOAT_ADD** | `(unique, 0x10000234, 4)` | `(unique, 0x100001f8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 196 | `0x73b688` | **BRANCH** | `` | `(ram, 0x73b6a5, 1)` | Unconditional jump to target address |
| 197 | `0x73b688` | **COPY** | `(unique, 0x10000921, 4)` | `(unique, 0x10000234, 4)` | Direct copy/assignment of a value |
| 198 | `0x73b688` | **COPY** | `(unique, 0x10000925, 4)` | `(unique, 0x10000220, 4)` | Direct copy/assignment of a value |
| 199 | `0x73b688` | **COPY** | `(unique, 0x10000929, 4)` | `(unique, 0x10000204, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x73b691` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 201 | `0x73b693` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x73b693` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x73b696` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x73b696` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x73b6a5` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x100001b4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x73b6a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000234, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x73b6a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000220, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x73b6a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000204, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x73b6a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000921, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x73b6a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000925, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x73b6a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000929, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x73b6a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100001f8, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 213 | `0x73b6a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 214 | `0x73b6ad` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 215 | `0x73b6b3` | **CALL** | `` | `(ram, 0x726af0, 8), (unique, 0x7600, 4), (stack, 0x14, 4)...` | Direct function call |
| 216 | `0x73b6b3` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x73b6b3` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x73b6b3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x73b6b3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x73b6b3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x73b6b3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x73b6b3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x73b6b3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x73b6b3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x73b6b3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x73b6b3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x73b6b3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x73b6b3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x73b6b3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x73b6b3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x73b6b3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x73b6b3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x73b6b3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 234 | `0x73b6bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 235 | `0x73b6bd` | **CBRANCH** | `` | `(ram, 0x73b6c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x73b6bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0x100008e1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 237 | `0x73b6c1` | **CBRANCH** | `` | `(ram, 0x73b6cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x73b6c3` | **INT_ADD** | `(unique, 0x10000949, 4)` | `(unique, 0x10000945, 4), (const, 0x36, 4)` | Integer addition |
| 239 | `0x73b6c3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x73b6c3` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| 241 | `0x73b6c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 242 | `0x73b6c3` | **CAST** | `(unique, 0x10000945, 4)` | `(unique, 0x100008e1, 4)` | Type cast without changing bit representation |
| 243 | `0x73b6c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000949, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x73b6c7` | **CBRANCH** | `` | `(ram, 0x73b85b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x73b6cd` | **INT_ADD** | `(unique, 0x10000951, 4)` | `(unique, 0x1000094d, 4), (const, 0x36, 4)` | Integer addition |
| 246 | `0x73b6cd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x73b6cd` | **CAST** | `(unique, 0x1000094d, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 248 | `0x73b6cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000951, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x73b6d0` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 250 | `0x73b6d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 251 | `0x73b6d4` | **CBRANCH** | `` | `(ram, 0x73b6de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x73b6d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 253 | `0x73b6d8` | **CBRANCH** | `` | `(ram, 0x73b6de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x73b6da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 255 | `0x73b6dc` | **CBRANCH** | `` | `(ram, 0x73b719, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x73b6e3` | **CALL** | `(unique, 0x10000955, 10)` | `(ram, 0x558e40, 8), (const, 0x80, 4)` | Direct function call |
| 257 | `0x73b6e3` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x73b6e3` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x73b6e3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x73b6e3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x73b6e3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x73b6e3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x73b6e3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x73b6e3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x73b6e3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x73b6e3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x73b6e3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x73b6e3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x73b6e3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x73b6e3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x73b6e3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x73b6e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x73b6e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x73b6e3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x73b6e3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000955, 10)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x73b6e8` | **FLOAT2FLOAT** | `(unique, 0x1000095f, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 277 | `0x73b6e8` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x1000095f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x73b6f1` | **CALL** | `(unique, 0x10000963, 10)` | `(ram, 0x558e40, 8), (const, 0x7e, 4)` | Direct function call |
| 279 | `0x73b6f1` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x73b6f1` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x73b6f1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x73b6f1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x73b6f1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x73b6f1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x73b6f1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x73b6f1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x73b6f1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x73b6f1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x73b6f1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x73b6f1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x73b6f1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x73b6f1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x73b6f1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x73b6f1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x73b6f1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x73b6f1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x73b6f1` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000963, 10)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x73b6f6` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0x1000096d, 4)` | P-code operation |
| 299 | `0x73b6f6` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| 300 | `0x73b6f6` | **CAST** | `(unique, 0x1000096d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x73b705` | **CBRANCH** | `` | `(ram, 0x73b719, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x73b711` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0x80, 4), (const, 0x3f800000, 4)` | Direct function call |
| 303 | `0x73b711` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x73b711` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x73b711` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x73b711` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x73b711` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x73b711` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x73b711` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x73b711` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x73b711` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x73b711` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x73b711` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x73b711` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x73b711` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x73b711` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x73b711` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x73b711` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x73b711` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x73b711` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 321 | `0x73b719` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x73b719` | **MULTIEQUAL** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (ram, 0xb7298c, 4), (ram, 0xb7298c, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x73b719` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x73b719` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x73b719` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x73b719` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x73b719` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x73b719` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x73b719` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x73b719` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x73b719` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x73b719` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x73b719` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x73b719` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x73b719` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x73b719` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x73b719` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x73b719` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x73b719` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x73b719` | **COPY** | `(unique, 0x100008e5, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 341 | `0x73b71d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 342 | `0x73b722` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x15, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 343 | `0x73b722` | **CBRANCH** | `` | `(ram, 0x73b85b, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x73b72b` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0x21, 4)` | Signed integer less-than (<) |
| 345 | `0x73b72b` | **CBRANCH** | `` | `(ram, 0x73b85b, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 346 | `0x73b731` | **INT_ADD** | `(unique, 0x10000975, 4)` | `(unique, 0x10000971, 4), (const, 0x36, 4)` | Integer addition |
| 347 | `0x73b731` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 348 | `0x73b731` | **CAST** | `(unique, 0x10000971, 4)` | `(unique, 0x100008e1, 4)` | Type cast without changing bit representation |
| 349 | `0x73b731` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000975, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x73b734` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 351 | `0x73b736` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 352 | `0x73b738` | **INT_AND** | `(unique, 0x1000097d, 4)` | `(unique, 0x10000979, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 353 | `0x73b738` | **CAST** | `(unique, 0x10000979, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 354 | `0x73b738` | **CAST** | `(stack, 0x4, 4)` | `(unique, 0x1000097d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x73b740` | **CBRANCH** | `` | `(ram, 0x73b85b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 356 | `0x73b746` | **LOAD** | `(unique, 0x10000981, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 357 | `0x73b746` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100008e1, 4), (const, 0x1c7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 358 | `0x73b746` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000981, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x73b74c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 360 | `0x73b74e` | **CBRANCH** | `` | `(ram, 0x73b752, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 361 | `0x73b74e` | **COPY** | `(unique, 0x100008f1, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 362 | `0x73b750` | **COPY** | `(unique, 0x100008f5, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 363 | `0x73b752` | **INT_ADD** | `(unique, 0x10000989, 4)` | `(unique, 0x10000985, 4), (const, 0x36, 4)` | Integer addition |
| 364 | `0x73b752` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 365 | `0x73b752` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100008f1, 4), (unique, 0x100008f5, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x73b752` | **CAST** | `(unique, 0x10000985, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 367 | `0x73b752` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000989, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x73b757` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 369 | `0x73b75a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 370 | `0x73b75d` | **CBRANCH** | `` | `(ram, 0x73b772, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 371 | `0x73b75f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 372 | `0x73b75f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x150, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 373 | `0x73b76d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x1000098d, 4)` | Floating-point less-than |
| 374 | `0x73b76d` | **CAST** | `(unique, 0x1000098d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x73b770` | **CBRANCH** | `` | `(ram, 0x73b7ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 376 | `0x73b772` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 377 | `0x73b775` | **CBRANCH** | `` | `(ram, 0x73b792, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 378 | `0x73b777` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 379 | `0x73b777` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x130, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 380 | `0x73b785` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000991, 4)` | Floating-point less-than |
| 381 | `0x73b785` | **CAST** | `(unique, 0x10000991, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x73b788` | **CBRANCH** | `` | `(ram, 0x73b792, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 383 | `0x73b78a` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 384 | `0x73b78d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x28, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 385 | `0x73b790` | **CBRANCH** | `` | `(ram, 0x73b7ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 386 | `0x73b792` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 387 | `0x73b795` | **CBRANCH** | `` | `(ram, 0x73b7d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 388 | `0x73b797` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 389 | `0x73b797` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x55, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 390 | `0x73b7a5` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000995, 4)` | Floating-point less-than |
| 391 | `0x73b7a5` | **CAST** | `(unique, 0x10000995, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 392 | `0x73b7a8` | **CBRANCH** | `` | `(ram, 0x73b7d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 393 | `0x73b7aa` | **LOAD** | `(unique, 0x100008d9, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 394 | `0x73b7aa` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x51, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 395 | `0x73b7aa` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100008d9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 396 | `0x73b7b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 397 | `0x73b7b2` | **CBRANCH** | `` | `(ram, 0x73b7d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 398 | `0x73b7b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 399 | `0x73b7b4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0x58, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 400 | `0x73b7ba` | **INT_ADD** | `(unique, 0x10000999, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 401 | `0x73b7ba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 402 | `0x73b7ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000999, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x73b7bd` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f000000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 404 | `0x73b7c8` | **CBRANCH** | `` | `(ram, 0x73b7d2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 405 | `0x73b7ca` | **SUBPIECE** | `(stack, 0x5, 3)` | `(unique, 0x100008e5, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 406 | `0x73b7ca` | **PIECE** | `(unique, 0x1000099d, 4)` | `(stack, 0x5, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 407 | `0x73b7ca` | **CAST** | `(stack, 0x4, 4)` | `(unique, 0x1000099d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x73b7d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 409 | `0x73b7d2` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 410 | `0x73b7d5` | **CBRANCH** | `` | `(ram, 0x73b828, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 411 | `0x73b7d7` | **INT_ADD** | `(unique, 0x100009a5, 4)` | `(unique, 0x100009a1, 4), (const, 0x42a, 4)` | Integer addition |
| 412 | `0x73b7d7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 413 | `0x73b7d7` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 414 | `0x73b7d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 415 | `0x73b7d7` | **CAST** | `(unique, 0x100009a1, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 416 | `0x73b7d7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x73b7de` | **CBRANCH** | `` | `(ram, 0x73b7e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 418 | `0x73b7e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 419 | `0x73b7e0` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x40000, 4)` | Bitwise AND |
| 420 | `0x73b7e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 421 | `0x73b7e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 422 | `0x73b7e7` | **CBRANCH** | `` | `(ram, 0x73b7f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 423 | `0x73b7e9` | **INT_AND** | `(unique, 0x100009ad, 4)` | `(unique, 0x100009a9, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 424 | `0x73b7e9` | **CAST** | `(unique, 0x100009a9, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 425 | `0x73b7e9` | **CAST** | `(stack, 0x4, 4)` | `(unique, 0x100009ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x73b7f1` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 427 | `0x73b7f6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100009b1, 4)` | Load value from memory address |
| 428 | `0x73b7f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 429 | `0x73b7f6` | **CAST** | `(unique, 0x100009b1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x73b7f9` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xc, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 431 | `0x73b7fb` | **CBRANCH** | `` | `(ram, 0x73b828, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 432 | `0x73b7ff` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0x17000, 1), (const, 0x11, 1)` | Unsigned integer less-than (<) |
| 433 | `0x73b7ff` | **CBRANCH** | `` | `(ram, 0x73b828, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 434 | `0x73b801` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 435 | `0x73b817` | **INT_ADD** | `(unique, 0x100009b5, 4)` | `(unique, 0x17200, 4), (const, 0xb0, 4)` | Integer addition |
| 436 | `0x73b817` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 437 | `0x73b817` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (unique, 0x17000, 1), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 438 | `0x73b817` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x73b817` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x73b817` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x73b817` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x73b817` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x73b817` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x73b817` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x73b817` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x73b817` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x73b817` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x73b817` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x73b817` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x73b817` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x73b817` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x73b817` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x73b817` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x73b817` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x73b817` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x73b817` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x73b81d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 458 | `0x73b81f` | **CBRANCH** | `` | `(ram, 0x73b828, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 459 | `0x73b821` | **INT_AND** | `(unique, 0x100009bd, 4)` | `(unique, 0x100009b9, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 460 | `0x73b821` | **CAST** | `(unique, 0x100009b9, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 461 | `0x73b821` | **CAST** | `(stack, 0x4, 4)` | `(unique, 0x100009bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x73b828` | **INT_ADD** | `(unique, 0x100009c5, 4)` | `(unique, 0x100009c1, 4), (const, 0x36, 4)` | Integer addition |
| 463 | `0x73b828` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 464 | `0x73b828` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x73b828` | **MULTIEQUAL** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (ram, 0xb7298c, 4), (ram, 0xb7298c, 4...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x73b828` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x73b828` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x73b828` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x73b828` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x73b828` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x73b828` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x73b828` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x73b828` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x73b828` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x73b828` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x73b828` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x73b828` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x73b828` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x73b828` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x73b828` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x73b828` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x73b828` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x73b828` | **CAST** | `(unique, 0x100009c1, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 484 | `0x73b828` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 485 | `0x73b82b` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 486 | `0x73b82e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 487 | `0x73b831` | **CBRANCH** | `` | `(ram, 0x73b841, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 488 | `0x73b835` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f7f40, 8), (register, 0x14, 4), (unique, 0x10000...` | Direct function call |
| 489 | `0x73b835` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x73b835` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x73b835` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x73b835` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x73b835` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x73b835` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x73b835` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x73b835` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x73b835` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x73b835` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x73b835` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x73b835` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x73b835` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x73b835` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x73b835` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x73b835` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x73b835` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x73b835` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 507 | `0x73b83d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 508 | `0x73b83f` | **CBRANCH** | `` | `(ram, 0x73b85b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 509 | `0x73b841` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x73b841` | **MULTIEQUAL** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (ram, 0xb7298c, 4)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x73b841` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x73b841` | **SUBPIECE** | `(stack, 0x4, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 513 | `0x73b841` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x73b841` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x73b841` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x73b841` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x73b841` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x73b841` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x73b841` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x73b841` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x73b841` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x73b841` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x73b841` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x73b841` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x73b841` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x73b841` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x73b841` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 528 | `0x73b848` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 529 | `0x73b84a` | **CBRANCH** | `` | `(ram, 0x73b85b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 530 | `0x73b850` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 531 | `0x73b853` | **CALL** | `` | `(ram, 0x55ceb0, 8), (unique, 0x17200, 4)` | Direct function call |
| 532 | `0x73b853` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x73b853` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x73b853` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x73b853` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x73b853` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x73b853` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x73b853` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x73b853` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x73b853` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x73b853` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x73b853` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x73b853` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x73b853` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x73b853` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x73b853` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x73b853` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x73b853` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x73b853` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 550 | `0x73b85b` | **INT_ADD** | `(unique, 0x100009cd, 4)` | `(unique, 0x100009c9, 4), (const, 0x36, 4)` | Integer addition |
| 551 | `0x73b85b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 552 | `0x73b85b` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x73b85b` | **MULTIEQUAL** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (ram, 0xb7298c, 4), (ram, 0xb7298c, 4...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x73b85b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x73b85b` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x73b85b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x73b85b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x73b85b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x73b85b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x73b85b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x73b85b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x73b85b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x73b85b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x73b85b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x73b85b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x73b85b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x73b85b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x73b85b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x73b85b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x73b85b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x73b85b` | **CAST** | `(unique, 0x100009c9, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 572 | `0x73b85b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 573 | `0x73b85e` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 574 | `0x73b861` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 575 | `0x73b864` | **CBRANCH** | `` | `(ram, 0x73bae8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 576 | `0x73b864` | **SUBPIECE** | `(stack, 0x5, 3)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 577 | `0x73b86a` | **INT_ADD** | `(unique, 0x10000ad9, 4)` | `(unique, 0x10000ad5, 4), (const, 0x36, 4)` | Integer addition |
| 578 | `0x73b86a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 579 | `0x73b86a` | **CAST** | `(unique, 0x10000ad5, 4)` | `(unique, 0x100008e1, 4)` | Type cast without changing bit representation |
| 580 | `0x73b86a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ad9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 581 | `0x73b86d` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 582 | `0x73b870` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 583 | `0x73b872` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 584 | `0x73b874` | **CBRANCH** | `` | `(ram, 0x73b89f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 585 | `0x73b874` | **COPY** | `(unique, 0x100008f9, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 586 | `0x73b876` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 587 | `0x73b876` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100008e1, 4), (const, 0x166, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 588 | `0x73b87c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 589 | `0x73b87c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 590 | `0x73b87c` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x8, 4), (const, 0x166, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 591 | `0x73b884` | **CBRANCH** | `` | `(ram, 0x73b89f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 592 | `0x73b884` | **COPY** | `(unique, 0x100008fd, 4)` | `(unique, 0x100008e1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 593 | `0x73b886` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 594 | `0x73b889` | **CBRANCH** | `` | `(ram, 0x73b89f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 595 | `0x73b88b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 596 | `0x73b88e` | **CBRANCH** | `` | `(ram, 0x73b89f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 597 | `0x73b892` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 598 | `0x73b892` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x73b892` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x73b892` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x73b892` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x73b892` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x73b892` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x73b892` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x73b892` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x73b892` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x73b892` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x73b892` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x73b892` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x73b892` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x73b892` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x73b892` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x73b892` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x73b892` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 615 | `0x73b897` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 616 | `0x73b899` | **CBRANCH** | `` | `(ram, 0x73c1bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 617 | `0x73b89f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (register, 0x14, 4)` | Integer equality comparison (==) |
| 618 | `0x73b89f` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100008f9, 4), (unique, 0x100008fd, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x73b89f` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x73b89f` | **MULTIEQUAL** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (ram, 0xb7298c, 4), (ram, 0xb7298c, 4...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x73b89f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x73b89f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x73b89f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x73b89f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x73b89f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x73b89f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x73b89f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x73b89f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x73b89f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x73b89f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x73b89f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x73b89f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x73b89f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x73b89f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x73b89f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 636 | `0x73b8a1` | **CBRANCH** | `` | `(ram, 0x73c1bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 637 | `0x73b8b0` | **COPY** | `(stack, 0x4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 638 | `0x73b8b8` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x18, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 639 | `0x73b8b8` | **CBRANCH** | `` | `(ram, 0x73ba5f, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 640 | `0x73b8cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 641 | `0x73b8ce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 642 | `0x73b8ce` | **FLOAT_SUB** | `(unique, 0x100002fc, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 643 | `0x73b8d9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 644 | `0x73b8d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 645 | `0x73b8dc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 646 | `0x73b8dc` | **FLOAT_SUB** | `(unique, 0x10000308, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 647 | `0x73b8dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 648 | `0x73b8e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 649 | `0x73b8e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 650 | `0x73b8e6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 651 | `0x73b8e6` | **FLOAT_SUB** | `(unique, 0x10000314, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 652 | `0x73b8e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 653 | `0x73b8ed` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 654 | `0x73b8ed` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x73b8ed` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x73b8ed` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x73b8ed` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x73b8ed` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x73b8ed` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x73b8ed` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x73b8ed` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100002fc, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x73b8ed` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000308, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x73b8ed` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000314, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x73b8ed` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x73b8ed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x73b8ed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x73b8ed` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 668 | `0x73b8f6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 669 | `0x73b8f6` | **FLOAT_MULT** | `(unique, 0x10000324, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 670 | `0x73b8f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 671 | `0x73b8fd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 672 | `0x73b8fd` | **FLOAT_MULT** | `(unique, 0x10000350, 4)` | `(stack, 0xffffffffffffffa8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 673 | `0x73b8fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 674 | `0x73b900` | **FLOAT_ADD** | `(unique, 0x1000032c, 4)` | `(unique, 0x10000350, 4), (unique, 0x10000324, 4)` | Floating-point addition |
| | | | | | |
| 675 | `0x73b906` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 676 | `0x73b906` | **FLOAT_MULT** | `(unique, 0x10000344, 4)` | `(stack, 0xffffffffffffffa4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 677 | `0x73b906` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 678 | `0x73b909` | **FLOAT_ADD** | `(unique, 0x10000338, 4)` | `(unique, 0x10000344, 4), (unique, 0x1000032c, 4)` | Floating-point addition |
| | | | | | |
| 679 | `0x73b912` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000338, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 680 | `0x73b91d` | **CBRANCH** | `` | `(ram, 0x73b949, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 681 | `0x73b928` | **CALL** | `(unique, 0x10000add, 10)` | `(ram, 0x821e70, 8)` | Direct function call |
| 682 | `0x73b928` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x73b928` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x73b928` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x73b928` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x73b928` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x73b928` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x73b928` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x73b928` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x73b928` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x73b928` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x73b928` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x73b928` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x73b928` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x73b928` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x73b928` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000add, 10)` | Type cast without changing bit representation |
| | | | | | |
| 697 | `0x73b92f` | **INT_ADD** | `(unique, 0x10000aeb, 4)` | `(unique, 0x10000ae7, 4), (const, 0x23, 4)` | Integer addition |
| 698 | `0x73b92f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 699 | `0x73b92f` | **CAST** | `(unique, 0x10000ae7, 4)` | `(stack, 0x14, 4)` | Type cast without changing bit representation |
| 700 | `0x73b92f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000aeb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 701 | `0x73b932` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x42652ee0, 4)` | P-code operation |
| 702 | `0x73b932` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 703 | `0x73b93e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 704 | `0x73b944` | **CALL** | `` | `(ram, 0x506ec0, 8), (stack, 0x8, 4), (unique, 0x17000, 1)...` | Direct function call |
| 705 | `0x73b944` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x73b944` | **INDIRECT** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x73b944` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x73b944` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x73b944` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x73b944` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x73b944` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x73b944` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x73b944` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x73b944` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x73b944` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x73b944` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x73b944` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x73b944` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 719 | `0x73b949` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 720 | `0x73b949` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x73b949` | **MULTIEQUAL** | `(ram, 0xb7298c, 4)` | `(ram, 0xb7298c, 4), (ram, 0xb7298c, 4)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x73b949` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x73b949` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x73b949` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x73b949` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x73b949` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x73b949` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x73b949` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x73b949` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x73b949` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x73b949` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x73b949` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 733 | `0x73b94c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 734 | `0x73b94e` | **CBRANCH** | `` | `(ram, 0x73b955, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 735 | `0x73b950` | **INT_ADD** | `(unique, 0x10000af3, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 736 | `0x73b950` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000af3, 4)` | Type cast without changing bit representation |
| | | | | | |

---

[Next part →](pcode_2.md)