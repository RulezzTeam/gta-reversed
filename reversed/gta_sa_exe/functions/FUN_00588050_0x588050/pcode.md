_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00588050`

> **Function:** `FUN_00588050` | **Entry:** `0x588050` | **Total ops:** 2359

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00587d20` | `0x587d20` | — | [method.md](../FUN_00587d20_0x587d20/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00583480` | `0x583480` | — | [method.md](../FUN_00583480_0x583480/method.md) | No |
| `FUN_00583530` | `0x583530` | — | [method.md](../FUN_00583530_0x583530/method.md) | No |
| `thunk_FUN_005832f5` | `0x5832f0` | — | [method.md](../thunk_FUN_005832f5_0x5832f0/method.md) | No |
| `FUN_00585ff0` | `0x585ff0` | — | [method.md](../FUN_00585ff0_0x585ff0/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_00583350` | `0x583350` | — | [method.md](../FUN_00583350_0x583350/method.md) | No |
| `FUN_0058fea0` | `0x58fea0` | — | [method.md](../FUN_0058fea0_0x58fea0/method.md) | No |
| `thunk_FUN_00409737` | `0x727b60` | — | [method.md](../thunk_FUN_00409737_0x727b60/method.md) | No |
| `thunk_FUN_00408040` | `0x583b40` | — | [method.md](../thunk_FUN_00408040_0x583b40/method.md) | No |
| `FUN_00586d60` | `0x586d60` | — | [method.md](../FUN_00586d60_0x586d60/method.md) | No |
| `FUN_00587000` | `0x587000` | — | [method.md](../FUN_00587000_0x587000/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0056e400` | `0x56e400` | — | [method.md](../FUN_0056e400_0x56e400/method.md) | No |
| `FUN_00584960` | `0x584960` | — | [method.md](../FUN_00584960_0x584960/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_0056e450` | `0x56e450` | — | [method.md](../FUN_0056e450_0x56e450/method.md) | No |
| `FUN_00609620` | `0x609620` | — | [method.md](../FUN_00609620_0x609620/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00584850` | `0x584850` | — | [method.md](../FUN_00584850_0x584850/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| byte | byte | — |
| float | float | — |
| char | char | — |
| float10 | float10 | — |
| bool | bool | — |
| float[2] | float[2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x588073` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1 | `0x588073` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x588073` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x588073` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x588073` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x588073` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x588073` | **INDIRECT** | `(ram, 0xba67b8, 4)` | `(ram, 0xba67b8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x588073` | **INDIRECT** | `(ram, 0xba67bc, 4)` | `(ram, 0xba67bc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x588073` | **INDIRECT** | `(ram, 0xba67c0, 1)` | `(ram, 0xba67c0, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x588073` | **INDIRECT** | `(ram, 0xba6800, 1)` | `(ram, 0xba6800, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x588073` | **INDIRECT** | `(ram, 0xba6804, 4)` | `(ram, 0xba6804, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x588073` | **INDIRECT** | `(ram, 0xba6808, 4)` | `(ram, 0xba6808, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x588073` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x588073` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x588073` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x588073` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x588073` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x588073` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x588073` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x588073` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x588073` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x588073` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x588073` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x588073` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x588073` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x588073` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x588073` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x588073` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x588073` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x588073` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x588073` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x588073` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x58807e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 33 | `0x58807e` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x58807e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x58807e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x58807e` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x58807e` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x58807e` | **INDIRECT** | `(ram, 0xba67b8, 4)` | `(ram, 0xba67b8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x58807e` | **INDIRECT** | `(ram, 0xba67bc, 4)` | `(ram, 0xba67bc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x58807e` | **INDIRECT** | `(ram, 0xba67c0, 1)` | `(ram, 0xba67c0, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x58807e` | **INDIRECT** | `(ram, 0xba6800, 1)` | `(ram, 0xba6800, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x58807e` | **INDIRECT** | `(ram, 0xba6804, 4)` | `(ram, 0xba6804, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x58807e` | **INDIRECT** | `(ram, 0xba6808, 4)` | `(ram, 0xba6808, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x58807e` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x58807e` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x58807e` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x58807e` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x58807e` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x58807e` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x58807e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x58807e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x58807e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x58807e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x58807e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x58807e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x58807e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x58807e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x58807e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x58807e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x58807e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x58807e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x58807e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x58807e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x58809d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 65 | `0x58809d` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x58809d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x58809d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x58809d` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x58809d` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x58809d` | **INDIRECT** | `(ram, 0xba67b8, 4)` | `(ram, 0xba67b8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x58809d` | **INDIRECT** | `(ram, 0xba67bc, 4)` | `(ram, 0xba67bc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x58809d` | **INDIRECT** | `(ram, 0xba67c0, 1)` | `(ram, 0xba67c0, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x58809d` | **INDIRECT** | `(ram, 0xba6800, 1)` | `(ram, 0xba6800, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x58809d` | **INDIRECT** | `(ram, 0xba6804, 4)` | `(ram, 0xba6804, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x58809d` | **INDIRECT** | `(ram, 0xba6808, 4)` | `(ram, 0xba6808, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x58809d` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x58809d` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x58809d` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x58809d` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x58809d` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x58809d` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x58809d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x58809d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x58809d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x58809d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x58809d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x58809d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x58809d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x58809d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x58809d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x58809d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x58809d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x58809d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x58809d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x58809d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x5880a8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 97 | `0x5880a8` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5880a8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5880a8` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5880a8` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5880a8` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5880a8` | **INDIRECT** | `(ram, 0xba67b8, 4)` | `(ram, 0xba67b8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5880a8` | **INDIRECT** | `(ram, 0xba67bc, 4)` | `(ram, 0xba67bc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5880a8` | **INDIRECT** | `(ram, 0xba67c0, 1)` | `(ram, 0xba67c0, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5880a8` | **INDIRECT** | `(ram, 0xba6800, 1)` | `(ram, 0xba6800, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5880a8` | **INDIRECT** | `(ram, 0xba6804, 4)` | `(ram, 0xba6804, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5880a8` | **INDIRECT** | `(ram, 0xba6808, 4)` | `(ram, 0xba6808, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5880a8` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5880a8` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5880a8` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5880a8` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5880a8` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5880a8` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5880a8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5880a8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5880a8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5880a8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5880a8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5880a8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5880a8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5880a8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5880a8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5880a8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5880a8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5880a8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5880a8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5880a8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x5880b1` | **CALL** | `` | `(ram, 0x587d20, 8)` | Direct function call |
| 129 | `0x5880b1` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5880b1` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5880b1` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5880b1` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5880b1` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5880b1` | **INDIRECT** | `(ram, 0xba67b8, 4)` | `(ram, 0xba67b8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5880b1` | **INDIRECT** | `(ram, 0xba67bc, 4)` | `(ram, 0xba67bc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5880b1` | **INDIRECT** | `(ram, 0xba67c0, 1)` | `(ram, 0xba67c0, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5880b1` | **INDIRECT** | `(ram, 0xba6800, 1)` | `(ram, 0xba6800, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5880b1` | **INDIRECT** | `(ram, 0xba6804, 4)` | `(ram, 0xba6804, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5880b1` | **INDIRECT** | `(ram, 0xba6808, 4)` | `(ram, 0xba6808, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5880b1` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5880b1` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5880b1` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5880b1` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5880b1` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5880b1` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5880b1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5880b1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5880b1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5880b1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5880b1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5880b1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5880b1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5880b1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5880b1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5880b1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5880b1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5880b1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5880b1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5880b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x5880bf` | **INT_ADD** | `(unique, 0x1000060f, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 161 | `0x5880bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x5880bf` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 163 | `0x5880bf` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5880bf` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5880bf` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5880bf` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5880bf` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5880bf` | **INDIRECT** | `(ram, 0xba67b8, 4)` | `(ram, 0xba67b8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5880bf` | **INDIRECT** | `(ram, 0xba67bc, 4)` | `(ram, 0xba67bc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5880bf` | **INDIRECT** | `(ram, 0xba67c0, 1)` | `(ram, 0xba67c0, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5880bf` | **INDIRECT** | `(ram, 0xba6800, 1)` | `(ram, 0xba6800, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5880bf` | **INDIRECT** | `(ram, 0xba6804, 4)` | `(ram, 0xba6804, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5880bf` | **INDIRECT** | `(ram, 0xba6808, 4)` | `(ram, 0xba6808, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5880bf` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5880bf` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5880bf` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5880bf` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5880bf` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5880bf` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5880bf` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5880bf` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5880bf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5880bf` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5880bf` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5880bf` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5880bf` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5880bf` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5880bf` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5880bf` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5880bf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5880bf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5880bf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5880bf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5880bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000060f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x5880cc` | **INT_ADD** | `(unique, 0x10000613, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 196 | `0x5880cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x5880cc` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 198 | `0x5880cc` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5880cc` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5880cc` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5880cc` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5880cc` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5880cc` | **INDIRECT** | `(ram, 0xba67b8, 4)` | `(ram, 0xba67b8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5880cc` | **INDIRECT** | `(ram, 0xba67bc, 4)` | `(ram, 0xba67bc, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5880cc` | **INDIRECT** | `(ram, 0xba67c0, 1)` | `(ram, 0xba67c0, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5880cc` | **INDIRECT** | `(ram, 0xba6800, 1)` | `(ram, 0xba6800, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5880cc` | **INDIRECT** | `(ram, 0xba6804, 4)` | `(ram, 0xba6804, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5880cc` | **INDIRECT** | `(ram, 0xba6808, 4)` | `(ram, 0xba6808, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5880cc` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5880cc` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5880cc` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5880cc` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5880cc` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5880cc` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5880cc` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5880cc` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5880cc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5880cc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5880cc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5880cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5880cc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5880cc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5880cc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5880cc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5880cc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5880cc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5880cc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5880cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5880cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000613, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x5880d9` | **INT_ADD** | `(unique, 0x10000617, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 231 | `0x5880d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x5880d9` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 233 | `0x5880d9` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5880d9` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5880d9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5880d9` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5880d9` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5880d9` | **INDIRECT** | `(ram, 0xba67b8, 4)` | `(ram, 0xba67b8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5880d9` | **INDIRECT** | `(ram, 0xba67bc, 4)` | `(ram, 0xba67bc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5880d9` | **INDIRECT** | `(ram, 0xba67c0, 1)` | `(ram, 0xba67c0, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5880d9` | **INDIRECT** | `(ram, 0xba6800, 1)` | `(ram, 0xba6800, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5880d9` | **INDIRECT** | `(ram, 0xba6804, 4)` | `(ram, 0xba6804, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5880d9` | **INDIRECT** | `(ram, 0xba6808, 4)` | `(ram, 0xba6808, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5880d9` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5880d9` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5880d9` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5880d9` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5880d9` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5880d9` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5880d9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5880d9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5880d9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5880d9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5880d9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5880d9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5880d9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5880d9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5880d9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5880d9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5880d9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5880d9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5880d9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5880d9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5880d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000617, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x5880e5` | **INT_ADD** | `(unique, 0x1000061b, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 266 | `0x5880e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 267 | `0x5880e5` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 268 | `0x5880e5` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5880e5` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5880e5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5880e5` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5880e5` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5880e5` | **INDIRECT** | `(ram, 0xba67b8, 4)` | `(ram, 0xba67b8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5880e5` | **INDIRECT** | `(ram, 0xba67bc, 4)` | `(ram, 0xba67bc, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5880e5` | **INDIRECT** | `(ram, 0xba67c0, 1)` | `(ram, 0xba67c0, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5880e5` | **INDIRECT** | `(ram, 0xba6800, 1)` | `(ram, 0xba6800, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5880e5` | **INDIRECT** | `(ram, 0xba6804, 4)` | `(ram, 0xba6804, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5880e5` | **INDIRECT** | `(ram, 0xba6808, 4)` | `(ram, 0xba6808, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5880e5` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5880e5` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5880e5` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5880e5` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5880e5` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5880e5` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5880e5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5880e5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5880e5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x5880e5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5880e5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x5880e5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5880e5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5880e5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5880e5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x5880e5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5880e5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5880e5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5880e5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5880e5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5880e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000061b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x5880f2` | **INT_ADD** | `(unique, 0x1000061f, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 301 | `0x5880f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 302 | `0x5880f2` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x6, 4)` | Indirect (virtual/computed) function call |
| 303 | `0x5880f2` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5880f2` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5880f2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x5880f2` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x5880f2` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x5880f2` | **INDIRECT** | `(ram, 0xba67b8, 4)` | `(ram, 0xba67b8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x5880f2` | **INDIRECT** | `(ram, 0xba67bc, 4)` | `(ram, 0xba67bc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5880f2` | **INDIRECT** | `(ram, 0xba67c0, 1)` | `(ram, 0xba67c0, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5880f2` | **INDIRECT** | `(ram, 0xba6800, 1)` | `(ram, 0xba6800, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5880f2` | **INDIRECT** | `(ram, 0xba6804, 4)` | `(ram, 0xba6804, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5880f2` | **INDIRECT** | `(ram, 0xba6808, 4)` | `(ram, 0xba6808, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5880f2` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5880f2` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5880f2` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5880f2` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5880f2` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5880f2` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5880f2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5880f2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5880f2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5880f2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5880f2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5880f2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5880f2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5880f2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5880f2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5880f2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5880f2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5880f2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5880f2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x5880f2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5880f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000061f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x5880ff` | **INT_ADD** | `(unique, 0x10000623, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 336 | `0x5880ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 337 | `0x5880ff` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 338 | `0x5880ff` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5880ff` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5880ff` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5880ff` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5880ff` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x5880ff` | **INDIRECT** | `(ram, 0xba67b8, 4)` | `(ram, 0xba67b8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5880ff` | **INDIRECT** | `(ram, 0xba67bc, 4)` | `(ram, 0xba67bc, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x5880ff` | **INDIRECT** | `(ram, 0xba67c0, 1)` | `(ram, 0xba67c0, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5880ff` | **INDIRECT** | `(ram, 0xba6800, 1)` | `(ram, 0xba6800, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5880ff` | **INDIRECT** | `(ram, 0xba6804, 4)` | `(ram, 0xba6804, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5880ff` | **INDIRECT** | `(ram, 0xba6808, 4)` | `(ram, 0xba6808, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x5880ff` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5880ff` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5880ff` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5880ff` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5880ff` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5880ff` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x5880ff` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5880ff` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x5880ff` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x5880ff` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x5880ff` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5880ff` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5880ff` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5880ff` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5880ff` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5880ff` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5880ff` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5880ff` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5880ff` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5880ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5880ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000623, 4)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x588102` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 371 | `0x588107` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 372 | `0x58810c` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 373 | `0x588114` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 374 | `0x58811c` | **CALL** | `` | `(ram, 0x583480, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 375 | `0x58811c` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x58811c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x58811c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x58811c` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x58811c` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x58811c` | **INDIRECT** | `(ram, 0xba67b8, 4)` | `(ram, 0xba67b8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x58811c` | **INDIRECT** | `(ram, 0xba67bc, 4)` | `(ram, 0xba67bc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x58811c` | **INDIRECT** | `(ram, 0xba67c0, 1)` | `(ram, 0xba67c0, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x58811c` | **INDIRECT** | `(ram, 0xba6800, 1)` | `(ram, 0xba6800, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x58811c` | **INDIRECT** | `(ram, 0xba6804, 4)` | `(ram, 0xba6804, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x58811c` | **INDIRECT** | `(ram, 0xba6808, 4)` | `(ram, 0xba6808, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x58811c` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x58811c` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x58811c` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x58811c` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x58811c` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x58811c` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x58811c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x58811c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x58811c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x58811c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x58811c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x58811c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x58811c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x58811c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x58811c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x58811c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x58811c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x58811c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x58811c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x58811c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x58811c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x58811c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x58811c` | **COPY** | `(unique, 0x1000060a, 1)` | `(ram, 0xb73418, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 409 | `0x588129` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67a1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 410 | `0x58812b` | **CBRANCH** | `` | `(ram, 0x588195, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 411 | `0x588139` | **FLOAT_MULT** | `(unique, 0x10000416, 4)` | `(ram, 0xba8314, 4), (const, 0x3fb504f3, 4)` | Floating-point multiplication |
| | | | | | |
| 412 | `0x58813f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 413 | `0x588143` | **FLOAT_ADD** | `(unique, 0x1000041a, 4)` | `(unique, 0x10000416, 4), (ram, 0xbaa24c, 4)` | Floating-point addition |
| | | | | | |
| 414 | `0x58814a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 415 | `0x588153` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(ram, 0xbaa248, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 416 | `0x588157` | **CALL** | `` | `(ram, 0x583530, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 417 | `0x588157` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x588157` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x588157` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x588157` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x588157` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x588157` | **INDIRECT** | `(ram, 0xba67b8, 4)` | `(ram, 0xba67b8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x588157` | **INDIRECT** | `(ram, 0xba67bc, 4)` | `(ram, 0xba67bc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x588157` | **INDIRECT** | `(ram, 0xba67c0, 1)` | `(ram, 0xba67c0, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x588157` | **INDIRECT** | `(ram, 0xba6800, 1)` | `(ram, 0xba6800, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x588157` | **INDIRECT** | `(ram, 0xba6804, 4)` | `(ram, 0xba6804, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x588157` | **INDIRECT** | `(ram, 0xba6808, 4)` | `(ram, 0xba6808, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x588157` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x588157` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x588157` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x588157` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x588157` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x588157` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x588157` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x588157` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x588157` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x588157` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x588157` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x588157` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000041a, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x588157` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x588157` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x588157` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x588157` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x588157` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x588157` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x588157` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x588157` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x588157` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x588157` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 450 | `0x58815c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 451 | `0x588161` | **CALL** | `` | `(ram, 0x5832f0, 8), (unique, 0x7600, 4)` | Direct function call |
| 452 | `0x588161` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x588161` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x588161` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x588161` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x588161` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x588161` | **INDIRECT** | `(ram, 0xba67b8, 4)` | `(ram, 0xba67b8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x588161` | **INDIRECT** | `(ram, 0xba67bc, 4)` | `(ram, 0xba67bc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x588161` | **INDIRECT** | `(ram, 0xba67c0, 1)` | `(ram, 0xba67c0, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x588161` | **INDIRECT** | `(ram, 0xba6800, 1)` | `(ram, 0xba6800, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x588161` | **INDIRECT** | `(ram, 0xba6804, 4)` | `(ram, 0xba6804, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x588161` | **INDIRECT** | `(ram, 0xba6808, 4)` | `(ram, 0xba6808, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x588161` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x588161` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x588161` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x588161` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x588161` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x588161` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x588161` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x588161` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x588161` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x588161` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x588161` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x588161` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x588161` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x588161` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x588161` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x588161` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x588161` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x588161` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x588161` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x588161` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x588161` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x588161` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 485 | `0x588168` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 486 | `0x58816d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 487 | `0x588172` | **CALL** | `` | `(ram, 0x583480, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 488 | `0x588172` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x588172` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x588172` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x588172` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x588172` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x588172` | **INDIRECT** | `(ram, 0xba67b8, 4)` | `(ram, 0xba67b8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x588172` | **INDIRECT** | `(ram, 0xba67bc, 4)` | `(ram, 0xba67bc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x588172` | **INDIRECT** | `(ram, 0xba67c0, 1)` | `(ram, 0xba67c0, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x588172` | **INDIRECT** | `(ram, 0xba6800, 1)` | `(ram, 0xba6800, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x588172` | **INDIRECT** | `(ram, 0xba6804, 4)` | `(ram, 0xba6804, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x588172` | **INDIRECT** | `(ram, 0xba6808, 4)` | `(ram, 0xba6808, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x588172` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x588172` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x588172` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x588172` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x588172` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x588172` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x588172` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x588172` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x588172` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x588172` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x588172` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x588172` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x588172` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x588172` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x588172` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x588172` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x588172` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x588172` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x588172` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x588172` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x588172` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x588172` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 521 | `0x588188` | **CALL** | `` | `(ram, 0x585ff0, 8), (const, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 522 | `0x588188` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x588188` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x588188` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x588188` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x588188` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x588188` | **INDIRECT** | `(ram, 0xba67b8, 4)` | `(ram, 0xba67b8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x588188` | **INDIRECT** | `(ram, 0xba67bc, 4)` | `(ram, 0xba67bc, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x588188` | **INDIRECT** | `(ram, 0xba67c0, 1)` | `(ram, 0xba67c0, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x588188` | **INDIRECT** | `(ram, 0xba6800, 1)` | `(ram, 0xba6800, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x588188` | **INDIRECT** | `(ram, 0xba6804, 4)` | `(ram, 0xba6804, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x588188` | **INDIRECT** | `(ram, 0xba6808, 4)` | `(ram, 0xba6808, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x588188` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x588188` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x588188` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x588188` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x588188` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x588188` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x588188` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x588188` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x588188` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x588188` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x588188` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x588188` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x588188` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x588188` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x588188` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x588188` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x588188` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x588188` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x588188` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x588188` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x588188` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x588188` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 555 | `0x588190` | **BRANCH** | `` | `(ram, 0x5882e3, 1)` | Unconditional jump to target address |
| | | | | | |
| 556 | `0x58819a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67c0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 557 | `0x58819c` | **CBRANCH** | `` | `(ram, 0x5882e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 558 | `0x5881ae` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 559 | `0x5881ae` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x5881ae` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x5881ae` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x5881ae` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x5881ae` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x5881ae` | **INDIRECT** | `(ram, 0xba67b8, 4)` | `(ram, 0xba67b8, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x5881ae` | **INDIRECT** | `(ram, 0xba67bc, 4)` | `(ram, 0xba67bc, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x5881ae` | **INDIRECT** | `(ram, 0xba67c0, 1)` | `(ram, 0xba67c0, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x5881ae` | **INDIRECT** | `(ram, 0xba6800, 1)` | `(ram, 0xba6800, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x5881ae` | **INDIRECT** | `(ram, 0xba6804, 4)` | `(ram, 0xba6804, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x5881ae` | **INDIRECT** | `(ram, 0xba6808, 4)` | `(ram, 0xba6808, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x5881ae` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x5881ae` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x5881ae` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x5881ae` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x5881ae` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x5881ae` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x5881ae` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x5881ae` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x5881ae` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x5881ae` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x5881ae` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x5881ae` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x5881ae` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x5881ae` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x5881ae` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x5881ae` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x5881ae` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x5881ae` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x5881ae` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x5881ae` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x5881ae` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x5881ae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 592 | `0x5881ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000060a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 593 | `0x5881bc` | **CBRANCH** | `` | `(ram, 0x5881d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 594 | `0x5881c5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (ram, 0xba6808, 4)` | Signed integer less-than (<) |
| 595 | `0x5881c5` | **CBRANCH** | `` | `(ram, 0x5881d8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 596 | `0x5881c9` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(ram, 0xba6808, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 597 | `0x5881c9` | **CBRANCH** | `` | `(ram, 0x5881d8, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 598 | `0x5881d2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (ram, 0xba6804, 4)` | Signed integer less-than (<) |
| 599 | `0x5881d2` | **CBRANCH** | `` | `(ram, 0x5881d8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 600 | `0x5881d6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(ram, 0xba6804, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 601 | `0x5881d6` | **CBRANCH** | `` | `(ram, 0x5881e5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 602 | `0x5881dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba6800, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 603 | `0x5881df` | **CBRANCH** | `` | `(ram, 0x5882e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 604 | `0x5881f1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 605 | `0x5881f5` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(ram, 0xba67bc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 606 | `0x5881fa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 607 | `0x5881ff` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(ram, 0xba67b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 608 | `0x588203` | **CALL** | `` | `(ram, 0x583530, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 609 | `0x588203` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x588203` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x588203` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x588203` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x588203` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x588203` | **INDIRECT** | `(ram, 0xba67b8, 4)` | `(ram, 0xba67b8, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x588203` | **INDIRECT** | `(ram, 0xba67bc, 4)` | `(ram, 0xba67bc, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x588203` | **INDIRECT** | `(ram, 0xba67c0, 1)` | `(ram, 0xba67c0, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x588203` | **INDIRECT** | `(ram, 0xba6800, 1)` | `(ram, 0xba6800, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x588203` | **INDIRECT** | `(ram, 0xba6804, 4)` | `(ram, 0xba6804, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x588203` | **INDIRECT** | `(ram, 0xba6808, 4)` | `(ram, 0xba6808, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x588203` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x588203` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x588203` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x588203` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x588203` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x588203` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x588203` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x588203` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x588203` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x588203` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x588203` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x588203` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x588203` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x588203` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x588203` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x588203` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x588203` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x588203` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 638 | `0x588208` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 639 | `0x58820d` | **CALL** | `` | `(ram, 0x5832f0, 8), (unique, 0x7600, 4)` | Direct function call |
| 640 | `0x58820d` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x58820d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x58820d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x58820d` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x58820d` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x58820d` | **INDIRECT** | `(ram, 0xba67b8, 4)` | `(ram, 0xba67b8, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x58820d` | **INDIRECT** | `(ram, 0xba67bc, 4)` | `(ram, 0xba67bc, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x58820d` | **INDIRECT** | `(ram, 0xba67c0, 1)` | `(ram, 0xba67c0, 1), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x58820d` | **INDIRECT** | `(ram, 0xba6800, 1)` | `(ram, 0xba6800, 1), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x58820d` | **INDIRECT** | `(ram, 0xba6804, 4)` | `(ram, 0xba6804, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x58820d` | **INDIRECT** | `(ram, 0xba6808, 4)` | `(ram, 0xba6808, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x58820d` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x58820d` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x58820d` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x58820d` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x58820d` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x58820d` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x58820d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x58820d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x58820d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x58820d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x58820d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x58820d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x58820d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x58820d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x58820d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x58820d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x58820d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x58820d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 669 | `0x588214` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 670 | `0x588219` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 671 | `0x58821e` | **CALL** | `` | `(ram, 0x583480, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 672 | `0x58821e` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x58821e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x58821e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x58821e` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x58821e` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x58821e` | **INDIRECT** | `(ram, 0xba67b8, 4)` | `(ram, 0xba67b8, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x58821e` | **INDIRECT** | `(ram, 0xba67bc, 4)` | `(ram, 0xba67bc, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x58821e` | **INDIRECT** | `(ram, 0xba67c0, 1)` | `(ram, 0xba67c0, 1), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x58821e` | **INDIRECT** | `(ram, 0xba6800, 1)` | `(ram, 0xba6800, 1), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x58821e` | **INDIRECT** | `(ram, 0xba6804, 4)` | `(ram, 0xba6804, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x58821e` | **INDIRECT** | `(ram, 0xba6808, 4)` | `(ram, 0xba6808, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x58821e` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x58821e` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x58821e` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x58821e` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x58821e` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x58821e` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x58821e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x58821e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x58821e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x58821e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x58821e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x58821e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x58821e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x58821e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x58821e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x58821e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x58821e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x58821e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 701 | `0x588223` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 702 | `0x588228` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 703 | `0x58822d` | **CALL** | `` | `(ram, 0x583350, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 704 | `0x58822d` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x58822d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x58822d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x58822d` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x58822d` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x58822d` | **INDIRECT** | `(ram, 0xba67b8, 4)` | `(ram, 0xba67b8, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x58822d` | **INDIRECT** | `(ram, 0xba67bc, 4)` | `(ram, 0xba67bc, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x58822d` | **INDIRECT** | `(ram, 0xba67c0, 1)` | `(ram, 0xba67c0, 1), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x58822d` | **INDIRECT** | `(ram, 0xba6800, 1)` | `(ram, 0xba6800, 1), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x58822d` | **INDIRECT** | `(ram, 0xba6804, 4)` | `(ram, 0xba6804, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x58822d` | **INDIRECT** | `(ram, 0xba6808, 4)` | `(ram, 0xba6808, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x58822d` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x58822d` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x58822d` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x58822d` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x58822d` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x58822d` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x58822d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x58822d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x58822d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x58822d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x58822d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x58822d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x58822d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x58822d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x58822d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x58822d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x58822d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x58822d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 733 | `0x588232` | **INT2FLOAT** | `(unique, 0x10000450, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 734 | `0x58823d` | **FLOAT_MULT** | `(unique, 0x10000434, 4)` | `(unique, 0x10000450, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 735 | `0x588243` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 736 | `0x58824d` | **FLOAT_MULT** | `(unique, 0x10000438, 4)` | `(unique, 0x10000434, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point multiplication |
| | | | | | |
| 737 | `0x588257` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 738 | `0x58825f` | **FLOAT_SUB** | `(unique, 0x1000043c, 4)` | `(unique, 0x10000438, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 739 | `0x588265` | **FLOAT_ADD** | `(unique, 0x10000440, 4)` | `(unique, 0x10000438, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 740 | `0x58826f` | **INT2FLOAT** | `(unique, 0x10000454, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 741 | `0x588279` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x58fea0, 8), (unique, 0x7600, 4), (const, 0x6, 4)` | Direct function call |
| 742 | `0x588279` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x588279` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x588279` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x588279` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x588279` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x588279` | **INDIRECT** | `(ram, 0xba67b8, 4)` | `(ram, 0xba67b8, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x588279` | **INDIRECT** | `(ram, 0xba67bc, 4)` | `(ram, 0xba67bc, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x588279` | **INDIRECT** | `(ram, 0xba67c0, 1)` | `(ram, 0xba67c0, 1), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x588279` | **INDIRECT** | `(ram, 0xba6800, 1)` | `(ram, 0xba6800, 1), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x588279` | **INDIRECT** | `(ram, 0xba6804, 4)` | `(ram, 0xba6804, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x588279` | **INDIRECT** | `(ram, 0xba6808, 4)` | `(ram, 0xba6808, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x588279` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x588279` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x588279` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x588279` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x588279` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x588279` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x588279` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x588279` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x588279` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x588279` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x588279` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x588279` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x588279` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x588279` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x588279` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x588279` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x588279` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x588279` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x588279` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000043c, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x588279` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000454, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x588279` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000440, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x588279` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x90f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 775 | `0x58827f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 776 | `0x588284` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 777 | `0x588284` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x588284` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x588284` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x588284` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x588284` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x588284` | **INDIRECT** | `(ram, 0xba67b8, 4)` | `(ram, 0xba67b8, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x588284` | **INDIRECT** | `(ram, 0xba67bc, 4)` | `(ram, 0xba67bc, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x588284` | **INDIRECT** | `(ram, 0xba67c0, 1)` | `(ram, 0xba67c0, 1), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x588284` | **INDIRECT** | `(ram, 0xba6800, 1)` | `(ram, 0xba6800, 1), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x588284` | **INDIRECT** | `(ram, 0xba6804, 4)` | `(ram, 0xba6804, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x588284` | **INDIRECT** | `(ram, 0xba6808, 4)` | `(ram, 0xba6808, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x588284` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x588284` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x588284` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x588284` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x588284` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x588284` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x588284` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x588284` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x588284` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x588284` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x588284` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x588284` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x588284` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x588284` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x588284` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x588284` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x588284` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x588284` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x588284` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x588284` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x588284` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x588284` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x91a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 810 | `0x588289` | **INT2FLOAT** | `(unique, 0x10000478, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 811 | `0x588294` | **FLOAT_MULT** | `(unique, 0x1000045c, 4)` | `(unique, 0x10000478, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 812 | `0x58829a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 813 | `0x5882a4` | **FLOAT_MULT** | `(unique, 0x10000460, 4)` | `(unique, 0x1000045c, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point multiplication |
| | | | | | |
| 814 | `0x5882ae` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 815 | `0x5882b6` | **FLOAT_SUB** | `(unique, 0x10000464, 4)` | `(unique, 0x10000460, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 816 | `0x5882bc` | **INT2FLOAT** | `(unique, 0x1000047c, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 817 | `0x5882c6` | **FLOAT_ADD** | `(unique, 0x10000468, 4)` | `(unique, 0x10000460, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 818 | `0x5882d0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x58fea0, 8), (unique, 0x7600, 4), (const, 0x6, 4)` | Direct function call |
| 819 | `0x5882d0` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x5882d0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x5882d0` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x5882d0` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x5882d0` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x5882d0` | **INDIRECT** | `(ram, 0xba67b8, 4)` | `(ram, 0xba67b8, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x5882d0` | **INDIRECT** | `(ram, 0xba67bc, 4)` | `(ram, 0xba67bc, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x5882d0` | **INDIRECT** | `(ram, 0xba67c0, 1)` | `(ram, 0xba67c0, 1), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x5882d0` | **INDIRECT** | `(ram, 0xba6800, 1)` | `(ram, 0xba6800, 1), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x5882d0` | **INDIRECT** | `(ram, 0xba6804, 4)` | `(ram, 0xba6804, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x5882d0` | **INDIRECT** | `(ram, 0xba6808, 4)` | `(ram, 0xba6808, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x5882d0` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x5882d0` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x5882d0` | **INDIRECT** | `(ram, 0xba8310, 4)` | `(ram, 0xba8310, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x5882d0` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x5882d0` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x5882d0` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x5882d0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x5882d0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x5882d0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x5882d0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x5882d0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x5882d0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x5882d0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x5882d0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x5882d0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x5882d0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x5882d0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x5882d0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x5882d0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x5882d0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000468, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x5882d0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000047c, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x5882d0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000464, 4), (const, 0x981, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 852 | `0x5882d6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 853 | `0x5882db` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 854 | `0x5882db` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x5882db` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x5882db` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x5882db` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x5882db` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x5882db` | **INDIRECT** | `(ram, 0xba67b8, 4)` | `(ram, 0xba67b8, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x5882db` | **INDIRECT** | `(ram, 0xba67bc, 4)` | `(ram, 0xba67bc, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x5882db` | **INDIRECT** | `(ram, 0xba67c0, 1)` | `(ram, 0xba67c0, 1), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x5882db` | **INDIRECT** | `(ram, 0xba6800, 1)` | `(ram, 0xba6800, 1), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x5882db` | **INDIRECT** | `(ram, 0xba6804, 4)` | `(ram, 0xba6804, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x5882db` | **INDIRECT** | `(ram, 0xba6808, 4)` | `(ram, 0xba6808, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x5882db` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x5882db` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)