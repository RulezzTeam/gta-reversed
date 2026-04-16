_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005a4940`

> **Function:** `FUN_005a4940` | **Entry:** `0x5a4940` | **Total ops:** 985

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00749b70` | `0x749b70` | — | [method.md](../FUN_00749b70_0x749b70/method.md) | No |
| `FUN_007c7550` | `0x7c7550` | — | [method.md](../FUN_007c7550_0x7c7550/method.md) | No |
| `FUN_007c7800` | `0x7c7800` | — | [method.md](../FUN_007c7800_0x7c7800/method.md) | No |
| `FUN_007c77f0` | `0x7c77f0` | — | [method.md](../FUN_007c77f0_0x7c77f0/method.md) | No |
| `FUN_0074c7d0` | `0x74c7d0` | — | [method.md](../FUN_0074c7d0_0x74c7d0/method.md) | No |
| `FUN_007ed9b0` | `0x7ed9b0` | — | [method.md](../FUN_007ed9b0_0x7ed9b0/method.md) | No |
| `FUN_005a4840` | `0x5a4840` | — | [method.md](../FUN_005a4840_0x5a4840/method.md) | No |
| `FUN_0074c800` | `0x74c800` | — | [method.md](../FUN_0074c800_0x74c800/method.md) | No |
| `FUN_0074ccb0` | `0x74ccb0` | — | [method.md](../FUN_0074ccb0_0x74ccb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float *[15] | float *[15 | — |
| int[3] | int[3 | — |
| int | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a4958` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x5a4965` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5a4969` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5a496d` | **CALL** | `` | `(ram, 0x749b70, 8), (stack, 0x4, 4), (unique, 0x100004e5,...` | Direct function call |
| 4 | `0x5a496d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5a496d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5a496d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5a496d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5a496d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5a496d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5a496d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5a496d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5a496d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5a496d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5a496d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5a496d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5a496d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5a496d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5a496d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5a496d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5a496d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5a496d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5a496d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5a496d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5a496d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5a496d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5a496d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5a496d` | **PTRSUB** | `(unique, 0x100004e5, 4)` | `(const, 0x0, 4), (const, 0x5a47e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x5a497d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x5a4988` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x5a498c` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x5a4990` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x5a4994` | **CALL** | `` | `(ram, 0x749b70, 8), (stack, 0x4, 4), (unique, 0x100004e9,...` | Direct function call |
| 33 | `0x5a4994` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5a4994` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5a4994` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5a4994` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5a4994` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5a4994` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5a4994` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5a4994` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5a4994` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5a4994` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5a4994` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5a4994` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5a4994` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5a4994` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5a4994` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5a4994` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5a4994` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5a4994` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5a4994` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5a4994` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5a4994` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5a4994` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5a4994` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5a4994` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5a4994` | **PTRSUB** | `(unique, 0x100004e9, 4)` | `(const, 0x0, 4), (const, 0x5a47e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x5a49a4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x5a49af` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x5a49b3` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x5a49b7` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x5a49bb` | **CALL** | `` | `(ram, 0x749b70, 8), (stack, 0x4, 4), (unique, 0x100004ed,...` | Direct function call |
| 63 | `0x5a49bb` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5a49bb` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5a49bb` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5a49bb` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5a49bb` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5a49bb` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5a49bb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5a49bb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5a49bb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5a49bb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5a49bb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5a49bb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5a49bb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5a49bb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5a49bb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5a49bb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5a49bb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5a49bb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5a49bb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5a49bb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5a49bb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5a49bb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5a49bb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5a49bb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5a49bb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5a49bb` | **PTRSUB** | `(unique, 0x100004ed, 4)` | `(const, 0x0, 4), (const, 0x5a47e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 89 | `0x5a49c7` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x5a49cb` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x5a49d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 92 | `0x5a49d0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x5a49d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x5a49d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x5a49d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x5a49d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x5a49d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x5a49d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x5a49d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x5a49d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x5a49d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x5a49d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x5a49d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x5a49d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x5a49d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x5a49d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x5a49d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x5a49d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x5a49d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x5a49d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x5a49d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x5a49d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x5a49d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x5a49d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x5a49d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x5a49d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x5a49d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x5a49d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x5a49d0` | **PTRSUB** | `(unique, 0x10000505, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x5a49d0` | **INT_ADD** | `(unique, 0x10000719, 4)` | `(unique, 0x10000715, 4), (register, 0x18, 4)` | Integer addition |
| 121 | `0x5a49d0` | **CAST** | `(unique, 0x10000715, 4)` | `(unique, 0x10000505, 4)` | Type cast without changing bit representation |
| 122 | `0x5a49d0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000719, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x5a49d4` | **INT_ADD** | `(unique, 0x1000071d, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 124 | `0x5a49d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x5a49d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000071d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x5a49d7` | **INT_ADD** | `(unique, 0x10000721, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 127 | `0x5a49d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x5a49d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000721, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x5a49db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 130 | `0x5a49db` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5a49db` | **PTRSUB** | `(unique, 0x10000515, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x5a49db` | **INT_ADD** | `(unique, 0x10000729, 4)` | `(unique, 0x10000725, 4), (register, 0x18, 4)` | Integer addition |
| 133 | `0x5a49db` | **CAST** | `(unique, 0x10000725, 4)` | `(unique, 0x10000515, 4)` | Type cast without changing bit representation |
| 134 | `0x5a49db` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000729, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x5a49df` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c7550, 8), (unique, 0x17200, 4)` | Direct function call |
| 136 | `0x5a49df` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5a49df` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5a49df` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5a49df` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5a49df` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5a49df` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5a49df` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5a49df` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5a49df` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5a49df` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5a49df` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5a49df` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5a49df` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5a49df` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5a49df` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5a49df` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5a49df` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5a49df` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5a49df` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5a49df` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5a49df` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5a49df` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5a49df` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5a49df` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5a49df` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5a49df` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x5a49e4` | **INT_ADD** | `(unique, 0x1000072d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 163 | `0x5a49e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x5a49e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000072d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x5a49e7` | **INT_ADD** | `(unique, 0x10000731, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 166 | `0x5a49e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x5a49e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000731, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x5a49ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 169 | `0x5a49ec` | **PTRSUB** | `(unique, 0x10000525, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 170 | `0x5a49ec` | **INT_ADD** | `(unique, 0x10000739, 4)` | `(unique, 0x10000735, 4), (register, 0x18, 4)` | Integer addition |
| 171 | `0x5a49ec` | **CAST** | `(unique, 0x10000735, 4)` | `(unique, 0x10000525, 4)` | Type cast without changing bit representation |
| 172 | `0x5a49ec` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000739, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x5a49f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 174 | `0x5a49f0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5a49f0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5a49f0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5a49f0` | **INT_ADD** | `(unique, 0x100006a9, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer addition |
| 178 | `0x5a49f0` | **PTRSUB** | `(unique, 0x100006ad, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| 179 | `0x5a49f0` | **INT_ADD** | `(unique, 0x10000741, 4)` | `(unique, 0x1000073d, 4), (unique, 0x100006a9, 4)` | Integer addition |
| 180 | `0x5a49f0` | **CAST** | `(unique, 0x1000073d, 4)` | `(unique, 0x100006ad, 4)` | Type cast without changing bit representation |
| 181 | `0x5a49f0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000741, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x5a49f4` | **INT_ADD** | `(unique, 0x10000745, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 183 | `0x5a49f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x5a49f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000745, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x5a49f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 186 | `0x5a49f8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5a49f8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5a49f8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5a49f8` | **INT_ADD** | `(unique, 0x100006b9, 4)` | `(register, 0x18, 4), (const, 0x30, 4)` | Integer addition |
| 190 | `0x5a49f8` | **PTRSUB** | `(unique, 0x100006bd, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| 191 | `0x5a49f8` | **INT_ADD** | `(unique, 0x1000074d, 4)` | `(unique, 0x10000749, 4), (unique, 0x100006b9, 4)` | Integer addition |
| 192 | `0x5a49f8` | **CAST** | `(unique, 0x10000749, 4)` | `(unique, 0x100006bd, 4)` | Type cast without changing bit representation |
| 193 | `0x5a49f8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000074d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x5a49fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 195 | `0x5a49fc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5a49fc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5a49fc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5a49fc` | **INT_ADD** | `(unique, 0x100006c9, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 199 | `0x5a49fc` | **PTRSUB** | `(unique, 0x100006cd, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| 200 | `0x5a49fc` | **INT_ADD** | `(unique, 0x10000755, 4)` | `(unique, 0x10000751, 4), (unique, 0x100006c9, 4)` | Integer addition |
| 201 | `0x5a49fc` | **CAST** | `(unique, 0x10000751, 4)` | `(unique, 0x100006cd, 4)` | Type cast without changing bit representation |
| 202 | `0x5a49fc` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000755, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x5a4a00` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c7800, 8), (register, 0x0, 4)` | Direct function call |
| 204 | `0x5a4a00` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5a4a00` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5a4a00` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5a4a00` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5a4a00` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5a4a00` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5a4a00` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5a4a00` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5a4a00` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5a4a00` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5a4a00` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5a4a00` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5a4a00` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5a4a00` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5a4a00` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5a4a00` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5a4a00` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5a4a00` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5a4a00` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5a4a00` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5a4a00` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5a4a00` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5a4a00` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5a4a00` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5a4a00` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5a4a00` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 230 | `0x5a4a06` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 231 | `0x5a4a06` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5a4a06` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x5a4a06` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5a4a06` | **PTRSUB** | `(unique, 0x10000565, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| 235 | `0x5a4a06` | **INT_ADD** | `(unique, 0x1000075d, 4)` | `(unique, 0x10000759, 4), (register, 0x18, 4)` | Integer addition |
| 236 | `0x5a4a06` | **CAST** | `(unique, 0x10000759, 4)` | `(unique, 0x10000565, 4)` | Type cast without changing bit representation |
| 237 | `0x5a4a06` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000075d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x5a4a0a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c77f0, 8), (register, 0x0, 4)` | Direct function call |
| 239 | `0x5a4a0a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5a4a0a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5a4a0a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5a4a0a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5a4a0a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5a4a0a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5a4a0a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5a4a0a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5a4a0a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5a4a0a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5a4a0a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5a4a0a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5a4a0a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5a4a0a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5a4a0a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5a4a0a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5a4a0a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5a4a0a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5a4a0a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5a4a0a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5a4a0a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5a4a0a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5a4a0a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5a4a0a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5a4a0a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5a4a0a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5a4a0a` | **COPY** | `(unique, 0x100006e9, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 266 | `0x5a4a0f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 267 | `0x5a4a0f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5a4a0f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5a4a0f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5a4a0f` | **INT_ADD** | `(unique, 0x100006d9, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 271 | `0x5a4a0f` | **PTRSUB** | `(unique, 0x100006dd, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| 272 | `0x5a4a0f` | **INT_ADD** | `(unique, 0x10000765, 4)` | `(unique, 0x10000761, 4), (unique, 0x100006d9, 4)` | Integer addition |
| 273 | `0x5a4a0f` | **CAST** | `(unique, 0x10000761, 4)` | `(unique, 0x100006dd, 4)` | Type cast without changing bit representation |
| 274 | `0x5a4a0f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000765, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x5a4a13` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 276 | `0x5a4a1c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0xc, 4)` | Signed integer less-than (<) |
| 277 | `0x5a4a1c` | **CBRANCH** | `` | `(ram, 0x5a49d0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x5a4a28` | **CALL** | `` | `(ram, 0x74c7d0, 8), (stack, 0xffffffffffffffd0, 4), (cons...` | Direct function call |
| 279 | `0x5a4a28` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5a4a28` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5a4a28` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5a4a28` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5a4a28` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5a4a28` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5a4a28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5a4a28` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5a4a28` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x5a4a28` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5a4a28` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x5a4a28` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5a4a28` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5a4a28` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5a4a28` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x5a4a28` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5a4a28` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5a4a28` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5a4a28` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5a4a28` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5a4a28` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5a4a28` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5a4a28` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5a4a28` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5a4a28` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5a4a28` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 305 | `0x5a4a2d` | **INT_ADD** | `(unique, 0x10000769, 4)` | `(unique, 0x100006e9, 4), (const, 0x14, 4)` | Integer addition |
| 306 | `0x5a4a2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 307 | `0x5a4a2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000769, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x5a4a35` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 309 | `0x5a4a39` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 310 | `0x5a4a39` | **CBRANCH** | `` | `(ram, 0x5a4ef1, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 311 | `0x5a4a39` | **COPY** | `(unique, 0x100006f1, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 312 | `0x5a4a39` | **COPY** | `(unique, 0x100006f9, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 313 | `0x5a4a39` | **COPY** | `(unique, 0x100006fd, 4)` | `(unique, 0x100006e9, 4)` | Direct copy/assignment of a value |
| 314 | `0x5a4a39` | **COPY** | `(unique, 0x10000709, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Direct copy/assignment of a value |
| 315 | `0x5a4a39` | **COPY** | `(unique, 0x10000711, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 316 | `0x5a4a50` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100006ed, 4), (unique, 0x100006f1, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x5a4a50` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100006f5, 4), (unique, 0x100006f9, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x5a4a50` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000705, 4), (unique, 0x10000709, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x5a4a50` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000070d, 4), (unique, 0x10000711, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x5a4a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x5a4a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x5a4a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x5a4a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x5a4a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x5a4a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x5a4a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x8, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x5a4a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x8, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x5a4a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x5a4a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x5a4a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x8, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x5a4a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x5a4a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x8, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x5a4a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x5a4a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x5a4a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x8, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x5a4a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x5a4a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x5a4a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x5a4a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x5a4a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x5a4a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 342 | `0x5a4a5b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffbc, 4)` | Load value from memory address |
| 343 | `0x5a4a5b` | **FLOAT_MULT** | `(unique, 0x100000e2, 4)` | `(stack, 0x18, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 344 | `0x5a4a69` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 345 | `0x5a4a69` | **FLOAT_MULT** | `(unique, 0x1000010a, 4)` | `(stack, 0x14, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 346 | `0x5a4a6c` | **FLOAT_ADD** | `(unique, 0x100000ea, 4)` | `(unique, 0x1000010a, 4), (unique, 0x100000e2, 4)` | Floating-point addition |
| | | | | | |
| 347 | `0x5a4a75` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffc0, 4)` | Load value from memory address |
| 348 | `0x5a4a75` | **FLOAT_MULT** | `(unique, 0x100000fe, 4)` | `(stack, 0x1c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 349 | `0x5a4a77` | **FLOAT_ADD** | `(unique, 0x100000f6, 4)` | `(unique, 0x100000fe, 4), (unique, 0x100000ea, 4)` | Floating-point addition |
| | | | | | |
| 350 | `0x5a4a79` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0x100000f...` | Store value to memory address |
| | | | | | |
| 351 | `0x5a4a82` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 352 | `0x5a4a82` | **FLOAT_MULT** | `(unique, 0x10000126, 4)` | `(stack, 0x18, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 353 | `0x5a4a82` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 354 | `0x5a4a8c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 355 | `0x5a4a8c` | **FLOAT_MULT** | `(unique, 0x1000014e, 4)` | `(stack, 0x1c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 356 | `0x5a4a8c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 357 | `0x5a4a8f` | **FLOAT_ADD** | `(unique, 0x1000012e, 4)` | `(unique, 0x1000014e, 4), (unique, 0x10000126, 4)` | Floating-point addition |
| | | | | | |
| 358 | `0x5a4a98` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 359 | `0x5a4a98` | **FLOAT_MULT** | `(unique, 0x10000142, 4)` | `(stack, 0x14, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 360 | `0x5a4a98` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 361 | `0x5a4a9b` | **FLOAT_ADD** | `(unique, 0x1000013a, 4)` | `(unique, 0x10000142, 4), (unique, 0x1000012e, 4)` | Floating-point addition |
| | | | | | |
| 362 | `0x5a4a9d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 363 | `0x5a4a9d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 364 | `0x5a4aa7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 365 | `0x5a4aa7` | **FLOAT_MULT** | `(unique, 0x10000162, 4)` | `(stack, 0x18, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 366 | `0x5a4aa7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 367 | `0x5a4ab5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 368 | `0x5a4ab5` | **FLOAT_MULT** | `(unique, 0x1000018a, 4)` | `(stack, 0x1c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 369 | `0x5a4ab5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 370 | `0x5a4abc` | **FLOAT_ADD** | `(unique, 0x1000016a, 4)` | `(unique, 0x1000018a, 4), (unique, 0x10000162, 4)` | Floating-point addition |
| | | | | | |
| 371 | `0x5a4ac5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 372 | `0x5a4ac5` | **FLOAT_MULT** | `(unique, 0x1000017e, 4)` | `(stack, 0x14, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 373 | `0x5a4ac5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 374 | `0x5a4ac8` | **FLOAT_ADD** | `(unique, 0x10000176, 4)` | `(unique, 0x1000017e, 4), (unique, 0x1000016a, 4)` | Floating-point addition |
| | | | | | |
| 375 | `0x5a4aca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 376 | `0x5a4aca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 377 | `0x5a4ad4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffcc, 4)` | Load value from memory address |
| 378 | `0x5a4ad4` | **FLOAT_MULT** | `(unique, 0x1000019e, 4)` | `(stack, 0x1c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 379 | `0x5a4add` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffc8, 4)` | Load value from memory address |
| 380 | `0x5a4add` | **FLOAT_MULT** | `(unique, 0x100001c6, 4)` | `(stack, 0x18, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 381 | `0x5a4adf` | **FLOAT_ADD** | `(unique, 0x100001a6, 4)` | `(unique, 0x100001c6, 4), (unique, 0x1000019e, 4)` | Floating-point addition |
| | | | | | |
| 382 | `0x5a4ae8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 383 | `0x5a4ae8` | **FLOAT_MULT** | `(unique, 0x100001ba, 4)` | `(stack, 0x14, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 384 | `0x5a4aea` | **FLOAT_ADD** | `(unique, 0x100001b2, 4)` | `(unique, 0x100001ba, 4), (unique, 0x100001a6, 4)` | Floating-point addition |
| | | | | | |
| 385 | `0x5a4aec` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x100001...` | Store value to memory address |
| | | | | | |
| 386 | `0x5a4af5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 387 | `0x5a4af5` | **FLOAT_MULT** | `(unique, 0x100001da, 4)` | `(stack, 0x18, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 388 | `0x5a4af5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 389 | `0x5a4aff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 390 | `0x5a4aff` | **FLOAT_MULT** | `(unique, 0x10000202, 4)` | `(stack, 0x1c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 391 | `0x5a4aff` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 392 | `0x5a4b02` | **FLOAT_ADD** | `(unique, 0x100001e2, 4)` | `(unique, 0x10000202, 4), (unique, 0x100001da, 4)` | Floating-point addition |
| | | | | | |
| 393 | `0x5a4b0b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 394 | `0x5a4b0b` | **FLOAT_MULT** | `(unique, 0x100001f6, 4)` | `(stack, 0x14, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 395 | `0x5a4b0b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 396 | `0x5a4b0e` | **FLOAT_ADD** | `(unique, 0x100001ee, 4)` | `(unique, 0x100001f6, 4), (unique, 0x100001e2, 4)` | Floating-point addition |
| | | | | | |
| 397 | `0x5a4b10` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 398 | `0x5a4b10` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 399 | `0x5a4b1a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 400 | `0x5a4b1a` | **FLOAT_MULT** | `(unique, 0x10000216, 4)` | `(stack, 0x18, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 401 | `0x5a4b1a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 402 | `0x5a4b24` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 403 | `0x5a4b24` | **FLOAT_MULT** | `(unique, 0x1000023e, 4)` | `(stack, 0x1c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 404 | `0x5a4b24` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 405 | `0x5a4b27` | **FLOAT_ADD** | `(unique, 0x1000021e, 4)` | `(unique, 0x1000023e, 4), (unique, 0x10000216, 4)` | Floating-point addition |
| | | | | | |
| 406 | `0x5a4b30` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 407 | `0x5a4b30` | **FLOAT_MULT** | `(unique, 0x10000232, 4)` | `(stack, 0x14, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 408 | `0x5a4b30` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 409 | `0x5a4b33` | **FLOAT_ADD** | `(unique, 0x1000022a, 4)` | `(unique, 0x10000232, 4), (unique, 0x1000021e, 4)` | Floating-point addition |
| | | | | | |
| 410 | `0x5a4b35` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 411 | `0x5a4b35` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 412 | `0x5a4b38` | **CALL** | `` | `(ram, 0x7ed9b0, 8), (register, 0x1c, 4), (register, 0x1c, 4)` | Direct function call |
| 413 | `0x5a4b38` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x5a4b38` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x5a4b38` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x5a4b38` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x5a4b38` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x5a4b38` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x5a4b38` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x5a4b38` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x5a4b38` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x5a4b38` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x5a4b38` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x5a4b38` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x5a4b38` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x5a4b38` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x5a4b38` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x5a4b38` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5a4b38` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5a4b38` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5a4b38` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5a4b38` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5a4b38` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x5a4b38` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 435 | `0x5a4b4e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffb4, 4)` | Load value from memory address |
| 436 | `0x5a4b4e` | **FLOAT_MULT** | `(unique, 0x10000256, 4)` | `(stack, 0x1c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 437 | `0x5a4b5e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffb0, 4)` | Load value from memory address |
| 438 | `0x5a4b5e` | **FLOAT_MULT** | `(unique, 0x1000027e, 4)` | `(stack, 0x18, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 439 | `0x5a4b60` | **FLOAT_ADD** | `(unique, 0x1000025e, 4)` | `(unique, 0x1000027e, 4), (unique, 0x10000256, 4)` | Floating-point addition |
| | | | | | |
| 440 | `0x5a4b69` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffac, 4)` | Load value from memory address |
| 441 | `0x5a4b69` | **FLOAT_MULT** | `(unique, 0x10000272, 4)` | `(stack, 0x14, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 442 | `0x5a4b6b` | **FLOAT_ADD** | `(unique, 0x1000026a, 4)` | `(unique, 0x10000272, 4), (unique, 0x1000025e, 4)` | Floating-point addition |
| | | | | | |
| 443 | `0x5a4b6d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffac, 4), (uniqu...` | Store value to memory address |
| | | | | | |
| 444 | `0x5a4b76` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 445 | `0x5a4b76` | **FLOAT_MULT** | `(unique, 0x10000292, 4)` | `(stack, 0x18, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 446 | `0x5a4b76` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 447 | `0x5a4b80` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 448 | `0x5a4b80` | **FLOAT_MULT** | `(unique, 0x100002ba, 4)` | `(stack, 0x1c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 449 | `0x5a4b80` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 450 | `0x5a4b83` | **FLOAT_ADD** | `(unique, 0x1000029a, 4)` | `(unique, 0x100002ba, 4), (unique, 0x10000292, 4)` | Floating-point addition |
| | | | | | |
| 451 | `0x5a4b8c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 452 | `0x5a4b8c` | **FLOAT_MULT** | `(unique, 0x100002ae, 4)` | `(stack, 0x14, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 453 | `0x5a4b8c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 454 | `0x5a4b8f` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 455 | `0x5a4b97` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 456 | `0x5a4b9f` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 457 | `0x5a4ba7` | **FLOAT_ADD** | `(unique, 0x100002a6, 4)` | `(unique, 0x100002ae, 4), (unique, 0x1000029a, 4)` | Floating-point addition |
| | | | | | |
| 458 | `0x5a4ba9` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 459 | `0x5a4bb1` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 460 | `0x5a4bbe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 461 | `0x5a4bbe` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 462 | `0x5a4bc1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000076d, 4)` | Load value from memory address |
| 463 | `0x5a4bc1` | **CAST** | `(unique, 0x1000076d, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x5a4bcd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 465 | `0x5a4bcd` | **FLOAT_MULT** | `(unique, 0x100002ce, 4)` | `(stack, 0x14, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 466 | `0x5a4bd0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 467 | `0x5a4bd4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 468 | `0x5a4be7` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 469 | `0x5a4bec` | **CALL** | `` | `(ram, 0x5a4840, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 470 | `0x5a4bec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5a4bec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5a4bec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5a4bec` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5a4bec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5a4bec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x5a4bec` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x5a4bec` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5a4bec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5a4bec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5a4bec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5a4bec` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5a4bec` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5a4bec` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5a4bec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5a4bec` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5a4bec` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5a4bec` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5a4bec` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5a4bec` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x5a4bec` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x5a4bec` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 492 | `0x5a4bf1` | **INT_ADD** | `(unique, 0x10000775, 4)` | `(unique, 0x10000771, 4), (const, 0x1, 4)` | Integer addition |
| 493 | `0x5a4bf1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 494 | `0x5a4bf1` | **CAST** | `(unique, 0x10000771, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 495 | `0x5a4bf1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000775, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x5a4bfc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 497 | `0x5a4bfc` | **FLOAT_MULT** | `(unique, 0x100002ee, 4)` | `(stack, 0x14, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 498 | `0x5a4bfc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 499 | `0x5a4c04` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 500 | `0x5a4c08` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 501 | `0x5a4c11` | **CALL** | `` | `(ram, 0x5a4840, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 502 | `0x5a4c11` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x5a4c11` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x5a4c11` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x5a4c11` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x5a4c11` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x5a4c11` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x5a4c11` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x5a4c11` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x5a4c11` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x5a4c11` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x5a4c11` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x5a4c11` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x5a4c11` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x5a4c11` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x5a4c11` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x5a4c11` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x5a4c11` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x5a4c11` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x5a4c11` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x5a4c11` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x5a4c11` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x5a4c11` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 524 | `0x5a4c16` | **INT_ADD** | `(unique, 0x1000077d, 4)` | `(unique, 0x10000779, 4), (const, 0x2, 4)` | Integer addition |
| 525 | `0x5a4c16` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 526 | `0x5a4c16` | **CAST** | `(unique, 0x10000779, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 527 | `0x5a4c16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000077d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 528 | `0x5a4c21` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 529 | `0x5a4c21` | **FLOAT_MULT** | `(unique, 0x1000030e, 4)` | `(stack, 0x14, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 530 | `0x5a4c21` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 531 | `0x5a4c29` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 532 | `0x5a4c2d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 533 | `0x5a4c36` | **CALL** | `` | `(ram, 0x5a4840, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 534 | `0x5a4c36` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x5a4c36` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x5a4c36` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x5a4c36` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x5a4c36` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x5a4c36` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x5a4c36` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x5a4c36` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x5a4c36` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x5a4c36` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x5a4c36` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x5a4c36` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x5a4c36` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x5a4c36` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x5a4c36` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x5a4c36` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x5a4c36` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x5a4c36` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x5a4c36` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x5a4c36` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x5a4c36` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x5a4c36` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 556 | `0x5a4c3b` | **INT_ADD** | `(unique, 0x10000785, 4)` | `(unique, 0x10000781, 4), (const, 0x3, 4)` | Integer addition |
| 557 | `0x5a4c3b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 558 | `0x5a4c3b` | **CAST** | `(unique, 0x10000781, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 559 | `0x5a4c3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000785, 4)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0x5a4c46` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 561 | `0x5a4c46` | **FLOAT_MULT** | `(unique, 0x1000032e, 4)` | `(stack, 0x14, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 562 | `0x5a4c46` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 563 | `0x5a4c4e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 564 | `0x5a4c52` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 565 | `0x5a4c5b` | **CALL** | `` | `(ram, 0x5a4840, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 566 | `0x5a4c5b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x5a4c5b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x5a4c5b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x5a4c5b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x5a4c5b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x5a4c5b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x5a4c5b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x5a4c5b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x5a4c5b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x5a4c5b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x5a4c5b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x5a4c5b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x5a4c5b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x5a4c5b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x5a4c5b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x5a4c5b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x5a4c5b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x5a4c5b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x5a4c5b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x5a4c5b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x5a4c5b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x5a4c5b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 588 | `0x5a4c64` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000789, 4)` | Load value from memory address |
| 589 | `0x5a4c64` | **CAST** | `(unique, 0x10000789, 4)` | `(stack, 0xffffffffffffff98, 4)` | Type cast without changing bit representation |
| | | | | | |
| 590 | `0x5a4c76` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffa4, 4)` | Load value from memory address |
| 591 | `0x5a4c76` | **FLOAT_MULT** | `(unique, 0x1000034e, 4)` | `(stack, 0x18, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 592 | `0x5a4c79` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 593 | `0x5a4c7d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 594 | `0x5a4c86` | **CALL** | `` | `(ram, 0x5a4840, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 595 | `0x5a4c86` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x5a4c86` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x5a4c86` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x5a4c86` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x5a4c86` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x5a4c86` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x5a4c86` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x5a4c86` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x5a4c86` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x5a4c86` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x5a4c86` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x5a4c86` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x5a4c86` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x5a4c86` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x5a4c86` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x5a4c86` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x5a4c86` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x5a4c86` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x5a4c86` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x5a4c86` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x5a4c86` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x5a4c86` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 617 | `0x5a4c8f` | **INT_ADD** | `(unique, 0x10000791, 4)` | `(unique, 0x1000078d, 4), (const, 0x1, 4)` | Integer addition |
| 618 | `0x5a4c8f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 619 | `0x5a4c8f` | **CAST** | `(unique, 0x1000078d, 4)` | `(stack, 0xffffffffffffff98, 4)` | Type cast without changing bit representation |
| 620 | `0x5a4c8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000791, 4)` | Type cast without changing bit representation |
| | | | | | |
| 621 | `0x5a4ca2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 622 | `0x5a4ca2` | **FLOAT_MULT** | `(unique, 0x1000036e, 4)` | `(stack, 0x18, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 623 | `0x5a4ca2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 624 | `0x5a4ca6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 625 | `0x5a4cae` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 626 | `0x5a4cb3` | **CALL** | `` | `(ram, 0x5a4840, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 627 | `0x5a4cb3` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x5a4cb3` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x5a4cb3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x5a4cb3` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x5a4cb3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x5a4cb3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x5a4cb3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x5a4cb3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x5a4cb3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x5a4cb3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x5a4cb3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x5a4cb3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x5a4cb3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x5a4cb3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x5a4cb3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x5a4cb3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x5a4cb3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x5a4cb3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x5a4cb3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x5a4cb3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x5a4cb3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x5a4cb3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 649 | `0x5a4cc3` | **INT_ADD** | `(unique, 0x10000799, 4)` | `(unique, 0x10000795, 4), (const, 0x2, 4)` | Integer addition |
| 650 | `0x5a4cc3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 651 | `0x5a4cc3` | **CAST** | `(unique, 0x10000795, 4)` | `(stack, 0xffffffffffffff98, 4)` | Type cast without changing bit representation |
| 652 | `0x5a4cc3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000799, 4)` | Type cast without changing bit representation |
| | | | | | |
| 653 | `0x5a4ccf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 654 | `0x5a4ccf` | **FLOAT_MULT** | `(unique, 0x1000038e, 4)` | `(stack, 0x18, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 655 | `0x5a4ccf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 656 | `0x5a4cd3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 657 | `0x5a4cd7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 658 | `0x5a4ce0` | **CALL** | `` | `(ram, 0x5a4840, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 659 | `0x5a4ce0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x5a4ce0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x5a4ce0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x5a4ce0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x5a4ce0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x5a4ce0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x5a4ce0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x5a4ce0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x5a4ce0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x5a4ce0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x5a4ce0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x5a4ce0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x5a4ce0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x5a4ce0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x5a4ce0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x5a4ce0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x5a4ce0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x5a4ce0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x5a4ce0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x5a4ce0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x5a4ce0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x5a4ce0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 681 | `0x5a4ce9` | **INT_ADD** | `(unique, 0x100007a1, 4)` | `(unique, 0x1000079d, 4), (const, 0x3, 4)` | Integer addition |
| 682 | `0x5a4ce9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 683 | `0x5a4ce9` | **CAST** | `(unique, 0x1000079d, 4)` | `(stack, 0xffffffffffffff98, 4)` | Type cast without changing bit representation |
| 684 | `0x5a4ce9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 685 | `0x5a4cfc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 686 | `0x5a4cfc` | **FLOAT_MULT** | `(unique, 0x100003ae, 4)` | `(stack, 0x18, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 687 | `0x5a4cfc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 688 | `0x5a4d00` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 689 | `0x5a4d04` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 690 | `0x5a4d0d` | **CALL** | `` | `(ram, 0x5a4840, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 691 | `0x5a4d0d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x5a4d0d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x5a4d0d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x5a4d0d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x5a4d0d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x5a4d0d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x5a4d0d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x5a4d0d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x5a4d0d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x5a4d0d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x5a4d0d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x5a4d0d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x5a4d0d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x5a4d0d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x5a4d0d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x5a4d0d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x5a4d0d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x5a4d0d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x5a4d0d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x5a4d0d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x5a4d0d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x5a4d0d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 713 | `0x5a4d16` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100007a5, 4)` | Load value from memory address |
| 714 | `0x5a4d16` | **CAST** | `(unique, 0x100007a5, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 715 | `0x5a4d28` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffa8, 4)` | Load value from memory address |
| 716 | `0x5a4d28` | **FLOAT_MULT** | `(unique, 0x100003ce, 4)` | `(stack, 0x1c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 717 | `0x5a4d2b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 718 | `0x5a4d2f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 719 | `0x5a4d38` | **CALL** | `` | `(ram, 0x5a4840, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 720 | `0x5a4d38` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x5a4d38` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x5a4d38` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x5a4d38` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x5a4d38` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x5a4d38` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x5a4d38` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x5a4d38` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x5a4d38` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x5a4d38` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x5a4d38` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x5a4d38` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x5a4d38` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x5a4d38` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x5a4d38` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x5a4d38` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x5a4d38` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x5a4d38` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x5a4d38` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x5a4d38` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x5a4d38` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x5a4d38` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 742 | `0x5a4d41` | **INT_ADD** | `(unique, 0x100007ad, 4)` | `(unique, 0x100007a9, 4), (const, 0x1, 4)` | Integer addition |
| 743 | `0x5a4d41` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 744 | `0x5a4d41` | **CAST** | `(unique, 0x100007a9, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Type cast without changing bit representation |
| 745 | `0x5a4d41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 746 | `0x5a4d54` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 747 | `0x5a4d54` | **FLOAT_MULT** | `(unique, 0x100003ee, 4)` | `(stack, 0x1c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 748 | `0x5a4d54` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 749 | `0x5a4d58` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 750 | `0x5a4d5c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 751 | `0x5a4d65` | **CALL** | `` | `(ram, 0x5a4840, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 752 | `0x5a4d65` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x5a4d65` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x5a4d65` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x5a4d65` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x5a4d65` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x5a4d65` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x5a4d65` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x5a4d65` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x5a4d65` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x5a4d65` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x5a4d65` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x5a4d65` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x5a4d65` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x5a4d65` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x5a4d65` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x5a4d65` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x5a4d65` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x5a4d65` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x5a4d65` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x5a4d65` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x5a4d65` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x5a4d65` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 774 | `0x5a4d6e` | **INT_ADD** | `(unique, 0x100007b5, 4)` | `(unique, 0x100007b1, 4), (const, 0x2, 4)` | Integer addition |
| 775 | `0x5a4d6e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 776 | `0x5a4d6e` | **CAST** | `(unique, 0x100007b1, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Type cast without changing bit representation |
| 777 | `0x5a4d6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 778 | `0x5a4d81` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 779 | `0x5a4d81` | **FLOAT_MULT** | `(unique, 0x1000040e, 4)` | `(stack, 0x1c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 780 | `0x5a4d81` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 781 | `0x5a4d85` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 782 | `0x5a4d89` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 783 | `0x5a4d92` | **CALL** | `` | `(ram, 0x5a4840, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 784 | `0x5a4d92` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x5a4d92` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x5a4d92` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x5a4d92` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x5a4d92` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x5a4d92` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x5a4d92` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x5a4d92` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x5a4d92` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x5a4d92` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x5a4d92` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x5a4d92` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x5a4d92` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x5a4d92` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x5a4d92` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x5a4d92` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x5a4d92` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x5a4d92` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x5a4d92` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x5a4d92` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x5a4d92` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x5a4d92` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 806 | `0x5a4d9b` | **INT_ADD** | `(unique, 0x100007bd, 4)` | `(unique, 0x100007b9, 4), (const, 0x3, 4)` | Integer addition |
| 807 | `0x5a4d9b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 808 | `0x5a4d9b` | **CAST** | `(unique, 0x100007b9, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Type cast without changing bit representation |
| 809 | `0x5a4d9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007bd, 4)` | Type cast without changing bit representation |

---

[Next part →](pcode_2.md)