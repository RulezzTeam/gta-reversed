_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0072a9a0`

> **Function:** `FUN_0072a9a0` | **Entry:** `0x72a9a0` | **Total ops:** 1408

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0072ddb0` | `0x72ddb0` | — | [method.md](../FUN_0072ddb0_0x72ddb0/method.md) | No |
| `FUN_0072ddc0` | `0x72ddc0` | — | [method.md](../FUN_0072ddc0_0x72ddc0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0050ae60` | `0x50ae60` | — | [method.md](../FUN_0050ae60_0x50ae60/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_006d25d0` | `0x6d25d0` | — | [method.md](../FUN_006d25d0_0x6d25d0/method.md) | No |
| `FUN_0072a820` | `0x72a820` | — | [method.md](../FUN_0072a820_0x72a820/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_004ab290` | `0x4ab290` | — | [method.md](../FUN_004ab290_0x4ab290/method.md) | No |
| `FUN_0041bd90` | `0x41bd90` | — | [method.md](../FUN_0041bd90_0x41bd90/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_005674e0` | `0x5674e0` | — | [method.md](../FUN_005674e0_0x5674e0/method.md) | No |
| `FUN_004aa440` | `0x4aa440` | — | [method.md](../FUN_004aa440_0x4aa440/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| char | char | — |
| float10 | float10 | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72a9a6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72ddb0, 8)` | Direct function call |
| 1 | `0x72a9a6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x72a9a6` | **INDIRECT** | `(ram, 0x8d5eac, 4)` | `(ram, 0x8d5eac, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x72a9a6` | **INDIRECT** | `(ram, 0x8d5ff0, 4)` | `(ram, 0x8d5ff0, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x72a9a6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x72a9a6` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x72a9a6` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x72a9a6` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x72a9a6` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x72a9a6` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x72a9a6` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x72a9a6` | **INDIRECT** | `(ram, 0xc81328, 4)` | `(ram, 0xc81328, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x72a9a6` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x72a9a6` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x72a9a6` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x72a9a6` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x72a9a6` | **INDIRECT** | `(ram, 0xc81410, 4)` | `(ram, 0xc81410, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x72a9a6` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x72a9a6` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x72a9a6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x72a9a6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x72a9a6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x72a9a6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x72a9a6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x72a9a6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x72a9a6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x72a9a6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x72a9a6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x72a9a6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x72a9a6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x72a9a6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x72a9ab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x72a9ad` | **CBRANCH** | `` | `(ram, 0x72af5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x72a9b3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72ddc0, 8)` | Direct function call |
| 34 | `0x72a9b3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x72a9b3` | **INDIRECT** | `(ram, 0x8d5eac, 4)` | `(ram, 0x8d5eac, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x72a9b3` | **INDIRECT** | `(ram, 0x8d5ff0, 4)` | `(ram, 0x8d5ff0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x72a9b3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x72a9b3` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x72a9b3` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x72a9b3` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x72a9b3` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x72a9b3` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x72a9b3` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x72a9b3` | **INDIRECT** | `(ram, 0xc81328, 4)` | `(ram, 0xc81328, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x72a9b3` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x72a9b3` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x72a9b3` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x72a9b3` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x72a9b3` | **INDIRECT** | `(ram, 0xc81410, 4)` | `(ram, 0xc81410, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x72a9b3` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x72a9b3` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x72a9b3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x72a9b3` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x72a9b3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x72a9b3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x72a9b3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x72a9b3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x72a9b3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x72a9b3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x72a9b3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x72a9b3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x72a9b3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x72a9b3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x72a9b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x72a9ba` | **CBRANCH** | `` | `(ram, 0x72af5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x72a9ce` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (ram, 0xc8132c, 4)` | Floating-point less-than |
| | | | | | |
| 67 | `0x72a9d1` | **CBRANCH** | `` | `(ram, 0x72af5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x72a9dc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x72a9de` | **CBRANCH** | `` | `(ram, 0x72af5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x72a9e6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 71 | `0x72a9e6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x72a9e6` | **INDIRECT** | `(ram, 0x8d5eac, 4)` | `(ram, 0x8d5eac, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x72a9e6` | **INDIRECT** | `(ram, 0x8d5ff0, 4)` | `(ram, 0x8d5ff0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x72a9e6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x72a9e6` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x72a9e6` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x72a9e6` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x72a9e6` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x72a9e6` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x72a9e6` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x72a9e6` | **INDIRECT** | `(ram, 0xc81328, 4)` | `(ram, 0xc81328, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x72a9e6` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x72a9e6` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x72a9e6` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x72a9e6` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x72a9e6` | **INDIRECT** | `(ram, 0xc81410, 4)` | `(ram, 0xc81410, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x72a9e6` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x72a9e6` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x72a9e6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x72a9e6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x72a9e6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x72a9e6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x72a9e6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x72a9e6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x72a9e6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x72a9e6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x72a9e6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x72a9e6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x72a9e6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x72a9e6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x72a9ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 102 | `0x72a9f0` | **CBRANCH** | `` | `(ram, 0x72aa07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x72a9f4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 104 | `0x72a9f4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x72a9f4` | **INDIRECT** | `(ram, 0x8d5eac, 4)` | `(ram, 0x8d5eac, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x72a9f4` | **INDIRECT** | `(ram, 0x8d5ff0, 4)` | `(ram, 0x8d5ff0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x72a9f4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x72a9f4` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x72a9f4` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x72a9f4` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x72a9f4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x72a9f4` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x72a9f4` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x72a9f4` | **INDIRECT** | `(ram, 0xc81328, 4)` | `(ram, 0xc81328, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x72a9f4` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x72a9f4` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x72a9f4` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x72a9f4` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x72a9f4` | **INDIRECT** | `(ram, 0xc81410, 4)` | `(ram, 0xc81410, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x72a9f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x72a9f4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x72a9f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x72a9f4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x72a9f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x72a9f4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x72a9f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x72a9f4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x72a9f4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x72a9f4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x72a9f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x72a9f4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x72a9f4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x72a9f4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x72a9f9` | **INT_ADD** | `(unique, 0x10000465, 4)` | `(register, 0x0, 4), (const, 0x2f, 4)` | Integer addition |
| 135 | `0x72a9f9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x72a9f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000465, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x72a9ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 138 | `0x72aa01` | **CBRANCH** | `` | `(ram, 0x72af5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x72aa07` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x72aa07` | **MULTIEQUAL** | `(ram, 0x8d5eac, 4)` | `(ram, 0x8d5eac, 4), (ram, 0x8d5eac, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x72aa07` | **MULTIEQUAL** | `(ram, 0x8d5ff0, 4)` | `(ram, 0x8d5ff0, 4), (ram, 0x8d5ff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x72aa07` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x72aa07` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x72aa07` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x72aa07` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x72aa07` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x72aa07` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x72aa07` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x72aa07` | **MULTIEQUAL** | `(ram, 0xc81328, 4)` | `(ram, 0xc81328, 4), (ram, 0xc81328, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x72aa07` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x72aa07` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x72aa07` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x72aa07` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x72aa07` | **MULTIEQUAL** | `(ram, 0xc81410, 4)` | `(ram, 0xc81410, 4), (ram, 0xc81410, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x72aa07` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x72aa07` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x72aa07` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x72aa07` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x72aa07` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x72aa07` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x72aa07` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x72aa07` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x72aa07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x72aa07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x72aa07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x72aa07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x72aa07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x72aa07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 169 | `0x72aa0c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 170 | `0x72aa0e` | **CBRANCH** | `` | `(ram, 0x72aa15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x72aa10` | **INT_ADD** | `(unique, 0x10000469, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 172 | `0x72aa10` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000469, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x72aa13` | **BRANCH** | `` | `(ram, 0x72aa1a, 1)` | Unconditional jump to target address |
| | | | | | |
| 174 | `0x72aa15` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 175 | `0x72aa1a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x72aa1a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x72aa1a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x72aa25` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x44610000, 4), (unique, 0x1000046d, 4)` | Floating-point less-than |
| 179 | `0x72aa25` | **CAST** | `(unique, 0x1000046d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x72aa28` | **CBRANCH** | `` | `(ram, 0x72af5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x72aa33` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x50ae60, 8)` | Direct function call |
| 182 | `0x72aa33` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x72aa33` | **INDIRECT** | `(ram, 0x8d5eac, 4)` | `(ram, 0x8d5eac, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x72aa33` | **INDIRECT** | `(ram, 0x8d5ff0, 4)` | `(ram, 0x8d5ff0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x72aa33` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x72aa33` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x72aa33` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x72aa33` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x72aa33` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x72aa33` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x72aa33` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x72aa33` | **INDIRECT** | `(ram, 0xc81328, 4)` | `(ram, 0xc81328, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x72aa33` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x72aa33` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x72aa33` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x72aa33` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x72aa33` | **INDIRECT** | `(ram, 0xc81410, 4)` | `(ram, 0xc81410, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x72aa33` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x72aa33` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x72aa33` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x72aa33` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x72aa33` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x72aa33` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x72aa33` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x72aa33` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x72aa33` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x72aa33` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x72aa33` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x72aa33` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x72aa33` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x72aa33` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 212 | `0x72aa38` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 213 | `0x72aa3a` | **CBRANCH** | `` | `(ram, 0x72aa5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x72aa40` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 215 | `0x72aa40` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x72aa40` | **INDIRECT** | `(ram, 0x8d5eac, 4)` | `(ram, 0x8d5eac, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x72aa40` | **INDIRECT** | `(ram, 0x8d5ff0, 4)` | `(ram, 0x8d5ff0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x72aa40` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x72aa40` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x72aa40` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x72aa40` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x72aa40` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x72aa40` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x72aa40` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x72aa40` | **INDIRECT** | `(ram, 0xc81328, 4)` | `(ram, 0xc81328, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x72aa40` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x72aa40` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x72aa40` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x72aa40` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x72aa40` | **INDIRECT** | `(ram, 0xc81410, 4)` | `(ram, 0xc81410, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x72aa40` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x72aa40` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x72aa40` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x72aa40` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x72aa40` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x72aa40` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x72aa40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x72aa40` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x72aa40` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x72aa40` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x72aa40` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x72aa40` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x72aa40` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x72aa40` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 245 | `0x72aa48` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 246 | `0x72aa4a` | **CBRANCH** | `` | `(ram, 0x72aa5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x72aa4e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d25d0, 8)` | Direct function call |
| 248 | `0x72aa4e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x72aa4e` | **INDIRECT** | `(ram, 0x8d5eac, 4)` | `(ram, 0x8d5eac, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x72aa4e` | **INDIRECT** | `(ram, 0x8d5ff0, 4)` | `(ram, 0x8d5ff0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x72aa4e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x72aa4e` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x72aa4e` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x72aa4e` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x72aa4e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x72aa4e` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x72aa4e` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x72aa4e` | **INDIRECT** | `(ram, 0xc81328, 4)` | `(ram, 0xc81328, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x72aa4e` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x72aa4e` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x72aa4e` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x72aa4e` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x72aa4e` | **INDIRECT** | `(ram, 0xc81410, 4)` | `(ram, 0xc81410, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x72aa4e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x72aa4e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x72aa4e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x72aa4e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x72aa4e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x72aa4e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x72aa4e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x72aa4e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x72aa4e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x72aa4e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x72aa4e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x72aa4e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x72aa4e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x72aa4e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 278 | `0x72aa53` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 279 | `0x72aa55` | **CBRANCH** | `` | `(ram, 0x72af5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x72aa5b` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x72aa5b` | **MULTIEQUAL** | `(ram, 0x8d5eac, 4)` | `(ram, 0x8d5eac, 4), (ram, 0x8d5eac, 4), (ram, 0x8d5eac, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x72aa5b` | **MULTIEQUAL** | `(ram, 0x8d5ff0, 4)` | `(ram, 0x8d5ff0, 4), (ram, 0x8d5ff0, 4), (ram, 0x8d5ff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x72aa5b` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x72aa5b` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x72aa5b` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x72aa5b` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x72aa5b` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x72aa5b` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4), (ram, 0xc812f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x72aa5b` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x72aa5b` | **MULTIEQUAL** | `(ram, 0xc81328, 4)` | `(ram, 0xc81328, 4), (ram, 0xc81328, 4), (ram, 0xc81328, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x72aa5b` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x72aa5b` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4), (ram, 0xc813e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x72aa5b` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4), (ram, 0xc813e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x72aa5b` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4), (ram, 0xc813e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x72aa5b` | **MULTIEQUAL** | `(ram, 0xc81410, 4)` | `(ram, 0xc81410, 4), (ram, 0xc81410, 4), (ram, 0xc81410, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x72aa5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x72aa5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x72aa5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x72aa5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x72aa5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x72aa5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x72aa5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x72aa5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x72aa5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x72aa5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x72aa5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x72aa5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x72aa5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x72aa5b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 310 | `0x72aa69` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc81324, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 311 | `0x72aa6c` | **CBRANCH** | `` | `(ram, 0x72aa7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x72aa6e` | **COPY** | `(ram, 0xc81328, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x72aa78` | **BRANCH** | `` | `(ram, 0x72aa9e, 1)` | Unconditional jump to target address |
| | | | | | |
| 314 | `0x72aa7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc81328, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 315 | `0x72aa81` | **CBRANCH** | `` | `(ram, 0x72aaa8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x72aa8a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x8d5eac, 4)` | Signed integer less-than (<) |
| 317 | `0x72aa8a` | **CBRANCH** | `` | `(ram, 0x72aa94, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 318 | `0x72aa8c` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x8d5eac, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 319 | `0x72aa92` | **BRANCH** | `` | `(ram, 0x72aaa8, 1)` | Unconditional jump to target address |
| | | | | | |
| 320 | `0x72aa94` | **COPY** | `(ram, 0xc81328, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 321 | `0x72aa9e` | **COPY** | `(ram, 0x8d5eac, 4)` | `(const, 0x320, 4)` | Direct copy/assignment of a value |
| 322 | `0x72aa9e` | **MULTIEQUAL** | `(ram, 0xc81328, 4)` | `(ram, 0xc81328, 4), (ram, 0xc81328, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 323 | `0x72aaa8` | **MULTIEQUAL** | `(ram, 0x8d5eac, 4)` | `(ram, 0x8d5eac, 4), (ram, 0x8d5eac, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x72aaa8` | **MULTIEQUAL** | `(ram, 0xc81328, 4)` | `(ram, 0xc81328, 4), (ram, 0xc81328, 4), (ram, 0xc81328, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 325 | `0x72aab6` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f8147ae, 4), (ram, 0xc812f0, 4)` | Floating-point less-than |
| | | | | | |
| 326 | `0x72aab9` | **CBRANCH** | `` | `(ram, 0x72aae5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 327 | `0x72aabb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72ddb0, 8)` | Direct function call |
| 328 | `0x72aabb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x72aabb` | **INDIRECT** | `(ram, 0x8d5eac, 4)` | `(ram, 0x8d5eac, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x72aabb` | **INDIRECT** | `(ram, 0x8d5ff0, 4)` | `(ram, 0x8d5ff0, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x72aabb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x72aabb` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x72aabb` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x72aabb` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x72aabb` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x72aabb` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x72aabb` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x72aabb` | **INDIRECT** | `(ram, 0xc81328, 4)` | `(ram, 0xc81328, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x72aabb` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x72aabb` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x72aabb` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x72aabb` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x72aabb` | **INDIRECT** | `(ram, 0xc81410, 4)` | `(ram, 0xc81410, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x72aabb` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x72aabb` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x72aabb` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x72aabb` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x72aabb` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x72aabb` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x72aabb` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x72aabb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x72aabb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x72aabb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x72aabb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x72aabb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x72aabb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x72aabb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 358 | `0x72aac0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 359 | `0x72aac2` | **CBRANCH** | `` | `(ram, 0x72aae5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 360 | `0x72aac4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72ddc0, 8)` | Direct function call |
| 361 | `0x72aac4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x72aac4` | **INDIRECT** | `(ram, 0x8d5eac, 4)` | `(ram, 0x8d5eac, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x72aac4` | **INDIRECT** | `(ram, 0x8d5ff0, 4)` | `(ram, 0x8d5ff0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x72aac4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x72aac4` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x72aac4` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x72aac4` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x72aac4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x72aac4` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x72aac4` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x72aac4` | **INDIRECT** | `(ram, 0xc81328, 4)` | `(ram, 0xc81328, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x72aac4` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x72aac4` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x72aac4` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x72aac4` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x72aac4` | **INDIRECT** | `(ram, 0xc81410, 4)` | `(ram, 0xc81410, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x72aac4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x72aac4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x72aac4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x72aac4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x72aac4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x72aac4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x72aac4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x72aac4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x72aac4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x72aac4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x72aac4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x72aac4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x72aac4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x72aac4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 391 | `0x72aac9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 392 | `0x72aacb` | **CBRANCH** | `` | `(ram, 0x72aae5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 393 | `0x72aad3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0xc8132c, 4), (const, 0x0, 4)` | Floating-point less-than |
| 394 | `0x72aad3` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(ram, 0xc8132c, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 395 | `0x72aadb` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 396 | `0x72aade` | **CBRANCH** | `` | `(ram, 0x72aae5, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 397 | `0x72aae0` | **CALL** | `` | `(ram, 0x72a820, 8)` | Direct function call |
| 398 | `0x72aae0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x72aae0` | **INDIRECT** | `(ram, 0x8d5eac, 4)` | `(ram, 0x8d5eac, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x72aae0` | **INDIRECT** | `(ram, 0x8d5ff0, 4)` | `(ram, 0x8d5ff0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x72aae0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x72aae0` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x72aae0` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x72aae0` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x72aae0` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x72aae0` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x72aae0` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x72aae0` | **INDIRECT** | `(ram, 0xc81328, 4)` | `(ram, 0xc81328, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x72aae0` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x72aae0` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x72aae0` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x72aae0` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x72aae0` | **INDIRECT** | `(ram, 0xc81410, 4)` | `(ram, 0xc81410, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x72aae0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x72aae0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x72aae0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x72aae0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x72aae0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x72aae0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x72aae0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x72aae0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x72aae0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x72aae0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x72aae0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x72aae0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x72aae0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x72aae0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 428 | `0x72aae5` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x72aae5` | **MULTIEQUAL** | `(ram, 0x8d5eac, 4)` | `(ram, 0x8d5eac, 4), (ram, 0x8d5eac, 4), (ram, 0x8d5eac, 4...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x72aae5` | **MULTIEQUAL** | `(ram, 0x8d5ff0, 4)` | `(ram, 0x8d5ff0, 4), (ram, 0x8d5ff0, 4), (ram, 0x8d5ff0, 4...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x72aae5` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x72aae5` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4), (ram, 0xb6f178, 4...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x72aae5` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x72aae5` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x72aae5` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x72aae5` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4), (ram, 0xc812f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x72aae5` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4), (ram, 0xc81324, 4...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x72aae5` | **MULTIEQUAL** | `(ram, 0xc81328, 4)` | `(ram, 0xc81328, 4), (ram, 0xc81328, 4), (ram, 0xc81328, 4...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x72aae5` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4), (ram, 0xc8132c, 4...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x72aae5` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4), (ram, 0xc813e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x72aae5` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4), (ram, 0xc813e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x72aae5` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4), (ram, 0xc813e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x72aae5` | **MULTIEQUAL** | `(ram, 0xc81410, 4)` | `(ram, 0xc81410, 4), (ram, 0xc81410, 4), (ram, 0xc81410, 4...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x72aae5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x72aae5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x72aae5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x72aae5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x72aae5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x72aae5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x72aae5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x72aae5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x72aae5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x72aae5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x72aae5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x72aae5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x72aae5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x72aae5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 458 | `0x72aaf3` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3dcccccd, 4), (ram, 0xc81324, 4)` | Floating-point less-than |
| | | | | | |
| 459 | `0x72aaf6` | **CBRANCH** | `` | `(ram, 0x72ab0f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 460 | `0x72aafe` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(ram, 0xc81410, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 461 | `0x72ab09` | **CBRANCH** | `` | `(ram, 0x72af5e, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 462 | `0x72ab1d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 463 | `0x72ab1d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x72ab1d` | **INDIRECT** | `(ram, 0x8d5eac, 4)` | `(ram, 0x8d5eac, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x72ab1d` | **INDIRECT** | `(ram, 0x8d5ff0, 4)` | `(ram, 0x8d5ff0, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x72ab1d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x72ab1d` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x72ab1d` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x72ab1d` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x72ab1d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x72ab1d` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x72ab1d` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x72ab1d` | **INDIRECT** | `(ram, 0xc81328, 4)` | `(ram, 0xc81328, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x72ab1d` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x72ab1d` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x72ab1d` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x72ab1d` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x72ab1d` | **INDIRECT** | `(ram, 0xc81410, 4)` | `(ram, 0xc81410, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x72ab1d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x72ab1d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x72ab1d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x72ab1d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x72ab1d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x72ab1d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x72ab1d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x72ab1d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x72ab1d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x72ab1d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x72ab1d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x72ab1d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x72ab1d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x72ab1d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 493 | `0x72ab53` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 494 | `0x72ab53` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x72ab53` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x72ab53` | **INDIRECT** | `(ram, 0x8d5eac, 4)` | `(ram, 0x8d5eac, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x72ab53` | **INDIRECT** | `(ram, 0x8d5ff0, 4)` | `(ram, 0x8d5ff0, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x72ab53` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x72ab53` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x72ab53` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x72ab53` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x72ab53` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x72ab53` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x72ab53` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x72ab53` | **INDIRECT** | `(ram, 0xc81328, 4)` | `(ram, 0xc81328, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x72ab53` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x72ab53` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x72ab53` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x72ab53` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x72ab53` | **INDIRECT** | `(ram, 0xc81410, 4)` | `(ram, 0xc81410, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x72ab53` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x72ab53` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x72ab53` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x72ab53` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x72ab53` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x72ab53` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x72ab53` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x72ab53` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x72ab53` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x72ab53` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x72ab53` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x72ab53` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x72ab53` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x72ab53` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 525 | `0x72ab5d` | **INT_SUB** | `(register, 0xc, 4)` | `(const, 0xf, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 526 | `0x72ab61` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 527 | `0x72ab61` | **CBRANCH** | `` | `(ram, 0x72ad6c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 528 | `0x72ab67` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 529 | `0x72ab67` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 530 | `0x72ab6f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 531 | `0x72ab77` | **BRANCH** | `` | `(ram, 0x72ab80, 1)` | Unconditional jump to target address |
| 532 | `0x72ab77` | **COPY** | `(unique, 0x1000044d, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 533 | `0x72ab80` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x72ab80` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x72ab80` | **MULTIEQUAL** | `(ram, 0x8d5eac, 4)` | `(ram, 0x8d5eac, 4), (ram, 0x8d5eac, 4)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x72ab80` | **MULTIEQUAL** | `(ram, 0x8d5ff0, 4)` | `(ram, 0x8d5ff0, 4), (ram, 0x8d5ff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x72ab80` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x72ab80` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x72ab80` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x72ab80` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x72ab80` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x72ab80` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x72ab80` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x72ab80` | **MULTIEQUAL** | `(ram, 0xc81328, 4)` | `(ram, 0xc81328, 4), (ram, 0xc81328, 4)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x72ab80` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x72ab80` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x72ab80` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x72ab80` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x72ab80` | **MULTIEQUAL** | `(ram, 0xc81410, 4)` | `(ram, 0xc81410, 4), (ram, 0xc81410, 4)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x72ab80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x72ab80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x72ab80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x72ab80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x72ab80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x72ab80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x72ab80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000044d, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x72ab80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x72ab80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x72ab80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x72ab80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x72ab80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x72ab80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x72ab80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 564 | `0x72aba4` | **CALL** | `` | `(ram, 0x4ab290, 8), (const, 0x3f800000, 4), (const, 0x3f8...` | Direct function call |
| 565 | `0x72aba4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x72aba4` | **INDIRECT** | `(ram, 0x8d5eac, 4)` | `(ram, 0x8d5eac, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x72aba4` | **INDIRECT** | `(ram, 0x8d5ff0, 4)` | `(ram, 0x8d5ff0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x72aba4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x72aba4` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x72aba4` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x72aba4` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x72aba4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x72aba4` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x72aba4` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x72aba4` | **INDIRECT** | `(ram, 0xc81328, 4)` | `(ram, 0xc81328, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x72aba4` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x72aba4` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x72aba4` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x72aba4` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x72aba4` | **INDIRECT** | `(ram, 0xc81410, 4)` | `(ram, 0xc81410, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x72aba4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x72aba4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x72aba4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x72aba4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x72aba4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x72aba4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x72aba4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x72aba4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x72aba4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x72aba4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x72aba4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x72aba4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x72aba4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x72aba4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 595 | `0x72abac` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 596 | `0x72abb4` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 597 | `0x72abbc` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 598 | `0x72abc4` | **CALL** | `(unique, 0x10000471, 10)` | `(ram, 0x41bd90, 8), (const, 0x0, 4), (unique, 0xa900, 4)` | Direct function call |
| 599 | `0x72abc4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x72abc4` | **INDIRECT** | `(ram, 0x8d5eac, 4)` | `(ram, 0x8d5eac, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x72abc4` | **INDIRECT** | `(ram, 0x8d5ff0, 4)` | `(ram, 0x8d5ff0, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x72abc4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x72abc4` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x72abc4` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x72abc4` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x72abc4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x72abc4` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x72abc4` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x72abc4` | **INDIRECT** | `(ram, 0xc81328, 4)` | `(ram, 0xc81328, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x72abc4` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x72abc4` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x72abc4` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x72abc4` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x72abc4` | **INDIRECT** | `(ram, 0xc81410, 4)` | `(ram, 0xc81410, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x72abc4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x72abc4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x72abc4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x72abc4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x72abc4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x72abc4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x72abc4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x72abc4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x72abc4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x72abc4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x72abc4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x72abc4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x72abc4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x72abc4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x72abc4` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000471, 10)` | Type cast without changing bit representation |
| | | | | | |
| 630 | `0x72abc9` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 631 | `0x72abd0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 632 | `0x72abd0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x72abd0` | **INDIRECT** | `(ram, 0x8d5eac, 4)` | `(ram, 0x8d5eac, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x72abd0` | **INDIRECT** | `(ram, 0x8d5ff0, 4)` | `(ram, 0x8d5ff0, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x72abd0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x72abd0` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x72abd0` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x72abd0` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x72abd0` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x72abd0` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x72abd0` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x72abd0` | **INDIRECT** | `(ram, 0xc81328, 4)` | `(ram, 0xc81328, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x72abd0` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x72abd0` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x72abd0` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x72abd0` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x72abd0` | **INDIRECT** | `(ram, 0xc81410, 4)` | `(ram, 0xc81410, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x72abd0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x72abd0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x72abd0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x72abd0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x72abd0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x72abd0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x72abd0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0xa900, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x72abd0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x72abd0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x72abd0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x72abd0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x72abd0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x72abd0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x72abd0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 662 | `0x72abd5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000012e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 663 | `0x72abd5` | **INT_AND** | `(unique, 0x1000012e, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 664 | `0x72abd7` | **CBRANCH** | `` | `(ram, 0x72abf3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 665 | `0x72abd9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 666 | `0x72abd9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x72abd9` | **INDIRECT** | `(ram, 0x8d5eac, 4)` | `(ram, 0x8d5eac, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x72abd9` | **INDIRECT** | `(ram, 0x8d5ff0, 4)` | `(ram, 0x8d5ff0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x72abd9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x72abd9` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x72abd9` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x72abd9` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x72abd9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x72abd9` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x72abd9` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x72abd9` | **INDIRECT** | `(ram, 0xc81328, 4)` | `(ram, 0xc81328, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x72abd9` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x72abd9` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x72abd9` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x72abd9` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x72abd9` | **INDIRECT** | `(ram, 0xc81410, 4)` | `(ram, 0xc81410, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x72abd9` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x72abd9` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x72abd9` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x72abd9` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x72abd9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x72abd9` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x72abd9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x72abd9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x72abd9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x72abd9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x72abd9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x72abd9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x72abd9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x72abd9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 696 | `0x72abde` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 697 | `0x72abe7` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 698 | `0x72abeb` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3cc8f5c3, 4)` | P-code operation |
| 699 | `0x72abeb` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 700 | `0x72abf1` | **BRANCH** | `` | `(ram, 0x72ac11, 1)` | Unconditional jump to target address |
| | | | | | |
| 701 | `0x72abf3` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 702 | `0x72abf8` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80, 4)` | Integer subtraction |
| | | | | | |
| 703 | `0x72ac01` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000047b, 4)` | P-code operation |
| 704 | `0x72ac01` | **CAST** | `(unique, 0x1000047b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 705 | `0x72ac05` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3bcccccd, 4)` | P-code operation |
| 706 | `0x72ac05` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 707 | `0x72ac0b` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0xb6f178, 4)` | P-code operation |
| 708 | `0x72ac0b` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 709 | `0x72ac11` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x72ac11` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x72ac11` | **MULTIEQUAL** | `(ram, 0x8d5eac, 4)` | `(ram, 0x8d5eac, 4), (ram, 0x8d5eac, 4)` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x72ac11` | **MULTIEQUAL** | `(ram, 0x8d5ff0, 4)` | `(ram, 0x8d5ff0, 4), (ram, 0x8d5ff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x72ac11` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x72ac11` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x72ac11` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x72ac11` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x72ac11` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x72ac11` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x72ac11` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x72ac11` | **MULTIEQUAL** | `(ram, 0xc81328, 4)` | `(ram, 0xc81328, 4), (ram, 0xc81328, 4)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x72ac11` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x72ac11` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x72ac11` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x72ac11` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x72ac11` | **MULTIEQUAL** | `(ram, 0xc81410, 4)` | `(ram, 0xc81410, 4), (ram, 0xc81410, 4)` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x72ac11` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x72ac11` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x72ac11` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x72ac11` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x72ac11` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x72ac11` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x72ac11` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x72ac11` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 734 | `0x72ac16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 735 | `0x72ac18` | **INT_ADD** | `(unique, 0x1000047f, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 736 | `0x72ac18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 737 | `0x72ac1b` | **CBRANCH** | `` | `(ram, 0x72ac22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 738 | `0x72ac1d` | **PTRSUB** | `(unique, 0x10000483, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 739 | `0x72ac1d` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000483, 4)` | Type cast without changing bit representation |
| | | | | | |
| 740 | `0x72ac22` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 741 | `0x72ac22` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 742 | `0x72ac26` | **CALLOTHER** | `(unique, 0x10000487, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 743 | `0x72ac26` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000487, 10)` | Type cast without changing bit representation |
| | | | | | |
| 744 | `0x72ac28` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffff98, 4)` | P-code operation |
| 745 | `0x72ac28` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 746 | `0x72ac2c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 747 | `0x72ac2c` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 748 | `0x72ac2c` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 749 | `0x72ac2e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 750 | `0x72ac32` | **CBRANCH** | `` | `(ram, 0x72ac39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 751 | `0x72ac34` | **INT_ADD** | `(unique, 0x10000491, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 752 | `0x72ac34` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000491, 4)` | Type cast without changing bit representation |
| | | | | | |
| 753 | `0x72ac37` | **BRANCH** | `` | `(ram, 0x72ac3e, 1)` | Unconditional jump to target address |
| | | | | | |
| 754 | `0x72ac39` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 755 | `0x72ac3e` | **CALLOTHER** | `(unique, 0x10000495, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 756 | `0x72ac3e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x72ac3e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000495, 10)` | Type cast without changing bit representation |
| | | | | | |
| 758 | `0x72ac4e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 759 | `0x72ac53` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 760 | `0x72ac60` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x42200000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 761 | `0x72ac68` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffff98, 4)` | P-code operation |
| 762 | `0x72ac68` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 763 | `0x72ac6c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 764 | `0x72ac6c` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x1000049f, 4)` | P-code operation |
| 765 | `0x72ac6c` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 766 | `0x72ac6c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 767 | `0x72ac6c` | **CAST** | `(unique, 0x1000049f, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 768 | `0x72ac77` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 769 | `0x72ac7b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 770 | `0x72ac84` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 771 | `0x72ac90` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4), (const, 0xc22000...` | Direct function call |
| 772 | `0x72ac90` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x72ac90` | **INDIRECT** | `(ram, 0x8d5eac, 4)` | `(ram, 0x8d5eac, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x72ac90` | **INDIRECT** | `(ram, 0x8d5ff0, 4)` | `(ram, 0x8d5ff0, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x72ac90` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x72ac90` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x72ac90` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x72ac90` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x72ac90` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x72ac90` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x72ac90` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x72ac90` | **INDIRECT** | `(ram, 0xc81328, 4)` | `(ram, 0xc81328, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x72ac90` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x72ac90` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x72ac90` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x72ac90` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x72ac90` | **INDIRECT** | `(ram, 0xc81410, 4)` | `(ram, 0xc81410, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x72ac90` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0xa900, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x72ac90` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0xa900, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x72ac90` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x72ac90` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x72ac90` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x72ac90` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x72ac90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x72ac90` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x72ac90` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x72ac90` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x72ac90` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000451, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x72ac90` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000459, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x72ac90` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x72ac90` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x72ac90` | **COPY** | `(unique, 0x10000451, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 803 | `0x72ac90` | **COPY** | `(unique, 0x10000459, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 804 | `0x72ac98` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 805 | `0x72ac9a` | **CBRANCH** | `` | `(ram, 0x72ad61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 806 | `0x72aca6` | **FLOAT_ADD** | `(unique, 0x10000172, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| | | | | | |
| 807 | `0x72acb0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 808 | `0x72acb0` | **CBRANCH** | `` | `(ram, 0x72ad61, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 809 | `0x72acb0` | **COPY** | `(unique, 0x10000441, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 810 | `0x72acc0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000043d, 4), (unique, 0x10000441, 4)` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x72acc0` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x72acc0` | **MULTIEQUAL** | `(ram, 0x8d5eac, 4)` | `(ram, 0x8d5eac, 4), (ram, 0x8d5eac, 4)` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x72acc0` | **MULTIEQUAL** | `(ram, 0x8d5ff0, 4)` | `(ram, 0x8d5ff0, 4), (ram, 0x8d5ff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 814 | `0x72acc0` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x72acc0` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 816 | `0x72acc0` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x72acc0` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 818 | `0x72acc0` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 819 | `0x72acc0` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 820 | `0x72acc0` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 821 | `0x72acc0` | **MULTIEQUAL** | `(ram, 0xc81328, 4)` | `(ram, 0xc81328, 4), (ram, 0xc81328, 4)` | SSA phi-node: merge values from multiple contro... |
| 822 | `0x72acc0` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 823 | `0x72acc0` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 824 | `0x72acc0` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 825 | `0x72acc0` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 826 | `0x72acc0` | **MULTIEQUAL** | `(ram, 0xc81410, 4)` | `(ram, 0xc81410, 4), (ram, 0xc81410, 4)` | SSA phi-node: merge values from multiple contro... |
| 827 | `0x72acc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 828 | `0x72acc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 829 | `0x72acc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0x10000172, 4)` | SSA phi-node: merge values from multiple contro... |
| 830 | `0x72acc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 831 | `0x72acc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)