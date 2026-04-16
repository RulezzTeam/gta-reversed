_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007360d0`

> **Function:** `FUN_007360d0` | **Entry:** `0x7360d0` | **Total ops:** 2673

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e4220` | `0x5e4220` | — | [method.md](../FUN_005e4220_0x5e4220/method.md) | No |
| `FUN_0056ba00` | `0x56ba00` | — | [method.md](../FUN_0056ba00_0x56ba00/method.md) | No |
| `thunk_FUN_004019ce` | `0x73f480` | — | [method.md](../thunk_FUN_004019ce_0x73f480/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_005def60` | `0x5def60` | — | [method.md](../FUN_005def60_0x5def60/method.md) | No |
| `FUN_0073a530` | `0x73a530` | — | [method.md](../FUN_0073a530_0x73a530/method.md) | No |
| `FUN_00532010` | `0x532010` | — | [method.md](../FUN_00532010_0x532010/method.md) | No |
| `FUN_0056d230` | `0x56d230` | — | [method.md](../FUN_0056d230_0x56d230/method.md) | No |
| `FUN_0049eb00` | `0x49eb00` | — | [method.md](../FUN_0049eb00_0x49eb00/method.md) | No |
| `FUN_004d6a70` | `0x4d6a70` | — | [method.md](../FUN_004d6a70_0x4d6a70/method.md) | No |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |
| `FUN_004cea80` | `0x4cea80` | — | [method.md](../FUN_004cea80_0x4cea80/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0049f300` | `0x49f300` | — | [method.md](../FUN_0049f300_0x49f300/method.md) | No |
| `FUN_006d7c90` | `0x6d7c90` | — | [method.md](../FUN_006d7c90_0x6d7c90/method.md) | No |
| `FUN_0053a050` | `0x53a050` | — | [method.md](../FUN_0053a050_0x53a050/method.md) | No |
| `FUN_00420d40` | `0x420d40` | — | [method.md](../FUN_00420d40_0x420d40/method.md) | No |
| `FUN_0059f0c0` | `0x59f0c0` | — | [method.md](../FUN_0059f0c0_0x59f0c0/method.md) | No |
| `FUN_0049f3d0` | `0x49f3d0` | — | [method.md](../FUN_0049f3d0_0x49f3d0/method.md) | No |
| `thunk_FUN_0040191e` | `0x5a0d90` | — | [method.md](../thunk_FUN_0040191e_0x5a0d90/method.md) | No |
| `thunk_FUN_015619f0` | `0x4633e0` | — | [method.md](../thunk_FUN_015619f0_0x4633e0/method.md) | No |
| `FUN_00542800` | `0x542800` | — | [method.md](../FUN_00542800_0x542800/method.md) | No |
| `FUN_0040fe90` | `0x40fe90` | — | [method.md](../FUN_0040fe90_0x40fe90/method.md) | No |
| `FUN_005429f0` | `0x5429f0` | — | [method.md](../FUN_005429f0_0x5429f0/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_00821e70` | `0x821e70` | — | [method.md](../FUN_00821e70_0x821e70/method.md) | No |
| `FUN_00506ec0` | `0x506ec0` | — | [method.md](../FUN_00506ec0_0x506ec0/method.md) | No |
| `FUN_0071c0d0` | `0x71c0d0` | — | [method.md](../FUN_0071c0d0_0x71c0d0/method.md) | No |
| `FUN_006c6890` | `0x6c6890` | — | [method.md](../FUN_006c6890_0x6c6890/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| byte | byte | — |
| undefined2 | undefined2 | — |
| float | float | — |
| int * | int | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7360da` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7360e2` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc88744, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x7360e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 3 | `0x7360e7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x7360e7` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x7360e7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x7360e7` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x7360e7` | **MULTIEQUAL** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (ram, 0xb7cd6f, 1)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x7360e7` | **MULTIEQUAL** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (ram, 0xb7cd70, 1)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x7360e7` | **MULTIEQUAL** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (ram, 0xb7cd71, 1)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x7360e7` | **MULTIEQUAL** | `(ram, 0xc888a0, 4)` | `(ram, 0xc888a0, 4), (ram, 0xc888a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x7360e7` | **MULTIEQUAL** | `(ram, 0xc888a4, 4)` | `(ram, 0xc888a4, 4), (ram, 0xc888a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x7360e7` | **MULTIEQUAL** | `(ram, 0xc888a8, 4)` | `(ram, 0xc888a8, 4), (ram, 0xc888a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x7360e7` | **MULTIEQUAL** | `(ram, 0xc888ac, 4)` | `(ram, 0xc888ac, 4), (ram, 0xc888ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x7360e7` | **MULTIEQUAL** | `(ram, 0xc888b0, 4)` | `(ram, 0xc888b0, 4), (ram, 0xc888b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7360e7` | **MULTIEQUAL** | `(ram, 0xc888b4, 4)` | `(ram, 0xc888b4, 4), (ram, 0xc888b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x7360e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x7360e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x7360e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x7360e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x7360e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x7360e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x7360e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x7360e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x7360e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x7360e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x7360e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x7360e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x7360e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x7360e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa9, 2)` | `(stack, 0xffffffffffffffa9, 2), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x7360e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x7360e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x7360e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x7360e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x7360e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x7360e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x7360e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x7360e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x7360e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x7360e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x7360e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x7360e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x7360e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x7360e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x7360e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x7360e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x7360eb` | **CBRANCH** | `` | `(ram, 0x736105, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x7360ed` | **INT_ADD** | `(unique, 0x1000064f, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 48 | `0x7360ed` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x7360ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x7360f0` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 51 | `0x7360f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x7360f4` | **CBRANCH** | `` | `(ram, 0x736105, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x7360f6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5e4220, 8)` | Direct function call |
| 54 | `0x7360f6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7360f6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7360f6` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7360f6` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7360f6` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7360f6` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7360f6` | **INDIRECT** | `(ram, 0xc888a0, 4)` | `(ram, 0xc888a0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7360f6` | **INDIRECT** | `(ram, 0xc888a4, 4)` | `(ram, 0xc888a4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7360f6` | **INDIRECT** | `(ram, 0xc888a8, 4)` | `(ram, 0xc888a8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7360f6` | **INDIRECT** | `(ram, 0xc888ac, 4)` | `(ram, 0xc888ac, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7360f6` | **INDIRECT** | `(ram, 0xc888b0, 4)` | `(ram, 0xc888b0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7360f6` | **INDIRECT** | `(ram, 0xc888b4, 4)` | `(ram, 0xc888b4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7360f6` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7360f6` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7360f6` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7360f6` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7360f6` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7360f6` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7360f6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7360f6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7360f6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7360f6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7360f6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7360f6` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7360f6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7360f6` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 2)` | `(stack, 0xffffffffffffffa9, 2), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7360f6` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7360f6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7360f6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7360f6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7360f6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7360f6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7360f6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7360f6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7360f6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7360f6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7360f6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7360f6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7360f6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7360f6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7360f6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x7360fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0x7360fd` | **CBRANCH** | `` | `(ram, 0x736105, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x7360ff` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 98 | `0x7360ff` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7360ff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7360ff` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7360ff` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7360ff` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7360ff` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7360ff` | **INDIRECT** | `(ram, 0xc888a0, 4)` | `(ram, 0xc888a0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7360ff` | **INDIRECT** | `(ram, 0xc888a4, 4)` | `(ram, 0xc888a4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7360ff` | **INDIRECT** | `(ram, 0xc888a8, 4)` | `(ram, 0xc888a8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7360ff` | **INDIRECT** | `(ram, 0xc888ac, 4)` | `(ram, 0xc888ac, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7360ff` | **INDIRECT** | `(ram, 0xc888b0, 4)` | `(ram, 0xc888b0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7360ff` | **INDIRECT** | `(ram, 0xc888b4, 4)` | `(ram, 0xc888b4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x736105` | **LOAD** | `(unique, 0x100005ff, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x736105` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x736105` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x736105` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x736105` | **MULTIEQUAL** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (ram, 0xb7cd6f, 1), (ram, 0xb7cd6f, 1...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x736105` | **MULTIEQUAL** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (ram, 0xb7cd70, 1), (ram, 0xb7cd70, 1...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x736105` | **MULTIEQUAL** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (ram, 0xb7cd71, 1), (ram, 0xb7cd71, 1...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x736105` | **MULTIEQUAL** | `(ram, 0xc888a0, 4)` | `(ram, 0xc888a0, 4), (ram, 0xc888a0, 4), (ram, 0xc888a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x736105` | **MULTIEQUAL** | `(ram, 0xc888a4, 4)` | `(ram, 0xc888a4, 4), (ram, 0xc888a4, 4), (ram, 0xc888a4, 4...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x736105` | **MULTIEQUAL** | `(ram, 0xc888a8, 4)` | `(ram, 0xc888a8, 4), (ram, 0xc888a8, 4), (ram, 0xc888a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x736105` | **MULTIEQUAL** | `(ram, 0xc888ac, 4)` | `(ram, 0xc888ac, 4), (ram, 0xc888ac, 4), (ram, 0xc888ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x736105` | **MULTIEQUAL** | `(ram, 0xc888b0, 4)` | `(ram, 0xc888b0, 4), (ram, 0xc888b0, 4), (ram, 0xc888b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x736105` | **MULTIEQUAL** | `(ram, 0xc888b4, 4)` | `(ram, 0xc888b4, 4), (ram, 0xc888b4, 4), (ram, 0xc888b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x736105` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x736105` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x736105` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x736105` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x736105` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x736105` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x736105` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x736105` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x736105` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x736105` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x736105` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x736105` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x736105` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x736105` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa9, 2)` | `(stack, 0xffffffffffffffa9, 2), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x736105` | **MULTIEQUAL** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x736105` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x736105` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x736105` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x736105` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x736105` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x736105` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x736105` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x736105` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x736105` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x736105` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x736105` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x736105` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x736105` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x736105` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x736105` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 153 | `0x736105` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100005ff, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 154 | `0x736108` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 155 | `0x73610a` | **CBRANCH** | `` | `(ram, 0x73680b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x736116` | **INT2FLOAT** | `(unique, 0x10000477, 4)` | `(ram, 0xb7cb84, 4)` | P-code operation |
| | | | | | |
| 157 | `0x73611c` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0xb7cb84, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 158 | `0x73611e` | **CBRANCH** | `` | `(ram, 0x736126, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x736120` | **FLOAT_ADD** | `(unique, 0x1000046b, 4)` | `(unique, 0x10000477, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 160 | `0x736126` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x736126` | **MULTIEQUAL** | `(unique, 0x1000046f, 4)` | `(unique, 0x10000477, 4), (unique, 0x1000046b, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x736126` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x73612b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000653, 4), (unique, 0x1000046f, 4)` | Floating-point less-than |
| 164 | `0x73612b` | **CAST** | `(unique, 0x10000653, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x73612e` | **CBRANCH** | `` | `(ram, 0x736134, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x736130` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000657, 4), (const, 0x0, 1)` | Store value to memory address |
| 167 | `0x736130` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x736130` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x736130` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x736130` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x736130` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x736130` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x736130` | **INDIRECT** | `(ram, 0xc888a0, 4)` | `(ram, 0xc888a0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x736130` | **INDIRECT** | `(ram, 0xc888a4, 4)` | `(ram, 0xc888a4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x736130` | **INDIRECT** | `(ram, 0xc888a8, 4)` | `(ram, 0xc888a8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x736130` | **INDIRECT** | `(ram, 0xc888ac, 4)` | `(ram, 0xc888ac, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x736130` | **INDIRECT** | `(ram, 0xc888b0, 4)` | `(ram, 0xc888b0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x736130` | **INDIRECT** | `(ram, 0xc888b4, 4)` | `(ram, 0xc888b4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x736130` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 180 | `0x736130` | **CAST** | `(unique, 0x10000657, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x736134` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x736134` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x736134` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x736134` | **MULTIEQUAL** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (ram, 0xb7cd6f, 1)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x736134` | **MULTIEQUAL** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (ram, 0xb7cd70, 1)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x736134` | **MULTIEQUAL** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (ram, 0xb7cd71, 1)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x736134` | **MULTIEQUAL** | `(ram, 0xc888a0, 4)` | `(ram, 0xc888a0, 4), (ram, 0xc888a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x736134` | **MULTIEQUAL** | `(ram, 0xc888a4, 4)` | `(ram, 0xc888a4, 4), (ram, 0xc888a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x736134` | **MULTIEQUAL** | `(ram, 0xc888a8, 4)` | `(ram, 0xc888a8, 4), (ram, 0xc888a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x736134` | **MULTIEQUAL** | `(ram, 0xc888ac, 4)` | `(ram, 0xc888ac, 4), (ram, 0xc888ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x736134` | **MULTIEQUAL** | `(ram, 0xc888b0, 4)` | `(ram, 0xc888b0, 4), (ram, 0xc888b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x736134` | **MULTIEQUAL** | `(ram, 0xc888b4, 4)` | `(ram, 0xc888b4, 4), (ram, 0xc888b4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 193 | `0x73613a` | **PTRADD** | `(unique, 0x1000065b, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 194 | `0x73613a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x73613d` | **FLOAT_MULT** | `(unique, 0x10000480, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 196 | `0x736145` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 197 | `0x736147` | **LOAD** | `(unique, 0x1000065f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x736147` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 199 | `0x736147` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000065f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x73614c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x73614c` | **FLOAT_MULT** | `(unique, 0x10000484, 4)` | `(unique, 0x10000480, 4), (unique, 0x10000663, 4)` | Floating-point multiplication |
| 202 | `0x73614c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 203 | `0x73614c` | **CAST** | `(unique, 0x10000663, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x73614f` | **LOAD** | `(unique, 0x10000667, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x73614f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 206 | `0x73614f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000667, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x736158` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x736158` | **FLOAT_MULT** | `(unique, 0x10000488, 4)` | `(unique, 0x10000480, 4), (unique, 0x1000066b, 4)` | Floating-point multiplication |
| 209 | `0x736158` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 210 | `0x736158` | **CAST** | `(unique, 0x1000066b, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x73616c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x73616c` | **FLOAT_MULT** | `(unique, 0x1000048c, 4)` | `(unique, 0x10000480, 4), (unique, 0x1000066f, 4)` | Floating-point multiplication |
| 213 | `0x73616c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 214 | `0x73616c` | **CAST** | `(unique, 0x1000066f, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x736176` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x736176` | **FLOAT_ADD** | `(unique, 0x10000498, 4)` | `(unique, 0x10000484, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 217 | `0x73618b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x73618b` | **FLOAT_ADD** | `(unique, 0x100000d5, 4)` | `(unique, 0x10000488, 4), (unique, 0x10000673, 4)` | Floating-point addition |
| 219 | `0x73618b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 220 | `0x73618b` | **CAST** | `(unique, 0x10000673, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x73619d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x73619d` | **FLOAT_ADD** | `(unique, 0x100000e1, 4)` | `(unique, 0x1000048c, 4), (unique, 0x10000677, 4)` | Floating-point addition |
| 223 | `0x73619d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 224 | `0x73619d` | **CAST** | `(unique, 0x10000677, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x7361b0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000498, 4), (const, 0xc53b8000, 4)` | Floating-point less-than |
| 226 | `0x7361b0` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000498, 4), (const, 0xc53b8000, 4)` | Floating-point equality comparison |
| | | | | | |
| 227 | `0x7361bc` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 228 | `0x7361bf` | **CBRANCH** | `` | `(ram, 0x736807, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| 229 | `0x7361bf` | **COPY** | `(unique, 0x10000617, 4)` | `(unique, 0x10000498, 4)` | Direct copy/assignment of a value |
| 230 | `0x7361bf` | **COPY** | `(unique, 0x1000062b, 4)` | `(unique, 0x100000d5, 4)` | Direct copy/assignment of a value |
| 231 | `0x7361bf` | **COPY** | `(unique, 0x1000063f, 4)` | `(unique, 0x100000e1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x7361c9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000498, 4), (const, 0x453b8000, 4)` | Floating-point less-than |
| | | | | | |
| 233 | `0x7361d4` | **CBRANCH** | `` | `(ram, 0x736807, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x7361de` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000d5, 4), (const, 0xc53b8000, 4)` | Floating-point less-than |
| 235 | `0x7361de` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000d5, 4), (const, 0xc53b8000, 4)` | Floating-point equality comparison |
| | | | | | |
| 236 | `0x7361e6` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 237 | `0x7361e9` | **CBRANCH** | `` | `(ram, 0x736807, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x7361f3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000d5, 4), (const, 0x453b8000, 4)` | Floating-point less-than |
| | | | | | |
| 239 | `0x7361fe` | **CBRANCH** | `` | `(ram, 0x736807, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x736204` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 241 | `0x736216` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 242 | `0x73621b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 243 | `0x736225` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 244 | `0x73622a` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 245 | `0x736232` | **COPY** | `(ram, 0xb7cd71, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 246 | `0x736239` | **COPY** | `(ram, 0xb7cd70, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x736240` | **COPY** | `(ram, 0xb7cd6f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0x736247` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56ba00, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 249 | `0x736247` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x736247` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x736247` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(unique, 0x17200, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x736247` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x736247` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x736247` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x736247` | **INDIRECT** | `(ram, 0xc888a0, 4)` | `(ram, 0xc888a0, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x736247` | **INDIRECT** | `(ram, 0xc888a4, 4)` | `(ram, 0xc888a4, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x736247` | **INDIRECT** | `(ram, 0xc888a8, 4)` | `(ram, 0xc888a8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x736247` | **INDIRECT** | `(ram, 0xc888ac, 4)` | `(ram, 0xc888ac, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x736247` | **INDIRECT** | `(ram, 0xc888b0, 4)` | `(ram, 0xc888b0, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x736247` | **INDIRECT** | `(ram, 0xc888b4, 4)` | `(ram, 0xc888b4, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x736247` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x736247` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000498, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x736247` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100000d5, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x736247` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x100000e1, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x736247` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x736247` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x736247` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x736247` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x736247` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x736247` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x736247` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x736247` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x736247` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x736247` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 2)` | `(stack, 0xffffffffffffffa9, 2), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x736247` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x736247` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x736247` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000617, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x736247` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x1000062b, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x736247` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000063f, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x736247` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x736247` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x736247` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x736247` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x736247` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x736247` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x736247` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x736247` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x736247` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000488, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x736247` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000048c, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 290 | `0x73624f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 291 | `0x736251` | **CBRANCH** | `` | `(ram, 0x73677c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x736257` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 293 | `0x736257` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 294 | `0x73625a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 295 | `0x73625f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 296 | `0x736265` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 297 | `0x73626a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 298 | `0x73626f` | **CALL** | `` | `(ram, 0x73f480, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 299 | `0x73626f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x73626f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x73626f` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x73626f` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x73626f` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x73626f` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x73626f` | **INDIRECT** | `(ram, 0xc888a0, 4)` | `(ram, 0xc888a0, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x73626f` | **INDIRECT** | `(ram, 0xc888a4, 4)` | `(ram, 0xc888a4, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x73626f` | **INDIRECT** | `(ram, 0xc888a8, 4)` | `(ram, 0xc888a8, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x73626f` | **INDIRECT** | `(ram, 0xc888ac, 4)` | `(ram, 0xc888ac, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x73626f` | **INDIRECT** | `(ram, 0xc888b0, 4)` | `(ram, 0xc888b0, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x73626f` | **INDIRECT** | `(ram, 0xc888b4, 4)` | `(ram, 0xc888b4, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x73626f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x73626f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x73626f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x73626f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x73626f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x73626f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x73626f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x73626f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x73626f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x73626f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x73626f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x73626f` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x73626f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x73626f` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 2)` | `(stack, 0xffffffffffffffa9, 2), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x73626f` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x73626f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x73626f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x73626f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x73626f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x73626f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x73626f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x73626f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x73626f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x73626f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x73626f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x73626f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x73626f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x73626f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x73626f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x73626f` | **COPY** | `(unique, 0x1000060b, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 341 | `0x736278` | **INT_ADD** | `(unique, 0x1000067f, 4)` | `(unique, 0x1000067b, 4), (const, 0x36, 4)` | Integer addition |
| 342 | `0x736278` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 343 | `0x736278` | **CAST** | `(unique, 0x1000067b, 4)` | `(stack, 0xffffffffffffff70, 4)` | Type cast without changing bit representation |
| 344 | `0x736278` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x73627b` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 346 | `0x736280` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 347 | `0x736282` | **CBRANCH** | `` | `(ram, 0x7363f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 348 | `0x736288` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 349 | `0x736288` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x14c, 4), (const...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 350 | `0x73628e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 351 | `0x736291` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x14c, 4), (const...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 352 | `0x736297` | **CBRANCH** | `` | `(ram, 0x73634f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 353 | `0x73629d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 354 | `0x7362a0` | **CBRANCH** | `` | `(ram, 0x73634f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 355 | `0x7362a6` | **LOAD** | `(unique, 0x100006ef, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 356 | `0x7362a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff70, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 357 | `0x7362a6` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100006ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x7362a8` | **CBRANCH** | `` | `(ram, 0x73634f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 359 | `0x7362ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 360 | `0x7362ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 361 | `0x7362b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 362 | `0x7362b3` | **CBRANCH** | `` | `(ram, 0x7362ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 363 | `0x7362b5` | **INT_ADD** | `(unique, 0x100006f3, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 364 | `0x7362b5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x7362b8` | **BRANCH** | `` | `(ram, 0x7362bd, 1)` | Unconditional jump to target address |
| | | | | | |
| 366 | `0x7362ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 367 | `0x7362bd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x7362bd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 369 | `0x7362c3` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 370 | `0x7362cb` | **CALL** | `(unique, 0x100006f7, 4)` | `(ram, 0x40fe60, 8), (unique, 0x7f00, 4), (register, 0x0, ...` | Direct function call |
| 371 | `0x7362cb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x7362cb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x7362cb` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x7362cb` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x7362cb` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x7362cb` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x7362cb` | **INDIRECT** | `(ram, 0xc888a0, 4)` | `(ram, 0xc888a0, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x7362cb` | **INDIRECT** | `(ram, 0xc888a4, 4)` | `(ram, 0xc888a4, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x7362cb` | **INDIRECT** | `(ram, 0xc888a8, 4)` | `(ram, 0xc888a8, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x7362cb` | **INDIRECT** | `(ram, 0xc888ac, 4)` | `(ram, 0xc888ac, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x7362cb` | **INDIRECT** | `(ram, 0xc888b0, 4)` | `(ram, 0xc888b0, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x7362cb` | **INDIRECT** | `(ram, 0xc888b4, 4)` | `(ram, 0xc888b4, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x7362cb` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x7362cb` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x7362cb` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x7362cb` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x7362cb` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x7362cb` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x7362cb` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x7362cb` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x7362cb` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x7362cb` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x7362cb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x7362cb` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x7362cb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x7362cb` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 2)` | `(stack, 0xffffffffffffffa9, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x7362cb` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x7362cb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x7362cb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x7362cb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x7362cb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x7362cb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x7362cb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x7362cb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x7362cb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x7362cb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x7362cb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x7362cb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x7362cb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x7362cb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x7362cb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x7362cb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x7362d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 414 | `0x7362d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 415 | `0x7362d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 416 | `0x7362df` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 417 | `0x7362ea` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5def60, 8), (unique, 0x7600, 4)` | Direct function call |
| 418 | `0x7362ea` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x7362ea` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x7362ea` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x7362ea` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x7362ea` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x7362ea` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x7362ea` | **INDIRECT** | `(ram, 0xc888a0, 4)` | `(ram, 0xc888a0, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x7362ea` | **INDIRECT** | `(ram, 0xc888a4, 4)` | `(ram, 0xc888a4, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x7362ea` | **INDIRECT** | `(ram, 0xc888a8, 4)` | `(ram, 0xc888a8, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x7362ea` | **INDIRECT** | `(ram, 0xc888ac, 4)` | `(ram, 0xc888ac, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x7362ea` | **INDIRECT** | `(ram, 0xc888b0, 4)` | `(ram, 0xc888b0, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x7362ea` | **INDIRECT** | `(ram, 0xc888b4, 4)` | `(ram, 0xc888b4, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x7362ea` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x7362ea` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x7362ea` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x7362ea` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x7362ea` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x7362ea` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x7362ea` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x7362ea` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x7362ea` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x7362ea` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x7362ea` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x7362ea` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x7362ea` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x7362ea` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 2)` | `(stack, 0xffffffffffffffa9, 2), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x7362ea` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x7362ea` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x7362ea` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x7362ea` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x7362ea` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x7362ea` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x7362ea` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x7362ea` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x7362ea` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x7362ea` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x7362ea` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x7362ea` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x7362ea` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x7362ea` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x7362ea` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 459 | `0x7362f7` | **LOAD** | `(unique, 0x10000603, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 460 | `0x7362f7` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 461 | `0x7362f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 462 | `0x7362f7` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000603, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 463 | `0x7362fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 464 | `0x7362fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 465 | `0x736300` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 466 | `0x736306` | **CALL** | `` | `(ram, 0x73a530, 8), (unique, 0x1000060b, 4), (unique, 0x1...` | Direct function call |
| 467 | `0x736306` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x736306` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x736306` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x736306` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x736306` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x736306` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x736306` | **INDIRECT** | `(ram, 0xc888a0, 4)` | `(ram, 0xc888a0, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x736306` | **INDIRECT** | `(ram, 0xc888a4, 4)` | `(ram, 0xc888a4, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x736306` | **INDIRECT** | `(ram, 0xc888a8, 4)` | `(ram, 0xc888a8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x736306` | **INDIRECT** | `(ram, 0xc888ac, 4)` | `(ram, 0xc888ac, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x736306` | **INDIRECT** | `(ram, 0xc888b0, 4)` | `(ram, 0xc888b0, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x736306` | **INDIRECT** | `(ram, 0xc888b4, 4)` | `(ram, 0xc888b4, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x736306` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x736306` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x736306` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x736306` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x736306` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x736306` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x736306` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x736306` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x736306` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x736306` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x736306` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x736306` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x736306` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x736306` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 2)` | `(stack, 0xffffffffffffffa9, 2), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x736306` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x736306` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x736306` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x736306` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x736306` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x736306` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x736306` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x736306` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x736306` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x736306` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x736306` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x736306` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x736306` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x736306` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x736306` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 508 | `0x73630b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 509 | `0x73630b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000060b, 4), (const, 0x166, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 510 | `0x736314` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 511 | `0x736317` | **CBRANCH** | `` | `(ram, 0x736325, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 512 | `0x736319` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 513 | `0x736321` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 514 | `0x736323` | **BRANCH** | `` | `(ram, 0x73632f, 1)` | Unconditional jump to target address |
| | | | | | |
| 515 | `0x736325` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 516 | `0x73632d` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 517 | `0x73632f` | **CALL** | `` | `(ram, 0x532010, 8), (stack, 0xffffffffffffff54, 4), (stac...` | Direct function call |
| 518 | `0x73632f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x73632f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x73632f` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x73632f` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x73632f` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x73632f` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x73632f` | **INDIRECT** | `(ram, 0xc888a0, 4)` | `(ram, 0xc888a0, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x73632f` | **INDIRECT** | `(ram, 0xc888a4, 4)` | `(ram, 0xc888a4, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x73632f` | **INDIRECT** | `(ram, 0xc888a8, 4)` | `(ram, 0xc888a8, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x73632f` | **INDIRECT** | `(ram, 0xc888ac, 4)` | `(ram, 0xc888ac, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x73632f` | **INDIRECT** | `(ram, 0xc888b0, 4)` | `(ram, 0xc888b0, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x73632f` | **INDIRECT** | `(ram, 0xc888b4, 4)` | `(ram, 0xc888b4, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x73632f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x73632f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x73632f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x73632f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x73632f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x73632f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x73632f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x73632f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x73632f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x73632f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x73632f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x73632f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x73632f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x73632f` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x73632f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x73632f` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 2)` | `(stack, 0xffffffffffffffa9, 2), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x73632f` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x73632f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x73632f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x73632f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x73632f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x73632f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x73632f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x73632f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x73632f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x73632f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x73632f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x73632f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x73632f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x73632f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x73632f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 561 | `0x736343` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 562 | `0x736347` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 563 | `0x73634b` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 564 | `0x73634f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56d230, 8)` | Direct function call |
| 565 | `0x73634f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x73634f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x73634f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x73634f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x73634f` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x73634f` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x73634f` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x73634f` | **MULTIEQUAL** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (ram, 0xb7cd6f, 1), (ram, 0xb7cd6f, 1...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x73634f` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x73634f` | **MULTIEQUAL** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (ram, 0xb7cd70, 1), (ram, 0xb7cd70, 1...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x73634f` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x73634f` | **MULTIEQUAL** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (ram, 0xb7cd71, 1), (ram, 0xb7cd71, 1...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x73634f` | **INDIRECT** | `(ram, 0xc888a0, 4)` | `(ram, 0xc888a0, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x73634f` | **MULTIEQUAL** | `(ram, 0xc888a0, 4)` | `(ram, 0xc888a0, 4), (ram, 0xc888a0, 4), (ram, 0xc888a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x73634f` | **INDIRECT** | `(ram, 0xc888a4, 4)` | `(ram, 0xc888a4, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x73634f` | **MULTIEQUAL** | `(ram, 0xc888a4, 4)` | `(ram, 0xc888a4, 4), (ram, 0xc888a4, 4), (ram, 0xc888a4, 4...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x73634f` | **INDIRECT** | `(ram, 0xc888a8, 4)` | `(ram, 0xc888a8, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x73634f` | **MULTIEQUAL** | `(ram, 0xc888a8, 4)` | `(ram, 0xc888a8, 4), (ram, 0xc888a8, 4), (ram, 0xc888a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x73634f` | **INDIRECT** | `(ram, 0xc888ac, 4)` | `(ram, 0xc888ac, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x73634f` | **MULTIEQUAL** | `(ram, 0xc888ac, 4)` | `(ram, 0xc888ac, 4), (ram, 0xc888ac, 4), (ram, 0xc888ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x73634f` | **INDIRECT** | `(ram, 0xc888b0, 4)` | `(ram, 0xc888b0, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x73634f` | **MULTIEQUAL** | `(ram, 0xc888b0, 4)` | `(ram, 0xc888b0, 4), (ram, 0xc888b0, 4), (ram, 0xc888b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x73634f` | **INDIRECT** | `(ram, 0xc888b4, 4)` | `(ram, 0xc888b4, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x73634f` | **MULTIEQUAL** | `(ram, 0xc888b4, 4)` | `(ram, 0xc888b4, 4), (ram, 0xc888b4, 4), (ram, 0xc888b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x73634f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x73634f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x73634f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x73634f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x73634f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x73634f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x73634f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x73634f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x73634f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x73634f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x73634f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x73634f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x73634f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x73634f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x73634f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x73634f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x73634f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x73634f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x73634f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x73634f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x73634f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x73634f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x73634f` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x73634f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x73634f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x73634f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x73634f` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 2)` | `(stack, 0xffffffffffffffa9, 2), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x73634f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa9, 2)` | `(stack, 0xffffffffffffffa9, 2), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x73634f` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x73634f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x73634f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x73634f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x73634f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x73634f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x73634f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x73634f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x73634f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x73634f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x73634f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x73634f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x73634f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x73634f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x73634f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x73634f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x73634f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x73634f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x73634f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x73634f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x73634f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x73634f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x73634f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x73634f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x73634f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x73634f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x73634f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x73634f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x73634f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x73634f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 647 | `0x736354` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 648 | `0x736356` | **CBRANCH** | `` | `(ram, 0x7366c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 649 | `0x73635c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 650 | `0x73635c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000060b, 4), (const, 0x4b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 651 | `0x736365` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 652 | `0x73636a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 653 | `0x736374` | **CALL** | `` | `(ram, 0x49eb00, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 654 | `0x736374` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x736374` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x736374` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x736374` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x736374` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x736374` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x736374` | **INDIRECT** | `(ram, 0xc888a0, 4)` | `(ram, 0xc888a0, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x736374` | **INDIRECT** | `(ram, 0xc888a4, 4)` | `(ram, 0xc888a4, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x736374` | **INDIRECT** | `(ram, 0xc888a8, 4)` | `(ram, 0xc888a8, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x736374` | **INDIRECT** | `(ram, 0xc888ac, 4)` | `(ram, 0xc888ac, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x736374` | **INDIRECT** | `(ram, 0xc888b0, 4)` | `(ram, 0xc888b0, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x736374` | **INDIRECT** | `(ram, 0xc888b4, 4)` | `(ram, 0xc888b4, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x736374` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x736374` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x736374` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x736374` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x736374` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x736374` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x736374` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x736374` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x736374` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x736374` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x736374` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x736374` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x736374` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x736374` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 2)` | `(stack, 0xffffffffffffffa9, 2), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x736374` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x736374` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x736374` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x736374` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x736374` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x736374` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x736374` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x736374` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x736374` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x736374` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x736374` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x736374` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x736374` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x736374` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x736374` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 695 | `0x736379` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 696 | `0x736379` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| | | | | | |
| 697 | `0x73637d` | **CBRANCH** | `` | `(ram, 0x7363d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 698 | `0x73637f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 699 | `0x73637f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000060b, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 700 | `0x736388` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d6a70, 8), (unique, 0x17200, 4), (const, 0x800, 4)` | Direct function call |
| 701 | `0x736388` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x736388` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x736388` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x736388` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x736388` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x736388` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x736388` | **INDIRECT** | `(ram, 0xc888a0, 4)` | `(ram, 0xc888a0, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x736388` | **INDIRECT** | `(ram, 0xc888a4, 4)` | `(ram, 0xc888a4, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x736388` | **INDIRECT** | `(ram, 0xc888a8, 4)` | `(ram, 0xc888a8, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x736388` | **INDIRECT** | `(ram, 0xc888ac, 4)` | `(ram, 0xc888ac, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x736388` | **INDIRECT** | `(ram, 0xc888b0, 4)` | `(ram, 0xc888b0, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x736388` | **INDIRECT** | `(ram, 0xc888b4, 4)` | `(ram, 0xc888b4, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x736388` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x736388` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x736388` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x736388` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x736388` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x736388` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x736388` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x736388` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x736388` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x736388` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x736388` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x736388` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x736388` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x736388` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 2)` | `(stack, 0xffffffffffffffa9, 2), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x736388` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x736388` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x736388` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x736388` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x736388` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x736388` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x736388` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x736388` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x736388` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x736388` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x736388` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x736388` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x736388` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x736388` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x736388` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 742 | `0x736390` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 743 | `0x736397` | **CBRANCH** | `` | `(ram, 0x7363a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 744 | `0x736399` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 745 | `0x736399` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000060b, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 746 | `0x73639c` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x27, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 747 | `0x7363a1` | **BRANCH** | `` | `(ram, 0x7363ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 748 | `0x7363a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 749 | `0x7363a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000060b, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 750 | `0x7363a6` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 751 | `0x7363ab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (stack, 0xffffffffffffff50, 4), (cons...` | Direct function call |
| 752 | `0x7363ab` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x7363ab` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x7363ab` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x7363ab` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x7363ab` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x7363ab` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x7363ab` | **INDIRECT** | `(ram, 0xc888a0, 4)` | `(ram, 0xc888a0, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x7363ab` | **INDIRECT** | `(ram, 0xc888a4, 4)` | `(ram, 0xc888a4, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x7363ab` | **INDIRECT** | `(ram, 0xc888a8, 4)` | `(ram, 0xc888a8, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x7363ab` | **INDIRECT** | `(ram, 0xc888ac, 4)` | `(ram, 0xc888ac, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x7363ab` | **INDIRECT** | `(ram, 0xc888b0, 4)` | `(ram, 0xc888b0, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x7363ab` | **INDIRECT** | `(ram, 0xc888b4, 4)` | `(ram, 0xc888b4, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x7363ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x7363ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x7363ab` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x7363ab` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x7363ab` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x7363ab` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x7363ab` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x7363ab` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x7363ab` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x7363ab` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x7363ab` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x7363ab` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x7363ab` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x7363ab` | **INDIRECT** | `(stack, 0xffffffffffffffa7, 1)` | `(stack, 0xffffffffffffffa7, 1), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x7363ab` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x7363ab` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 2)` | `(stack, 0xffffffffffffffa9, 2), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x7363ab` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x7363ab` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x7363ab` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x7363ab` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x7363ab` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x7363ab` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x7363ab` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x7363ab` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x7363ab` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x7363ab` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x7363ab` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x7363ab` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x7363ab` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x7363ab` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x7363ab` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 795 | `0x7363b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 796 | `0x7363b7` | **CBRANCH** | `` | `(ram, 0x7363d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 797 | `0x7363bd` | **CALL** | `` | `(ram, 0x4cea80, 8), (const, 0x0, 4)` | Direct function call |
| 798 | `0x7363bd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x7363bd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x7363bd` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x7363bd` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x7363bd` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x7363bd` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x7363bd` | **INDIRECT** | `(ram, 0xc888a0, 4)` | `(ram, 0xc888a0, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x7363bd` | **INDIRECT** | `(ram, 0xc888a4, 4)` | `(ram, 0xc888a4, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x7363bd` | **INDIRECT** | `(ram, 0xc888a8, 4)` | `(ram, 0xc888a8, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x7363bd` | **INDIRECT** | `(ram, 0xc888ac, 4)` | `(ram, 0xc888ac, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x7363bd` | **INDIRECT** | `(ram, 0xc888b0, 4)` | `(ram, 0xc888b0, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x7363bd` | **INDIRECT** | `(ram, 0xc888b4, 4)` | `(ram, 0xc888b4, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x7363bd` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)