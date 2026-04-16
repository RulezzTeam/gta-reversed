_Part 1 of 14_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00496e00`

> **Function:** `FUN_00496e00` | **Entry:** `0x496e00` | **Total ops:** 12602

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00464080` | `0x464080` | — | [method.md](../FUN_00464080_0x464080/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `thunk_FUN_01565a80` | `0x492e20` | — | [method.md](../thunk_FUN_01565a80_0x492e20/method.md) | No |
| `FUN_00409b0d` | `0x409b0d` | — | [method.md](../FUN_00409b0d_0x409b0d/method.md) | No |
| `FUN_004048e0` | `0x4048e0` | — | [method.md](../FUN_004048e0_0x4048e0/method.md) | No |
| `FUN_00404910` | `0x404910` | — | [method.md](../FUN_00404910_0x404910/method.md) | No |
| `FUN_005e7e60` | `0x5e7e60` | — | [method.md](../FUN_005e7e60_0x5e7e60/method.md) | No |
| `thunk_FUN_0156f640` | `0x493730` | — | [method.md](../thunk_FUN_0156f640_0x493730/method.md) | No |
| `FUN_00465c20` | `0x465c20` | — | [method.md](../FUN_00465c20_0x465c20/method.md) | No |
| `FUN_00618970` | `0x618970` | — | [method.md](../FUN_00618970_0x618970/method.md) | No |
| `FUN_00634440` | `0x634440` | — | [method.md](../FUN_00634440_0x634440/method.md) | No |
| `FUN_00632d10` | `0x632d10` | — | [method.md](../FUN_00632d10_0x632d10/method.md) | No |
| `FUN_004859d0` | `0x4859d0` | — | [method.md](../FUN_004859d0_0x4859d0/method.md) | No |
| `FUN_005e6530` | `0x5e6530` | — | [method.md](../FUN_005e6530_0x5e6530/method.md) | No |
| `FUN_005e6550` | `0x5e6550` | — | [method.md](../FUN_005e6550_0x5e6550/method.md) | No |
| `FUN_005e6370` | `0x5e6370` | — | [method.md](../FUN_005e6370_0x5e6370/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_00464370` | `0x464370` | — | [method.md](../FUN_00464370_0x464370/method.md) | No |
| `FUN_004839a0` | `0x4839a0` | — | [method.md](../FUN_004839a0_0x4839a0/method.md) | No |
| `FUN_005f7340` | `0x5f7340` | — | [method.md](../FUN_005f7340_0x5f7340/method.md) | No |
| `FUN_00600880` | `0x600880` | — | [method.md](../FUN_00600880_0x600880/method.md) | No |
| `FUN_00464250` | `0x464250` | — | [method.md](../FUN_00464250_0x464250/method.md) | No |
| `thunk_FUN_0040168c` | `0x607d30` | — | [method.md](../thunk_FUN_0040168c_0x607d30/method.md) | No |
| `FUN_00483720` | `0x483720` | — | [method.md](../FUN_00483720_0x483720/method.md) | No |
| `thunk_FUN_01565d40` | `0x4637e0` | — | [method.md](../thunk_FUN_01565d40_0x4637e0/method.md) | No |
| `FUN_00631460` | `0x631460` | — | [method.md](../FUN_00631460_0x631460/method.md) | No |
| `thunk_FUN_015692c0` | `0x493000` | — | [method.md](../thunk_FUN_015692c0_0x493000/method.md) | No |
| `caseD_3` | `0x498c94` | switchD_004983d5 | [method.md](../switchD_004983d5_caseD_3_0x498c94/method.md) | No |
| `FUN_00493160` | `0x493160` | — | [method.md](../FUN_00493160_0x493160/method.md) | No |
| `thunk_FUN_0156e810` | `0x4654b0` | — | [method.md](../thunk_FUN_0156e810_0x4654b0/method.md) | No |
| `FUN_00493360` | `0x493360` | — | [method.md](../FUN_00493360_0x493360/method.md) | No |
| `thunk_FUN_01562220` | `0x493480` | — | [method.md](../thunk_FUN_01562220_0x493480/method.md) | No |
| `thunk_FUN_0156f000` | `0x493420` | — | [method.md](../thunk_FUN_0156f000_0x493420/method.md) | No |
| `thunk_FUN_0156c000` | `0x493900` | — | [method.md](../thunk_FUN_0156c000_0x493900/method.md) | No |
| `FUN_0066b910` | `0x66b910` | — | [method.md](../FUN_0066b910_0x66b910/method.md) | No |
| `FUN_006433e0` | `0x6433e0` | — | [method.md](../FUN_006433e0_0x6433e0/method.md) | No |
| `FUN_0073af00` | `0x73af00` | — | [method.md](../FUN_0073af00_0x73af00/method.md) | No |
| `FUN_0056a490` | `0x56a490` | — | [method.md](../FUN_0056a490_0x56a490/method.md) | No |
| `FUN_006a6010` | `0x6a6010` | — | [method.md](../FUN_006a6010_0x6a6010/method.md) | No |
| `FUN_00668790` | `0x668790` | — | [method.md](../FUN_00668790_0x668790/method.md) | No |
| `FUN_005397f0` | `0x5397f0` | — | [method.md](../FUN_005397f0_0x5397f0/method.md) | No |
| `FUN_00582870` | `0x582870` | — | [method.md](../FUN_00582870_0x582870/method.md) | No |
| `FUN_005839a0` | `0x5839a0` | — | [method.md](../FUN_005839a0_0x5839a0/method.md) | No |
| `FUN_00583cc0` | `0x583cc0` | — | [method.md](../FUN_00583cc0_0x583cc0/method.md) | No |
| `FUN_0045a4a0` | `0x45a4a0` | — | [method.md](../FUN_0045a4a0_0x45a4a0/method.md) | No |
| `FUN_0063d6f0` | `0x63d6f0` | — | [method.md](../FUN_0063d6f0_0x63d6f0/method.md) | No |
| `FUN_005f7e80` | `0x5f7e80` | — | [method.md](../FUN_005f7e80_0x5f7e80/method.md) | No |
| `FUN_005f69c0` | `0x5f69c0` | — | [method.md](../FUN_005f69c0_0x5f69c0/method.md) | No |
| `FUN_005fb210` | `0x5fb210` | — | [method.md](../FUN_005fb210_0x5fb210/method.md) | No |
| `FUN_005fc7e0` | `0x5fc7e0` | — | [method.md](../FUN_005fc7e0_0x5fc7e0/method.md) | No |
| `FUN_00465040` | `0x465040` | — | [method.md](../FUN_00465040_0x465040/method.md) | No |
| `thunk_FUN_01565770` | `0x4934f0` | — | [method.md](../thunk_FUN_01565770_0x4934f0/method.md) | No |
| `FUN_00464790` | `0x464790` | — | [method.md](../FUN_00464790_0x464790/method.md) | No |
| `FUN_00463d50` | `0x463d50` | — | [method.md](../FUN_00463d50_0x463d50/method.md) | No |
| `_strncpy` | `0x821f40` | — | [method.md](../strncpy_0x821f40/method.md) | No |
| `FUN_004935a0` | `0x4935a0` | — | [method.md](../FUN_004935a0_0x4935a0/method.md) | No |
| `thunk_FUN_0156b9f0` | `0x4936c0` | — | [method.md](../thunk_FUN_0156b9f0_0x4936c0/method.md) | No |
| `FUN_006f5db0` | `0x6f5db0` | — | [method.md](../FUN_006f5db0_0x6f5db0/method.md) | No |
| `FUN_006f7550` | `0x6f7550` | — | [method.md](../FUN_006f7550_0x6f7550/method.md) | No |
| `thunk_FUN_015667f0` | `0x424160` | — | [method.md](../thunk_FUN_015667f0_0x424160/method.md) | No |
| `FUN_006f6a20` | `0x6f6a20` | — | [method.md](../FUN_006f6a20_0x6f6a20/method.md) | No |
| `FUN_006f6b60` | `0x6f6b60` | — | [method.md](../FUN_006f6b60_0x6f6b60/method.md) | No |
| `FUN_006f6aa0` | `0x6f6aa0` | — | [method.md](../FUN_006f6aa0_0x6f6aa0/method.md) | No |
| `FUN_006f5e20` | `0x6f5e20` | — | [method.md](../FUN_006f5e20_0x6f5e20/method.md) | No |
| `FUN_006f5e50` | `0x6f5e50` | — | [method.md](../FUN_006f5e50_0x6f5e50/method.md) | No |
| `FUN_006f5e70` | `0x6f5e70` | — | [method.md](../FUN_006f5e70_0x6f5e70/method.md) | No |
| `FUN_006094a0` | `0x6094a0` | — | [method.md](../FUN_006094a0_0x6094a0/method.md) | No |
| `FUN_0050c260` | `0x50c260` | — | [method.md](../FUN_0050c260_0x50c260/method.md) | No |
| `FUN_0063cc30` | `0x63cc30` | — | [method.md](../FUN_0063cc30_0x63cc30/method.md) | No |
| `thunk_FUN_0156e100` | `0x46ac10` | — | [method.md](../thunk_FUN_0156e100_0x46ac10/method.md) | No |
| `FUN_0061a8b0` | `0x61a8b0` | — | [method.md](../FUN_0061a8b0_0x61a8b0/method.md) | No |
| `FUN_0068b990` | `0x68b990` | — | [method.md](../FUN_0068b990_0x68b990/method.md) | No |
| `FUN_006e3290` | `0x6e3290` | — | [method.md](../FUN_006e3290_0x6e3290/method.md) | No |
| `FUN_006df930` | `0x6df930` | — | [method.md](../FUN_006df930_0x6df930/method.md) | No |
| `thunk_FUN_0156c970` | `0x408c70` | — | [method.md](../thunk_FUN_0156c970_0x408c70/method.md) | No |
| `thunk_FUN_0156a100` | `0x407820` | — | [method.md](../thunk_FUN_0156a100_0x407820/method.md) | No |
| `FUN_00409c90` | `0x409c90` | — | [method.md](../FUN_00409c90_0x409c90/method.md) | No |
| `FUN_004c74d0` | `0x4c74d0` | — | [method.md](../FUN_004c74d0_0x4c74d0/method.md) | No |
| `FUN_004c86b0` | `0x4c86b0` | — | [method.md](../FUN_004c86b0_0x4c86b0/method.md) | No |
| `FUN_006d0c00` | `0x6d0c00` | — | [method.md](../FUN_006d0c00_0x6d0c00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * * | undefined | — |
| undefined4 | undefined4 | — |
| int | int | — |
| uint | uint | — |
| float | float | — |
| char | char | — |
| undefined1 | undefined1 | — |
| void * * | void | — |
| uint3 | uint3 | — |
| short | short | — |
| ushort | ushort | — |
| byte | byte | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x496e00` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x496e02` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x838d7d, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x496e0d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x496e0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 85 | `0x496e25` | **INT_SUB** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x6a4, 4)` | Integer subtraction |
| | | | | | |
| 86 | `0x496e31` | **COPY** | `(stack, 0xfffffffffffffe9c, 4)` | `(const, 0x49742400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x496e39` | **COPY** | `(stack, 0xfffffffffffffea8, 4)` | `(const, 0x49742400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x496e44` | **COPY** | `(stack, 0xfffffffffffffea4, 4)` | `(const, 0xc9742400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x496e4c` | **COPY** | `(stack, 0xfffffffffffffea0, 4)` | `(const, 0xc9742400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x496e54` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000192c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 91 | `0x496e54` | **INT_RIGHT** | `(unique, 0x1000192c, 4)` | `(unique, 0x6800, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 92 | `0x496e5a` | **BRANCHIND** | `` | `(unique, 0x6800, 4)` | Indirect (computed) branch; target from registe... |
| 93 | `0x496e5a` | **SUBPIECE** | `(stack, 0xfffffffffffffe39, 3)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 94 | `0x496e5a` | **COPY** | `(unique, 0x100019c8, 3)` | `(stack, 0xfffffffffffffe39, 3)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x496e65` | **CALL** | `` | `(ram, 0x464080, 8), (const, 0x2, 4)` | Direct function call |
| 96 | `0x496e65` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1daa, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x496e65` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x1daa, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x496e65` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x1daa, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x496e65` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1daa, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x496e65` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x1daa, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x496e65` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1daa, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x496e65` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1daa, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x496e65` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1daa, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x496e65` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1daa, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x496e65` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1daa, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x496e65` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1daa, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x496e65` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1daa, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x496e65` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1daa, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x496e65` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1daa, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x496e65` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1daa, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x496e65` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1daa, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x496e65` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1daa, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x496e65` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1daa, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x496e65` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1daa, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x496e65` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1daa, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x496e65` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1daa, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x496e65` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10001b2f, 4), (const, 0x1daa, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x496e65` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1daa, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x496e65` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1daa, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x496e65` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1daa, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x496e65` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1daa, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x496e65` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1daa, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x496e65` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1daa, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x496e65` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1daa, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x496e65` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1daa, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x496e65` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1daa, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x496e65` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1daa, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x496e65` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1daa, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x496e65` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1daa, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x496e65` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1daa, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x496e65` | **COPY** | `(unique, 0x10001958, 4)` | `(ram, 0xa43c7c, 4)` | Direct copy/assignment of a value |
| 132 | `0x496e65` | **COPY** | `(unique, 0x10001b2f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x496e78` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x24, 4)` | Direct function call |
| 134 | `0x496e78` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x496e78` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x496e78` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x496e78` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x496e78` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x496e78` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x496e78` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x496e78` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x496e78` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x496e78` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x496e78` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x496e78` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x496e78` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x496e78` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x496e78` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x496e78` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x496e78` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x496e78` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x496e78` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x496e78` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x496e78` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x496e78` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x496e78` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x496e78` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x496e78` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x496e78` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x496e78` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x496e78` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x496e78` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x496e78` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x496e78` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x496e78` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x496e78` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x496e78` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x496e78` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1db2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 169 | `0x496e84` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 170 | `0x496e86` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x496e91` | **CBRANCH** | `` | `(ram, 0x496e9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x496e96` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x492e20, 8), (unique, 0x10001958, 4)` | Direct function call |
| 173 | `0x496e96` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1dd2, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x496e96` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x1dd2, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x496e96` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x1dd2, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x496e96` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1dd2, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x496e96` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x1dd2, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x496e96` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1dd2, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x496e96` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1dd2, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x496e96` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1dd2, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x496e96` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1dd2, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x496e96` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1dd2, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x496e96` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1dd2, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x496e96` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1dd2, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x496e96` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1dd2, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x496e96` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1dd2, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x496e96` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1dd2, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x496e96` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1dd2, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x496e96` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1dd2, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x496e96` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1dd2, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x496e96` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1dd2, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x496e96` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1dd2, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x496e96` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1dd2, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x496e96` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1dd2, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x496e96` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1dd2, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x496e96` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1dd2, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x496e96` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1dd2, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x496e96` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1dd2, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x496e96` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1dd2, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x496e96` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1dd2, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x496e96` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1dd2, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x496e96` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1dd2, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x496e96` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1dd2, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x496e96` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1dd2, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x496e96` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1dd2, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x496e96` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1dd2, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x496e96` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1dd2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 208 | `0x496e9b` | **BRANCH** | `` | `(ram, 0x496e9f, 1)` | Unconditional jump to target address |
| | | | | | |
| 209 | `0x496e9d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 210 | `0x496e9d` | **MULTIEQUAL** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (ram, 0x8a5b28, 1), (ram, 0x8a5b28, 1...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x496e9d` | **MULTIEQUAL** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (ram, 0x8a5e4a, 1), (ram, 0x8a5e4a, 1...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x496e9d` | **MULTIEQUAL** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (ram, 0x8a5e4c, 4), (ram, 0x8a5e4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x496e9d` | **MULTIEQUAL** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (ram, 0x8d237c, 4), (ram, 0x8d237c, 4...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x496e9d` | **MULTIEQUAL** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (ram, 0x96a8b2, 1), (ram, 0x96a8b2, 1...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x496e9d` | **MULTIEQUAL** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (ram, 0x96a8b3, 1), (ram, 0x96a8b3, 1...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x496e9d` | **MULTIEQUAL** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (ram, 0xa43c78, 4), (ram, 0xa43c78, 4...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x496e9d` | **MULTIEQUAL** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x496e9d` | **MULTIEQUAL** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (ram, 0xa43c80, 4), (ram, 0xa43c80, 4...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x496e9d` | **MULTIEQUAL** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (ram, 0xa43c84, 4), (ram, 0xa43c84, 4...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x496e9d` | **MULTIEQUAL** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (ram, 0xa43c88, 4), (ram, 0xa43c88, 4...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x496e9d` | **MULTIEQUAL** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x496e9d` | **MULTIEQUAL** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (ram, 0xa43c90, 4), (ram, 0xa43c90, 4...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x496e9d` | **MULTIEQUAL** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (ram, 0xa43c94, 4), (ram, 0xa43c94, 4...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x496e9d` | **MULTIEQUAL** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (ram, 0xa43c98, 4), (ram, 0xa43c98, 4...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x496e9d` | **MULTIEQUAL** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (ram, 0xa43c9c, 4), (ram, 0xa43c9c, 4...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x496e9d` | **MULTIEQUAL** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (ram, 0xa43ca0, 4), (ram, 0xa43ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x496e9d` | **MULTIEQUAL** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x496e9d` | **MULTIEQUAL** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (ram, 0xb72958, 1), (ram, 0xb72958, 1...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x496e9d` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x496e9d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x496e9d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x496e9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x496e9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x496e9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x496e9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x496e9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x496e9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x496e9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x496e9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x496e9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x496e9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x496e9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x496e9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x496e9d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 245 | `0x496e9f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x496e9f` | **MULTIEQUAL** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (ram, 0x8a5b28, 1), (ram, 0x8a5b28, 1...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x496e9f` | **MULTIEQUAL** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (ram, 0x8a5e4a, 1), (ram, 0x8a5e4a, 1...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x496e9f` | **MULTIEQUAL** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (ram, 0x8a5e4c, 4), (ram, 0x8a5e4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x496e9f` | **MULTIEQUAL** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (ram, 0x8d237c, 4), (ram, 0x8d237c, 4...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x496e9f` | **MULTIEQUAL** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (ram, 0x96a8b2, 1), (ram, 0x96a8b2, 1...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x496e9f` | **MULTIEQUAL** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (ram, 0x96a8b3, 1), (ram, 0x96a8b3, 1...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x496e9f` | **MULTIEQUAL** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (ram, 0xa43c78, 4), (ram, 0xa43c78, 4...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x496e9f` | **MULTIEQUAL** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x496e9f` | **MULTIEQUAL** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (ram, 0xa43c80, 4), (ram, 0xa43c80, 4...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x496e9f` | **MULTIEQUAL** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (ram, 0xa43c84, 4), (ram, 0xa43c84, 4...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x496e9f` | **MULTIEQUAL** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (ram, 0xa43c88, 4), (ram, 0xa43c88, 4...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x496e9f` | **MULTIEQUAL** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x496e9f` | **MULTIEQUAL** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (ram, 0xa43c90, 4), (ram, 0xa43c90, 4...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x496e9f` | **MULTIEQUAL** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (ram, 0xa43c94, 4), (ram, 0xa43c94, 4...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x496e9f` | **MULTIEQUAL** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (ram, 0xa43c98, 4), (ram, 0xa43c98, 4...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x496e9f` | **MULTIEQUAL** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (ram, 0xa43c9c, 4), (ram, 0xa43c9c, 4...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x496e9f` | **MULTIEQUAL** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (ram, 0xa43ca0, 4), (ram, 0xa43ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x496e9f` | **MULTIEQUAL** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x496e9f` | **MULTIEQUAL** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (ram, 0xb72958, 1), (ram, 0xb72958, 1...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x496e9f` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x496e9f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x496e9f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x496e9f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x496e9f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x496e9f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x496e9f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x496e9f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x496e9f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x496e9f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x496e9f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x496e9f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x496e9f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x496e9f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x496e9f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x496e9f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 281 | `0x496eaa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x409b0d, 8), (register, 0x0, 4), (stack, 0x4, 4)` | Direct function call |
| 282 | `0x496eaa` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 283 | `0x496eaa` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x496eaa` | **COPY** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1)` | Direct copy/assignment of a value |
| 285 | `0x496eaa` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x496eaa` | **COPY** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1)` | Direct copy/assignment of a value |
| 287 | `0x496eaa` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x496eaa` | **COPY** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4)` | Direct copy/assignment of a value |
| 289 | `0x496eaa` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x496eaa` | **COPY** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4)` | Direct copy/assignment of a value |
| 291 | `0x496eaa` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x496eaa` | **COPY** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1)` | Direct copy/assignment of a value |
| 293 | `0x496eaa` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x496eaa` | **COPY** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1)` | Direct copy/assignment of a value |
| 295 | `0x496eaa` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x496eaa` | **COPY** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4)` | Direct copy/assignment of a value |
| 297 | `0x496eaa` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x496eaa` | **COPY** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4)` | Direct copy/assignment of a value |
| 299 | `0x496eaa` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x496eaa` | **COPY** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4)` | Direct copy/assignment of a value |
| 301 | `0x496eaa` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x496eaa` | **COPY** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| 303 | `0x496eaa` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x496eaa` | **COPY** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| 305 | `0x496eaa` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x496eaa` | **COPY** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4)` | Direct copy/assignment of a value |
| 307 | `0x496eaa` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x496eaa` | **COPY** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4)` | Direct copy/assignment of a value |
| 309 | `0x496eaa` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x496eaa` | **COPY** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4)` | Direct copy/assignment of a value |
| 311 | `0x496eaa` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x496eaa` | **COPY** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4)` | Direct copy/assignment of a value |
| 313 | `0x496eaa` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x496eaa` | **COPY** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4)` | Direct copy/assignment of a value |
| 315 | `0x496eaa` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x496eaa` | **COPY** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4)` | Direct copy/assignment of a value |
| 317 | `0x496eaa` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x496eaa` | **COPY** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4)` | Direct copy/assignment of a value |
| 319 | `0x496eaa` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x496eaa` | **COPY** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1)` | Direct copy/assignment of a value |
| 321 | `0x496eaa` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x496eaa` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 323 | `0x496eaa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x496eaa` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 325 | `0x496eaa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x496eaa` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 327 | `0x496eaa` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x496eaa` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x496eaa` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x496eaa` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x496eaa` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x496eaa` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x496eaa` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x496eaa` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x496eaa` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x496eaa` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x496eaa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x496eaa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x496eaa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 340 | `0x496ebf` | **CALL** | `` | `(ram, 0x464080, 8), (const, 0x9, 4)` | Direct function call |
| 341 | `0x496ebf` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1d10, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x496ebf` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x1d10, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x496ebf` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x1d10, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x496ebf` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1d10, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x496ebf` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x1d10, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x496ebf` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1d10, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x496ebf` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1d10, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x496ebf` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1d10, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x496ebf` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1d10, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x496ebf` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1d10, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x496ebf` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1d10, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x496ebf` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1d10, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x496ebf` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1d10, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x496ebf` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1d10, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x496ebf` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1d10, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x496ebf` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1d10, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x496ebf` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1d10, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x496ebf` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1d10, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x496ebf` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1d10, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x496ebf` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1d10, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x496ebf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d10, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x496ebf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10001b2b, 4), (const, 0x1d10, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x496ebf` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1d10, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x496ebf` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1d10, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x496ebf` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1d10, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x496ebf` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1d10, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x496ebf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d10, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x496ebf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d10, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x496ebf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d10, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x496ebf` | **COPY** | `(unique, 0x10001b2b, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 371 | `0x496eca` | **FLOAT_MULT** | `(unique, 0x10001641, 4)` | `(ram, 0xa43c94, 4), (const, 0x3c8efa35, 4)` | Floating-point multiplication |
| | | | | | |
| 372 | `0x496ef8` | **INT_AND** | `(register, 0x4, 4)` | `(ram, 0xa43c8c, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 373 | `0x496f0d` | **FLOAT_MULT** | `(unique, 0x1000164d, 4)` | `(ram, 0xa43c90, 4), (const, 0x3c8efa35, 4)` | Floating-point multiplication |
| | | | | | |
| 374 | `0x496f39` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4048e0, 8), (ram, 0xa43c7c, 4)` | Direct function call |
| 375 | `0x496f39` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x496f39` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x496f39` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x496f39` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x496f39` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x496f39` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x496f39` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x496f39` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x496f39` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x496f39` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x496f39` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x496f39` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x496f39` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x496f39` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x496f39` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x496f39` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x496f39` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x496f39` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x496f39` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x496f39` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x496f39` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x496f39` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x496f39` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(unique, 0x10001b4b, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x496f39` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(unique, 0x10001b4f, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x496f39` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(unique, 0x10001b53, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x496f39` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(register, 0x4, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x496f39` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(unique, 0x1000164d, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x496f39` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(unique, 0x10001641, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x496f39` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(unique, 0x10001b7b, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x496f39` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x496f39` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x496f39` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x496f39` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x496f39` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x496f39` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x496f39` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d8a, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x496f39` | **COPY** | `(unique, 0x10001b4b, 4)` | `(ram, 0xa43c80, 4)` | Direct copy/assignment of a value |
| 412 | `0x496f39` | **COPY** | `(unique, 0x10001b4f, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| 413 | `0x496f39` | **COPY** | `(unique, 0x10001b53, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| 414 | `0x496f39` | **COPY** | `(unique, 0x10001b7b, 4)` | `(ram, 0xa43c98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 415 | `0x496f4c` | **CALL** | `` | `(ram, 0x404910, 8), (ram, 0xa43c78, 4)` | Direct function call |
| 416 | `0x496f4c` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1d95, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x496f4c` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x1d95, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x496f4c` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x1d95, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x496f4c` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1d95, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x496f4c` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x1d95, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x496f4c` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1d95, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x496f4c` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1d95, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x496f4c` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1d95, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x496f4c` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1d95, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x496f4c` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1d95, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x496f4c` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1d95, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x496f4c` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1d95, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x496f4c` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1d95, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x496f4c` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1d95, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x496f4c` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1d95, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x496f4c` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1d95, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x496f4c` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1d95, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x496f4c` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1d95, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x496f4c` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1d95, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x496f4c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1d95, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x496f4c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d95, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x496f4c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d95, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x496f4c` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(register, 0x0, 4), (const, 0x1d95, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x496f4c` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x1d95, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x496f4c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x1d95, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x496f4c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x1d95, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x496f4c` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1d95, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x496f4c` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x1d95, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x496f4c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x1d95, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x496f4c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x1d95, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x496f4c` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1d95, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x496f4c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1d95, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x496f4c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1d95, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x496f4c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1d95, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x496f4c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d95, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x496f4c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d95, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x496f4c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d95, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 453 | `0x496f53` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5e7e60, 8), (stack, 0xfffffffffffffe08, 4), (stac...` | Direct function call |
| 454 | `0x496f53` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x496f53` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x496f53` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x496f53` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x496f53` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x496f53` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x496f53` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x496f53` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x496f53` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x496f53` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x496f53` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x496f53` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x496f53` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x496f53` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x496f53` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x496f53` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x496f53` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x496f53` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x496f53` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x496f53` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x496f53` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x496f53` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x496f53` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x496f53` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x496f53` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x496f53` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x496f53` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x496f53` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x496f53` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 483 | `0x496f58` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 484 | `0x496f5a` | **BRANCH** | `` | `(ram, 0x498ef3, 1)` | Unconditional jump to target address |
| | | | | | |
| 485 | `0x496f63` | **CALL** | `` | `(ram, 0x464080, 8), (const, 0x5, 4)` | Direct function call |
| 486 | `0x496f63` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x496f63` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x496f63` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x496f63` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x496f63` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x496f63` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x496f63` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x496f63` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x496f63` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x496f63` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x496f63` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x496f63` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x496f63` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x496f63` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x496f63` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x496f63` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x496f63` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x496f63` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x496f63` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x496f63` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x496f63` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x496f63` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10001b27, 4), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x496f63` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x496f63` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x496f63` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x496f63` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x496f63` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x496f63` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x496f63` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x496f63` | **COPY** | `(unique, 0x1000193c, 4)` | `(ram, 0xa43c78, 4)` | Direct copy/assignment of a value |
| 516 | `0x496f63` | **COPY** | `(unique, 0x10001974, 4)` | `(ram, 0xa43c80, 4)` | Direct copy/assignment of a value |
| 517 | `0x496f63` | **COPY** | `(unique, 0x10001994, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| 518 | `0x496f63` | **COPY** | `(unique, 0x10001b27, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 519 | `0x496f6e` | **FLOAT_MULT** | `(unique, 0x10001659, 4)` | `(unique, 0x10001e21, 4), (const, 0x3c8efa35, 4)` | Floating-point multiplication |
| 520 | `0x496f6e` | **CAST** | `(unique, 0x10001e21, 4)` | `(ram, 0xa43c88, 4)` | Type cast without changing bit representation |
| | | | | | |
| 521 | `0x496f9a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x404910, 8), (ram, 0xa43c7c, 4)` | Direct function call |
| 522 | `0x496f9a` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1c51, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x496f9a` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x1c51, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x496f9a` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x1c51, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x496f9a` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1c51, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x496f9a` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x1c51, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x496f9a` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1c51, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x496f9a` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1c51, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x496f9a` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1c51, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x496f9a` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1c51, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x496f9a` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1c51, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x496f9a` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1c51, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x496f9a` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1c51, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x496f9a` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1c51, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x496f9a` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1c51, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x496f9a` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1c51, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x496f9a` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1c51, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x496f9a` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1c51, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x496f9a` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1c51, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x496f9a` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1c51, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x496f9a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1c51, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x496f9a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c51, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x496f9a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c51, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x496f9a` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1c51, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x496f9a` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1c51, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x496f9a` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1c51, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x496f9a` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1c51, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x496f9a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c51, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x496f9a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c51, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x496f9a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 551 | `0x496fa3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x54, 4)` | Direct function call |
| 552 | `0x496fa3` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1c58, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x496fa3` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x1c58, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x496fa3` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x1c58, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x496fa3` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1c58, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x496fa3` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x1c58, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x496fa3` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1c58, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x496fa3` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1c58, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x496fa3` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1c58, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x496fa3` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1c58, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x496fa3` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1c58, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x496fa3` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1c58, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x496fa3` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1c58, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x496fa3` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1c58, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x496fa3` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1c58, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x496fa3` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1c58, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x496fa3` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1c58, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x496fa3` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1c58, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x496fa3` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1c58, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x496fa3` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1c58, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x496fa3` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1c58, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x496fa3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c58, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x496fa3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c58, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x496fa3` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1c58, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x496fa3` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1c58, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x496fa3` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1c58, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x496fa3` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1c58, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x496fa3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c58, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x496fa3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c58, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x496fa3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c58, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 581 | `0x496fab` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10001e25, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 582 | `0x496fab` | **CAST** | `(unique, 0x10001e25, 4)` | `(unique, 0x10001974, 4)` | Type cast without changing bit representation |
| | | | | | |
| 583 | `0x496fb1` | **CBRANCH** | `` | `(ram, 0x496fef, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 584 | `0x496fb3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 585 | `0x496fb5` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 586 | `0x496fc0` | **CBRANCH** | `` | `(ram, 0x497027, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 587 | `0x496fe8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x493730, 8), (register, 0x0, 4), (const, 0xc350, 4...` | Direct function call |
| 588 | `0x496fe8` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1c9b, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x496fe8` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x1c9b, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x496fe8` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x1c9b, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x496fe8` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1c9b, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x496fe8` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x1c9b, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x496fe8` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1c9b, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x496fe8` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1c9b, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x496fe8` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1c9b, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x496fe8` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1c9b, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x496fe8` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1c9b, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x496fe8` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1c9b, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x496fe8` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1c9b, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x496fe8` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1c9b, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x496fe8` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1c9b, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x496fe8` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1c9b, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x496fe8` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1c9b, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x496fe8` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1c9b, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x496fe8` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1c9b, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x496fe8` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1c9b, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x496fe8` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1c9b, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x496fe8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c9b, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x496fe8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c9b, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x496fe8` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1c9b, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x496fe8` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1c9b, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x496fe8` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1c9b, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x496fe8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1c9b, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x496fe8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c9b, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x496fe8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c9b, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x496fe8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 617 | `0x496fed` | **BRANCH** | `` | `(ram, 0x497029, 1)` | Unconditional jump to target address |
| | | | | | |
| 618 | `0x496fef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 619 | `0x496ff1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 620 | `0x496ffc` | **CBRANCH** | `` | `(ram, 0x497027, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 621 | `0x497020` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x493730, 8), (register, 0x0, 4), (unique, 0x100019...` | Direct function call |
| 622 | `0x497020` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1d08, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x497020` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x1d08, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x497020` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x1d08, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x497020` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1d08, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x497020` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x1d08, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x497020` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1d08, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x497020` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1d08, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x497020` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1d08, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x497020` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1d08, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x497020` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1d08, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x497020` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1d08, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x497020` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1d08, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x497020` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1d08, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x497020` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1d08, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x497020` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1d08, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x497020` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1d08, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x497020` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1d08, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x497020` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1d08, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x497020` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1d08, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x497020` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1d08, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x497020` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d08, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x497020` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d08, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x497020` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1d08, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x497020` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1d08, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x497020` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1d08, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x497020` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1d08, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x497020` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d08, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x497020` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d08, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x497020` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d08, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 651 | `0x497025` | **BRANCH** | `` | `(ram, 0x497029, 1)` | Unconditional jump to target address |
| | | | | | |
| 652 | `0x497027` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 653 | `0x497029` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x497029` | **MULTIEQUAL** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (ram, 0x8a5b28, 1), (ram, 0x8a5b28, 1)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x497029` | **MULTIEQUAL** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (ram, 0x8a5e4a, 1), (ram, 0x8a5e4a, 1)` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x497029` | **MULTIEQUAL** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (ram, 0x8a5e4c, 4), (ram, 0x8a5e4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x497029` | **MULTIEQUAL** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (ram, 0x8d237c, 4), (ram, 0x8d237c, 4)` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x497029` | **MULTIEQUAL** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (ram, 0x96a8b2, 1), (ram, 0x96a8b2, 1)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x497029` | **MULTIEQUAL** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (ram, 0x96a8b3, 1), (ram, 0x96a8b3, 1)` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x497029` | **MULTIEQUAL** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (ram, 0xa43c78, 4), (ram, 0xa43c78, 4)` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x497029` | **MULTIEQUAL** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x497029` | **MULTIEQUAL** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (ram, 0xa43c80, 4), (ram, 0xa43c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x497029` | **MULTIEQUAL** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (ram, 0xa43c84, 4), (ram, 0xa43c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x497029` | **MULTIEQUAL** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (ram, 0xa43c88, 4), (ram, 0xa43c88, 4)` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x497029` | **MULTIEQUAL** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x497029` | **MULTIEQUAL** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (ram, 0xa43c90, 4), (ram, 0xa43c90, 4)` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x497029` | **MULTIEQUAL** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (ram, 0xa43c94, 4), (ram, 0xa43c94, 4)` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x497029` | **MULTIEQUAL** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (ram, 0xa43c98, 4), (ram, 0xa43c98, 4)` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x497029` | **MULTIEQUAL** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (ram, 0xa43c9c, 4), (ram, 0xa43c9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x497029` | **MULTIEQUAL** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (ram, 0xa43ca0, 4), (ram, 0xa43ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x497029` | **MULTIEQUAL** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4)` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x497029` | **MULTIEQUAL** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (ram, 0xb72958, 1), (ram, 0xb72958, 1)` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x497029` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x497029` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x497029` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x497029` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x497029` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x497029` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x497029` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x497029` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x497029` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 682 | `0x497031` | **PTRSUB** | `(stack, 0xfffffffffffffe7c, 4)` | `(const, 0x0, 4), (const, 0x85a384, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 683 | `0x497039` | **COPY** | `(stack, 0xfffffffffffffe80, 4)` | `(unique, 0x10001994, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 684 | `0x497041` | **INT_ADD** | `(unique, 0x10001e29, 4)` | `(register, 0x0, 4), (const, 0x48, 4)` | Integer addition |
| 685 | `0x497041` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100016...` | Store value to memory address |
| 686 | `0x497041` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1cae, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x497041` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x1cae, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x497041` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x1cae, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x497041` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1cae, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x497041` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x1cae, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x497041` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1cae, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x497041` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1cae, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x497041` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1cae, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x497041` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1cae, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x497041` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1cae, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x497041` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1cae, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x497041` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1cae, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x497041` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1cae, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x497041` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1cae, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x497041` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1cae, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x497041` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1cae, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x497041` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1cae, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x497041` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1cae, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x497041` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1cae, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x497041` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1cae, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x497041` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1cae, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x497041` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1cae, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x497041` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001e29, 4)` | Type cast without changing bit representation |
| | | | | | |
| 709 | `0x49704c` | **INT_ADD** | `(unique, 0x10001e2d, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Integer addition |
| 710 | `0x49704c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100019...` | Store value to memory address |
| 711 | `0x49704c` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1cb7, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x49704c` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x1cb7, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x49704c` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x1cb7, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x49704c` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1cb7, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x49704c` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x1cb7, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x49704c` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1cb7, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x49704c` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1cb7, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x49704c` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1cb7, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x49704c` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1cb7, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x49704c` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1cb7, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x49704c` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1cb7, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x49704c` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1cb7, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x49704c` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1cb7, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x49704c` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1cb7, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x49704c` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1cb7, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x49704c` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1cb7, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x49704c` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1cb7, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x49704c` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1cb7, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x49704c` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1cb7, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x49704c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1cb7, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x49704c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1cb7, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x49704c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1cb7, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x49704c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001e2d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 734 | `0x497056` | **INT_ADD** | `(unique, 0x10001e31, 4)` | `(register, 0x0, 4), (const, 0x4c, 4)` | Integer addition |
| 735 | `0x497056` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x8d237c, 4)` | Store value to memory address |
| 736 | `0x497056` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1cbe, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x497056` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x1cbe, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x497056` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x1cbe, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x497056` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x1cbe, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x497056` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1cbe, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x497056` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1cbe, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x497056` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1cbe, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x497056` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1cbe, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x497056` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1cbe, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x497056` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1cbe, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x497056` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1cbe, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x497056` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1cbe, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x497056` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1cbe, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x497056` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1cbe, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x497056` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1cbe, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x497056` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1cbe, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x497056` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1cbe, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x497056` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1cbe, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x497056` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1cbe, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x497056` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1cbe, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x497056` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1cbe, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x497056` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001e31, 4)` | Type cast without changing bit representation |
| | | | | | |
| 758 | `0x49705c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 759 | `0x497067` | **COPY** | `(ram, 0x8d237c, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 760 | `0x497071` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x465c20, 8), (unique, 0x1000193c, 4), (register, 0...` | Direct function call |
| 761 | `0x497071` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1cc9, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x497071` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x1cc9, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x497071` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x1cc9, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x497071` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1cc9, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x497071` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x1cc9, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x497071` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1cc9, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x497071` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1cc9, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x497071` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1cc9, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x497071` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1cc9, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x497071` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1cc9, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x497071` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1cc9, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x497071` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1cc9, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x497071` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1cc9, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x497071` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1cc9, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x497071` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1cc9, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x497071` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1cc9, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x497071` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1cc9, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x497071` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1cc9, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x497071` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1cc9, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x497071` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1cc9, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x497071` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1cc9, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x497071` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1cc9, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x497071` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x1cc9, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x497071` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1cc9, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x497071` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(unique, 0x10001b93, 4), (const, 0x1cc9, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x497071` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1cc9, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x497071` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1cc9, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x497071` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1cc9, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x497071` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1cc9, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x497071` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1cc9, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x497071` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1cc9, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x497071` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1cc9, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x497071` | **COPY** | `(unique, 0x10001b93, 4)` | `(unique, 0x10001e35, 4)` | Direct copy/assignment of a value |
| 794 | `0x497071` | **CAST** | `(unique, 0x10001e35, 4)` | `(unique, 0x10001659, 4)` | Type cast without changing bit representation |
| | | | | | |
| 795 | `0x497076` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 796 | `0x497078` | **BRANCH** | `` | `(ram, 0x498ef3, 1)` | Unconditional jump to target address |
| | | | | | |
| 797 | `0x497081` | **CALL** | `` | `(ram, 0x464080, 8), (const, 0x5, 4)` | Direct function call |
| 798 | `0x497081` | **INDIRECT** | `(ram, 0x8a5b28, 1)` | `(ram, 0x8a5b28, 1), (const, 0x1af4, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x497081` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x1af4, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x497081` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x1af4, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x497081` | **INDIRECT** | `(ram, 0x8d237c, 4)` | `(ram, 0x8d237c, 4), (const, 0x1af4, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x497081` | **INDIRECT** | `(ram, 0x96a8b2, 1)` | `(ram, 0x96a8b2, 1), (const, 0x1af4, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x497081` | **INDIRECT** | `(ram, 0x96a8b3, 1)` | `(ram, 0x96a8b3, 1), (const, 0x1af4, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x497081` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x1af4, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x497081` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x1af4, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x497081` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x1af4, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x497081` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x1af4, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x497081` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x1af4, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x497081` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x1af4, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x497081` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x1af4, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x497081` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x1af4, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x497081` | **INDIRECT** | `(ram, 0xa43c98, 4)` | `(ram, 0xa43c98, 4), (const, 0x1af4, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x497081` | **INDIRECT** | `(ram, 0xa43c9c, 4)` | `(ram, 0xa43c9c, 4), (const, 0x1af4, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x497081` | **INDIRECT** | `(ram, 0xa43ca0, 4)` | `(ram, 0xa43ca0, 4), (const, 0x1af4, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x497081` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1af4, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x497081` | **INDIRECT** | `(ram, 0xb72958, 1)` | `(ram, 0xb72958, 1), (const, 0x1af4, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x497081` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1af4, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x497081` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1af4, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x497081` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10001b23, 4), (const, 0x1af4, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x497081` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1af4, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x497081` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1af4, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x497081` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1af4, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)