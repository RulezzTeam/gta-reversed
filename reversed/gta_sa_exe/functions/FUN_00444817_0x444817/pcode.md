_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00444817`

> **Function:** `FUN_00444817` | **Entry:** `0x444817` | **Total ops:** 2954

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
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0044dd10` | `0x44dd10` | — | [method.md](../FUN_0044dd10_0x44dd10/method.md) | No |
| `FUN_004439d0` | `0x4439d0` | — | [method.md](../FUN_004439d0_0x4439d0/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `thunk_FUN_01560e20` | `0x406e80` | — | [method.md](../thunk_FUN_01560e20_0x406e80/method.md) | No |
| `FUN_00424210` | `0x424210` | — | [method.md](../FUN_00424210_0x424210/method.md) | No |
| `FUN_00420d40` | `0x420d40` | — | [method.md](../FUN_00420d40_0x420d40/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00443a20` | `0x443a20` | — | [method.md](../FUN_00443a20_0x443a20/method.md) | No |
| `FUN_005696c0` | `0x5696c0` | — | [method.md](../FUN_005696c0_0x5696c0/method.md) | No |
| `FUN_005e4720` | `0x5e4720` | — | [method.md](../FUN_005e4720_0x5e4720/method.md) | No |
| `FUN_005ddb70` | `0x5ddb70` | — | [method.md](../FUN_005ddb70_0x5ddb70/method.md) | No |
| `FUN_004241c0` | `0x4241c0` | — | [method.md](../FUN_004241c0_0x4241c0/method.md) | No |
| `FUN_005e47e0` | `0x5e47e0` | — | [method.md](../FUN_005e47e0_0x5e47e0/method.md) | No |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00620e30` | `0x620e30` | — | [method.md](../FUN_00620e30_0x620e30/method.md) | No |
| `FUN_004b0a00` | `0x4b0a00` | — | [method.md](../FUN_004b0a00_0x4b0a00/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_0041bd90` | `0x41bd90` | — | [method.md](../FUN_0041bd90_0x41bd90/method.md) | No |
| `FUN_005e6080` | `0x5e6080` | — | [method.md](../FUN_005e6080_0x5e6080/method.md) | No |
| `FUN_005e6280` | `0x5e6280` | — | [method.md](../FUN_005e6280_0x5e6280/method.md) | No |
| `thunk_FUN_0156cd40` | `0x4442d0` | — | [method.md](../thunk_FUN_0156cd40_0x4442d0/method.md) | No |
| `FUN_005839a0` | `0x5839a0` | — | [method.md](../FUN_005839a0_0x5839a0/method.md) | No |
| `FUN_00583cc0` | `0x583cc0` | — | [method.md](../FUN_00583cc0_0x583cc0/method.md) | No |
| `FUN_00583ab0` | `0x583ab0` | — | [method.md](../FUN_00583ab0_0x583ab0/method.md) | No |
| `FUN_004b0a50` | `0x4b0a50` | — | [method.md](../FUN_004b0a50_0x4b0a50/method.md) | No |
| `FUN_00456f20` | `0x456f20` | — | [method.md](../FUN_00456f20_0x456f20/method.md) | No |
| `FUN_00614490` | `0x614490` | — | [method.md](../FUN_00614490_0x614490/method.md) | No |
| `FUN_0042b7d0` | `0x42b7d0` | — | [method.md](../FUN_0042b7d0_0x42b7d0/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `thunk_FUN_0156a4a0` | `0x42f870` | — | [method.md](../thunk_FUN_0156a4a0_0x42f870/method.md) | No |
| `FUN_004217c0` | `0x4217c0` | — | [method.md](../FUN_004217c0_0x4217c0/method.md) | No |
| `FUN_00600b50` | `0x600b50` | — | [method.md](../FUN_00600b50_0x600b50/method.md) | No |
| `FUN_005e89b0` | `0x5e89b0` | — | [method.md](../FUN_005e89b0_0x5e89b0/method.md) | No |
| `FUN_006217d0` | `0x6217d0` | — | [method.md](../FUN_006217d0_0x6217d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char * | char | — |
| uint | uint | — |
| undefined2 | undefined2 | — |
| int | int | — |
| byte | byte | — |
| float10 | float10 | — |
| float | float | — |
| undefined2[2] | undefined2[2 | — |
| float[3] | float[3 | — |
| void * | void | — |
| bool | bool | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x44481d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1 | `0x44481d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x44482f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x444836` | **CALL** | `` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 4 | `0x444836` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x444836` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x444836` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x444836` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x444836` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x444836` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x444836` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x444836` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x444836` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x444836` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000873, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x444836` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x444836` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x444836` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x444836` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x444836` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x444836` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x444836` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x444836` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x444836` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x444836` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x444836` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x444836` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x444836` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x444836` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x444836` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x444836` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x444836` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x444836` | **COPY** | `(unique, 0x10000873, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x44483d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 33 | `0x44483d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x44483d` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x44483d` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x44483d` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x44483d` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x44483d` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x44483d` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x44483d` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x44483d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x44483d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x44483d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x44483d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x44483d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x44483d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x44483d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x44483d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x44483d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x44483d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x44483d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x44483d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x44483d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x44483d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x44483d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x44483d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x44483d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x44483d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x44483d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x44484e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x444850` | **CBRANCH** | `` | `(ram, 0x445396, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x444865` | **CBRANCH** | `` | `(ram, 0x445396, 1), (unique, 0x100006fb, 1)` | Conditional branch based on boolean condition |
| 63 | `0x444865` | **FLOAT_LESSEQUAL** | `(unique, 0x100006fb, 1)` | `(stack, 0xffffffffffffff84, 4), (const, 0x446d8000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 64 | `0x444872` | **FLOAT_ADD** | `(unique, 0x1000017b, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x41a00000, 4)` | Floating-point addition |
| | | | | | |
| 65 | `0x444885` | **FLOAT_SUB** | `(unique, 0x1000018b, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x41a00000, 4)` | Floating-point subtraction |
| | | | | | |
| 66 | `0x444893` | **FLOAT_ADD** | `(unique, 0x10000197, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x41a00000, 4)` | Floating-point addition |
| | | | | | |
| 67 | `0x4448a1` | **FLOAT_SUB** | `(unique, 0x100001a3, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x41a00000, 4)` | Floating-point subtraction |
| | | | | | |
| 68 | `0x4448aa` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x44dd10, 8), (unique, 0x100001a3, 4), (unique, 0x1...` | Direct function call |
| 69 | `0x4448aa` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4448aa` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4448aa` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4448aa` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4448aa` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4448aa` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4448aa` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4448aa` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4448aa` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4448aa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4448aa` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4448aa` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4448aa` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4448aa` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4448aa` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4448aa` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4448aa` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4448aa` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4448aa` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4448aa` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4448aa` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4448aa` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4448aa` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4448aa` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4448aa` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4448aa` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4448aa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4448aa` | **COPY** | `(unique, 0x100007ff, 4)` | `(ram, 0x96ab84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x4448af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 98 | `0x4448b1` | **CBRANCH** | `` | `(ram, 0x445396, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x4448be` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4439d0, 8), (ram, 0x96ab84, 4)` | Direct function call |
| 100 | `0x4448be` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4448be` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4448be` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4448be` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4448be` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4448be` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4448be` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4448be` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4448be` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4448be` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4448be` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4448be` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4448be` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4448be` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4448be` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4448be` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4448be` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4448be` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4448be` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4448be` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4448be` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4448be` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4448be` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4448be` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4448be` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4448be` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4448be` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x4448c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 128 | `0x4448c8` | **CBRANCH** | `` | `(ram, 0x4448f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 129 | `0x4448c8` | **COPY** | `(unique, 0x10000847, 4)` | `(unique, 0x100007ff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x4448ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 131 | `0x4448ce` | **PTRSUB** | `(unique, 0x10000790, 4)` | `(const, 0x0, 4), (const, 0x8d2618, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x4448ce` | **INT_MULT** | `(unique, 0x100007b0, 4)` | `(unique, 0x100007ff, 4), (const, 0x3, 4)` | Integer multiplication |
| 133 | `0x4448ce` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000790, 4), (unique, 0x100007b0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x4448d5` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x2a, 4)` | Integer multiplication |
| | | | | | |
| 135 | `0x4448d8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100007a4, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 136 | `0x4448d8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000895, 4)` | Load value from memory address |
| 137 | `0x4448d8` | **PTRSUB** | `(unique, 0x100007a4, 4)` | `(const, 0x0, 4), (const, 0xc0f358, 4)` | Pointer subtraction or struct field offset access |
| 138 | `0x4448d8` | **CAST** | `(unique, 0x10000895, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x4448e2` | **CALL** | `` | `(ram, 0x4087e0, 8), (unique, 0x17100, 2), (const, 0x8, 4)` | Direct function call |
| 140 | `0x4448e2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4448e2` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4448e2` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4448e2` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4448e2` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4448e2` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4448e2` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4448e2` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4448e2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4448e2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4448e2` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4448e2` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4448e2` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4448e2` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4448e2` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4448e2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4448e2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4448e2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4448e2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4448e2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4448e2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4448e2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4448e2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4448e2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4448e2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4448e2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4448e2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x4448ed` | **COPY** | `(unique, 0x1000084b, 4)` | `(ram, 0x96ab84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x4448f0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000847, 4), (unique, 0x1000084b, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x4448f0` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x4448f0` | **MULTIEQUAL** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x4448f0` | **MULTIEQUAL** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x4448f0` | **MULTIEQUAL** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (ram, 0x96ab28, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x4448f0` | **MULTIEQUAL** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (ram, 0x96ab50, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x4448f0` | **MULTIEQUAL** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (ram, 0x96ab80, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x4448f0` | **MULTIEQUAL** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (ram, 0x96ab84, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x4448f0` | **MULTIEQUAL** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (ram, 0x96ab91, 1)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x4448f0` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x4448f0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x4448f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x4448f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x4448f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x4448f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x4448f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x4448f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x4448f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x4448f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x4448f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x4448f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x4448f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x4448f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x4448f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x4448f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x4448f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x4448f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x4448f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x4448f0` | **COPY** | `(unique, 0x100007fb, 4)` | `(ram, 0x96ab50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x4448f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (ram, 0x96ab50, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 198 | `0x4448f8` | **CBRANCH** | `` | `(ram, 0x444928, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 199 | `0x4448f8` | **COPY** | `(unique, 0x1000083b, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x4448fb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4439d0, 8), (ram, 0x96ab50, 4)` | Direct function call |
| 201 | `0x4448fb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4448fb` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4448fb` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4448fb` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4448fb` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4448fb` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4448fb` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4448fb` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4448fb` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4448fb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4448fb` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4448fb` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4448fb` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4448fb` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4448fb` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4448fb` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4448fb` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4448fb` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4448fb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4448fb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4448fb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4448fb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4448fb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4448fb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4448fb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4448fb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4448fb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 228 | `0x444903` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 229 | `0x444905` | **CBRANCH** | `` | `(ram, 0x444928, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 230 | `0x444905` | **COPY** | `(unique, 0x1000083f, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x44490d` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x100007fb, 4), (const, 0x12, 4)` | Integer addition |
| | | | | | |
| 232 | `0x444911` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x406e80, 8), (register, 0x18, 4), (const, 0x0, 4),...` | Direct function call |
| 233 | `0x444911` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x444911` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x444911` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x444911` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x444911` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x444911` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x444911` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x444911` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x444911` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x444911` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x444911` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x444911` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x444911` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x444911` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x444911` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x444911` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x444911` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x444911` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x444911` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x444911` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x444911` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x444911` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x444911` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x444911` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x444911` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x444911` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x444911` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 260 | `0x44491a` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x0, 4)` | Direct function call |
| 261 | `0x44491a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x44491a` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x44491a` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x44491a` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x44491a` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x44491a` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x44491a` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x44491a` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x44491a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x44491a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x44491a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x44491a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x44491a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x44491a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x44491a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x44491a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x44491a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x44491a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x44491a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x44491a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x44491a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x44491a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x44491a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x44491a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x44491a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x44491a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x44491a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 288 | `0x444925` | **COPY** | `(unique, 0x10000843, 4)` | `(ram, 0x96ab84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x444928` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x1000083b, 4), (unique, 0x1000083f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x444928` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x444928` | **MULTIEQUAL** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x444928` | **MULTIEQUAL** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x444928` | **MULTIEQUAL** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (ram, 0x96ab28, 4), (ram, 0x96ab28, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x444928` | **MULTIEQUAL** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (ram, 0x96ab50, 4), (ram, 0x96ab50, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x444928` | **MULTIEQUAL** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (ram, 0x96ab80, 4), (ram, 0x96ab80, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x444928` | **MULTIEQUAL** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (ram, 0x96ab84, 4), (ram, 0x96ab84, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x444928` | **MULTIEQUAL** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (ram, 0x96ab91, 1), (ram, 0x96ab91, 1)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x444928` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x444928` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x444928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x444928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x444928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x444928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x444928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x444928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x444928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x444928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x444928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x444928` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x444928` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x444928` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x444928` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x444928` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x444928` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x444928` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x444928` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 317 | `0x444946` | **BRANCHIND** | `` | `(stack, 0xc, 4)` | Indirect (computed) branch; target from registe... |
| 318 | `0x444946` | **COPY** | `(unique, 0x1000082f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 319 | `0x444946` | **COPY** | `(unique, 0x10000867, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 320 | `0x44494d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x150, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 321 | `0x444952` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 322 | `0x444956` | **COPY** | `(register, 0x18, 4)` | `(const, 0x15a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 323 | `0x44495b` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 324 | `0x44495f` | **BRANCH** | `` | `(ram, 0x4449e6, 1)` | Unconditional jump to target address |
| 325 | `0x44495f` | **COPY** | `(unique, 0x1000082b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 326 | `0x44495f` | **COPY** | `(unique, 0x10000863, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 327 | `0x444964` | **COPY** | `(register, 0x0, 4)` | `(const, 0x15a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 328 | `0x444969` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 329 | `0x44496d` | **COPY** | `(register, 0x18, 4)` | `(const, 0x160, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 330 | `0x444972` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 331 | `0x444976` | **BRANCH** | `` | `(ram, 0x4449e6, 1)` | Unconditional jump to target address |
| 332 | `0x444976` | **COPY** | `(unique, 0x10000827, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 333 | `0x444976` | **COPY** | `(unique, 0x1000085f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 334 | `0x444978` | **COPY** | `(register, 0x0, 4)` | `(const, 0x160, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 335 | `0x44497d` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 336 | `0x444981` | **COPY** | `(register, 0x18, 4)` | `(const, 0x161, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x444986` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x1d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x44498e` | **BRANCH** | `` | `(ram, 0x4449e6, 1)` | Unconditional jump to target address |
| 339 | `0x44498e` | **COPY** | `(unique, 0x10000823, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 340 | `0x44498e` | **COPY** | `(unique, 0x1000085b, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 341 | `0x444990` | **COPY** | `(register, 0x0, 4)` | `(const, 0x161, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 342 | `0x444995` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x1d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 343 | `0x44499d` | **COPY** | `(register, 0x18, 4)` | `(const, 0x163, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 344 | `0x4449a2` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 345 | `0x4449aa` | **BRANCH** | `` | `(ram, 0x4449e6, 1)` | Unconditional jump to target address |
| 346 | `0x4449aa` | **COPY** | `(unique, 0x1000081f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 347 | `0x4449aa` | **COPY** | `(unique, 0x10000857, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 348 | `0x4449b1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x163, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 349 | `0x4449b6` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 350 | `0x4449ba` | **COPY** | `(register, 0x18, 4)` | `(const, 0x163, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 351 | `0x4449bc` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 352 | `0x4449c0` | **BRANCH** | `` | `(ram, 0x4449e6, 1)` | Unconditional jump to target address |
| 353 | `0x4449c0` | **COPY** | `(unique, 0x1000081b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 354 | `0x4449c0` | **COPY** | `(unique, 0x10000853, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 355 | `0x4449c2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x15c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 356 | `0x4449c7` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 357 | `0x4449cf` | **COPY** | `(register, 0x18, 4)` | `(const, 0x163, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 358 | `0x4449d4` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 359 | `0x4449dc` | **BRANCH** | `` | `(ram, 0x4449e6, 1)` | Unconditional jump to target address |
| 360 | `0x4449dc` | **COPY** | `(unique, 0x10000817, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 361 | `0x4449dc` | **COPY** | `(unique, 0x1000084f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 362 | `0x4449e6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000817, 4), (unique, 0x1000081b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x4449e6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000084f, 4), (unique, 0x10000853, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x4449e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x4449e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 366 | `0x4449ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96ab91, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 367 | `0x4449ee` | **CBRANCH** | `` | `(ram, 0x444a30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 368 | `0x4449f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 369 | `0x4449f5` | **CBRANCH** | `` | `(ram, 0x444a21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 370 | `0x4449f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 371 | `0x4449f8` | **CBRANCH** | `` | `(ram, 0x444a10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 372 | `0x4449ff` | **COPY** | `(register, 0x0, 4)` | `(const, 0x174, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 373 | `0x444a04` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 374 | `0x444a08` | **COPY** | `(register, 0x18, 4)` | `(const, 0x174, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 375 | `0x444a0a` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 376 | `0x444a0e` | **BRANCH** | `` | `(ram, 0x444a30, 1)` | Unconditional jump to target address |
| | | | | | |
| 377 | `0x444a10` | **COPY** | `(register, 0x0, 4)` | `(const, 0x15a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 378 | `0x444a15` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 379 | `0x444a19` | **COPY** | `(register, 0x18, 4)` | `(const, 0x15a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 380 | `0x444a1b` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 381 | `0x444a1f` | **BRANCH** | `` | `(ram, 0x444a30, 1)` | Unconditional jump to target address |
| | | | | | |
| 382 | `0x444a21` | **COPY** | `(register, 0x0, 4)` | `(const, 0x150, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 383 | `0x444a26` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 384 | `0x444a2a` | **COPY** | `(register, 0x18, 4)` | `(const, 0x150, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 385 | `0x444a2c` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 386 | `0x444a30` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x444a30` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x444a30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x444a30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 390 | `0x444a33` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 391 | `0x444a33` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000794, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 392 | `0x444a33` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 393 | `0x444a33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 394 | `0x444a33` | **PTRSUB** | `(unique, 0x10000794, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 395 | `0x444a3b` | **CBRANCH** | `` | `(ram, 0x445383, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 396 | `0x444a44` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer multiplication |
| 397 | `0x444a44` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000798, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 398 | `0x444a44` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 399 | `0x444a44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 400 | `0x444a44` | **PTRSUB** | `(unique, 0x10000798, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 401 | `0x444a4c` | **CBRANCH** | `` | `(ram, 0x445383, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 402 | `0x444a53` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4439d0, 8), (register, 0x14, 4)` | Direct function call |
| 403 | `0x444a53` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x444a53` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x444a53` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x444a53` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x444a53` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x444a53` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x444a53` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x444a53` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x444a53` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x444a53` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x444a53` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x444a53` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x444a53` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x444a53` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x444a53` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x444a53` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x444a53` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x444a53` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x444a53` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x444a53` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x444a53` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x444a53` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x444a53` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x444a53` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x444a53` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x444a53` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x444a53` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 430 | `0x444a5b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 431 | `0x444a5d` | **CBRANCH** | `` | `(ram, 0x445396, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 432 | `0x444a69` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4439d0, 8), (ram, 0x96ab50, 4)` | Direct function call |
| 433 | `0x444a69` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x444a69` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x444a69` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x444a69` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x444a69` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x444a69` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x444a69` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x444a69` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x444a69` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x444a69` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x444a69` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x444a69` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x444a69` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x444a69` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x444a69` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x444a69` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x444a69` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x444a69` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x444a69` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x444a69` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x444a69` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x444a69` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x444a69` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x444a69` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x444a69` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x444a69` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x444a69` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 460 | `0x444a71` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 461 | `0x444a73` | **CBRANCH** | `` | `(ram, 0x445396, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 462 | `0x444a79` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x497423fe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 463 | `0x444a84` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x497423fe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 464 | `0x444a8f` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x497423fe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 465 | `0x444a9a` | **COPY** | `(unique, 0x100007f6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 466 | `0x444a9f` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 467 | `0x444aa7` | **BRANCH** | `` | `(ram, 0x444ab0, 1)` | Unconditional jump to target address |
| 468 | `0x444aa7` | **COPY** | `(unique, 0x10000833, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 469 | `0x444ab0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000833, 4), (unique, 0x10000837, 4)` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x444ab0` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x444ab0` | **MULTIEQUAL** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x444ab0` | **MULTIEQUAL** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x444ab0` | **MULTIEQUAL** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (ram, 0x96ab28, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x444ab0` | **MULTIEQUAL** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (ram, 0x96ab50, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x444ab0` | **MULTIEQUAL** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (ram, 0x96ab80, 4)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x444ab0` | **MULTIEQUAL** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (ram, 0x96ab84, 4)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x444ab0` | **MULTIEQUAL** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (ram, 0x96ab91, 1)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x444ab0` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x444ab0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x444ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x444ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x444ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x444ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x444ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x444ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x444ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x444ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x444ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x444ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x444ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x444ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x444ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x444ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x444ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x444ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x444ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x444ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x444ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x444ab0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x444ab0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x444ab0` | **MULTIEQUAL** | `(unique, 0x100007f5, 1)` | `(unique, 0x100007f6, 1), (unique, 0x100007f0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 502 | `0x444ab4` | **COPY** | `(unique, 0x1000070b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 503 | `0x444ab6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 504 | `0x444ab8` | **CBRANCH** | `` | `(ram, 0x444ac0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 505 | `0x444ab8` | **COPY** | `(unique, 0x10000883, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 506 | `0x444ac6` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(ram, 0x96ab50, 4)` | Direct copy/assignment of a value |
| 507 | `0x444ac6` | **COPY** | `(unique, 0x1000087f, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 508 | `0x444aca` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 509 | `0x444aca` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x1000087f, 4), (unique, 0x10000883, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 510 | `0x444ad1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x444ad1` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x444ad1` | **MULTIEQUAL** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x444ad1` | **MULTIEQUAL** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x444ad1` | **MULTIEQUAL** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (ram, 0x96ab28, 4)` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x444ad1` | **MULTIEQUAL** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (ram, 0x96ab50, 4)` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x444ad1` | **MULTIEQUAL** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (ram, 0x96ab80, 4)` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x444ad1` | **MULTIEQUAL** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (ram, 0x96ab84, 4)` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x444ad1` | **MULTIEQUAL** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (ram, 0x96ab91, 1)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x444ad1` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x444ad1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x444ad1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x444ad1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x444ad1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x444ad1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x444ad1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x444ad1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x444ad1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x444ad1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x444ad1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x444ad1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x444ad1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x444ad1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x444ad1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x444ad1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x444ad1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x444ad1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x444ad1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x444ad1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x444ad1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x444ad1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x444ad1` | **MULTIEQUAL** | `(unique, 0x10000706, 1)` | `(unique, 0x1000070b, 1), (unique, 0x10000707, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 542 | `0x444ad5` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 543 | `0x444add` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 544 | `0x444ae5` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 545 | `0x444af1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 546 | `0x444b23` | **COPY** | `(stack, 0xffffffffffffffc4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 547 | `0x444b2b` | **COPY** | `(stack, 0xffffffffffffffcc, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 548 | `0x444b33` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 549 | `0x444b37` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x424210, 8), (stack, 0xffffffffffffff7c, 4), (stac...` | Direct function call |
| 550 | `0x444b37` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x444b37` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x444b37` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x444b37` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x444b37` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x444b37` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x444b37` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x444b37` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x444b37` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x444b37` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x444b37` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x444b37` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x444b37` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x444b37` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x444b37` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x444b37` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x444b37` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x444b37` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x444b37` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x444b37` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x444b37` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x444b37` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x444b37` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x444b37` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x444b37` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x444b37` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x444b37` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x444b37` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x444b37` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x444b37` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x444b37` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x444b37` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 582 | `0x444b3f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 583 | `0x444b41` | **CBRANCH** | `` | `(ram, 0x444bdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 584 | `0x444b4c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 585 | `0x444b56` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420d40, 8), (unique, 0x7600, 4), (const, 0x40e000...` | Direct function call |
| 586 | `0x444b56` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x444b56` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x444b56` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x444b56` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x444b56` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x444b56` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x444b56` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x444b56` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x444b56` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x444b56` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x444b56` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x444b56` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x444b56` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x444b56` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x444b56` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x444b56` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x444b56` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x444b56` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x444b56` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x444b56` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x444b56` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x444b56` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x444b56` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x444b56` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x444b56` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x444b56` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x444b56` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x444b56` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x444b56` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x444b56` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x444b56` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x444b56` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 618 | `0x444b5b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 619 | `0x444b5d` | **CBRANCH** | `` | `(ram, 0x444bc1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 620 | `0x444b6a` | **FLOAT_SUB** | `(unique, 0x1000026b, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffff9...` | Floating-point subtraction |
| | | | | | |
| 621 | `0x444b7d` | **FLOAT_SUB** | `(unique, 0x100002ef, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffff8...` | Floating-point subtraction |
| | | | | | |
| 622 | `0x444b81` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 623 | `0x444b8c` | **COPY** | `(unique, 0x1000070a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 624 | `0x444b8e` | **FLOAT_SUB** | `(unique, 0x100002c7, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffff8...` | Floating-point subtraction |
| | | | | | |
| 625 | `0x444b92` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 626 | `0x444b96` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 627 | `0x444b9c` | **FLOAT_MULT** | `(unique, 0x100002bf, 4)` | `(unique, 0x100002c7, 4), (unique, 0x100002c7, 4)` | Floating-point multiplication |
| | | | | | |
| 628 | `0x444ba0` | **FLOAT_MULT** | `(unique, 0x100002db, 4)` | `(unique, 0x100002ef, 4), (unique, 0x100002ef, 4)` | Floating-point multiplication |
| | | | | | |
| 629 | `0x444ba2` | **FLOAT_ADD** | `(unique, 0x100002b7, 4)` | `(unique, 0x100002db, 4), (unique, 0x100002bf, 4)` | Floating-point addition |
| | | | | | |
| 630 | `0x444ba6` | **FLOAT_MULT** | `(unique, 0x1000028b, 4)` | `(unique, 0x1000026b, 4), (unique, 0x1000026b, 4)` | Floating-point multiplication |
| | | | | | |
| 631 | `0x444ba8` | **FLOAT_ADD** | `(unique, 0x1000028f, 4)` | `(unique, 0x1000028b, 4), (unique, 0x100002b7, 4)` | Floating-point addition |
| | | | | | |
| 632 | `0x444bb0` | **FLOAT_SQRT** | `(unique, 0x100002a7, 4)` | `(unique, 0x1000028f, 4)` | Floating-point square root |
| | | | | | |
| 633 | `0x444bba` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x41700000, 4), (unique, 0x100002a7, 4)` | Floating-point less-than |
| | | | | | |
| 634 | `0x444bbd` | **CBRANCH** | `` | `(ram, 0x444bf0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 635 | `0x444bc3` | **CBRANCH** | `` | `(ram, 0x444bdf, 1), (unique, 0x1000070c, 1)` | Conditional branch based on boolean condition |
| 636 | `0x444bc3` | **BOOL_NEGATE** | `(unique, 0x1000070c, 1)` | `(unique, 0x10000706, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 637 | `0x444bd1` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 638 | `0x444bd5` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 639 | `0x444bd9` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 640 | `0x444bdd` | **COPY** | `(unique, 0x10000709, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 641 | `0x444bdf` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x444bdf` | **MULTIEQUAL** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x444bdf` | **MULTIEQUAL** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x444bdf` | **MULTIEQUAL** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (ram, 0x96ab28, 4), (ram, 0x96ab28, 4...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x444bdf` | **MULTIEQUAL** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (ram, 0x96ab50, 4), (ram, 0x96ab50, 4...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x444bdf` | **MULTIEQUAL** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (ram, 0x96ab80, 4), (ram, 0x96ab80, 4...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x444bdf` | **MULTIEQUAL** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (ram, 0x96ab84, 4), (ram, 0x96ab84, 4...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x444bdf` | **MULTIEQUAL** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (ram, 0x96ab91, 1), (ram, 0x96ab91, 1...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x444bdf` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x444bdf` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x444bdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x444bdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x444bdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x444bdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x444bdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x444bdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x444bdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x444bdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x444bdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x444bdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x444bdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x444bdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x444bdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x444bdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x444bdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x444bdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x444bdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x444bdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x444bdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x444bdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x444bdf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x444bdf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x444bdf` | **MULTIEQUAL** | `(unique, 0x10000707, 1)` | `(unique, 0x10000706, 1), (unique, 0x10000706, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 674 | `0x444be2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x14, 4)` | Signed integer less-than (<) |
| 675 | `0x444be2` | **CBRANCH** | `` | `(ram, 0x444ad1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 676 | `0x444bea` | **CBRANCH** | `` | `(ram, 0x4450a0, 1), (unique, 0x10000707, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 677 | `0x444bf0` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x444bf0` | **MULTIEQUAL** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (ram, 0x8cd5c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x444bf0` | **MULTIEQUAL** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (ram, 0x8cd5c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x444bf0` | **MULTIEQUAL** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (ram, 0x96ab28, 4)` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x444bf0` | **MULTIEQUAL** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (ram, 0x96ab50, 4)` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x444bf0` | **MULTIEQUAL** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (ram, 0x96ab80, 4)` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x444bf0` | **MULTIEQUAL** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (ram, 0x96ab84, 4)` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x444bf0` | **MULTIEQUAL** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (ram, 0x96ab91, 1)` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x444bf0` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x444bf0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x444bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x444bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x444bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x444bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x444bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x444bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x444bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x444bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x444bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x444bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x444bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x444bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x444bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x444bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x444bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x444bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x444bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x444bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x444bf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 706 | `0x444bf8` | **FLOAT_SUB** | `(unique, 0x10000313, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff7...` | Floating-point subtraction |
| | | | | | |
| 707 | `0x444c08` | **FLOAT_SUB** | `(unique, 0x10000327, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff9...` | Floating-point subtraction |
| | | | | | |
| 708 | `0x444c0c` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 709 | `0x444c17` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 710 | `0x444c22` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 711 | `0x444c35` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 712 | `0x444c35` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x444c35` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x444c35` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x444c35` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x444c35` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x444c35` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x444c35` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x444c35` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x444c35` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x444c35` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x444c35` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x444c35` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x444c35` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x444c35` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x444c35` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x444c35` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x444c35` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x444c35` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x444c35` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x444c35` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x444c35` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x444c35` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x444c35` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x444c35` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x444c35` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x444c35` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 2), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x444c35` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x444c35` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 2)` | `(stack, 0xffffffffffffffcc, 2), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x444c35` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x444c35` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x444c35` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x444c35` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 744 | `0x444c45` | **FLOAT_MULT** | `(unique, 0x10000337, 4)` | `(unique, 0x10000327, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 745 | `0x444c5a` | **FLOAT_MULT** | `(unique, 0x10000343, 4)` | `(unique, 0x10000313, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 746 | `0x444c88` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 747 | `0x444c88` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x444c88` | **INDIRECT** | `(ram, 0x8cd5c0, 2)` | `(ram, 0x8cd5c0, 2), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x444c88` | **INDIRECT** | `(ram, 0x8cd5c8, 2)` | `(ram, 0x8cd5c8, 2), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x444c88` | **INDIRECT** | `(ram, 0x96ab28, 4)` | `(ram, 0x96ab28, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x444c88` | **INDIRECT** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x444c88` | **INDIRECT** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x444c88` | **INDIRECT** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x444c88` | **INDIRECT** | `(ram, 0x96ab91, 1)` | `(ram, 0x96ab91, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x444c88` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x444c88` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x444c88` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x444c88` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x444c88` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x444c88` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x444c88` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x444c88` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x444c88` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x444c88` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x444c88` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)