_Part 1 of 7_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00442ad0`

> **Function:** `FUN_00442ad0` | **Entry:** `0x442ad0` | **Total ops:** 6109

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0055bc50` | `0x55bc50` | — | [method.md](../FUN_0055bc50_0x55bc50/method.md) | No |
| `FUN_0055bf20` | `0x55bf20` | — | [method.md](../FUN_0055bf20_0x55bf20/method.md) | No |
| `FUN_00441770` | `0x441770` | — | [method.md](../FUN_00441770_0x441770/method.md) | No |
| `FUN_00442480` | `0x442480` | — | [method.md](../FUN_00442480_0x442480/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_00588be0` | `0x588be0` | — | [method.md](../FUN_00588be0_0x588be0/method.md) | No |
| `FUN_006819d0` | `0x6819d0` | — | [method.md](../FUN_006819d0_0x6819d0/method.md) | No |
| `FUN_0060a070` | `0x60a070` | — | [method.md](../FUN_0060a070_0x60a070/method.md) | No |
| `FUN_0056e580` | `0x56e580` | — | [method.md](../FUN_0056e580_0x56e580/method.md) | No |
| `FUN_0056e5d0` | `0x56e5d0` | — | [method.md](../FUN_0056e5d0_0x56e5d0/method.md) | No |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |
| `FUN_0069f2b0` | `0x69f2b0` | — | [method.md](../FUN_0069f2b0_0x69f2b0/method.md) | No |
| `FUN_00742c80` | `0x742c80` | — | [method.md](../FUN_00742c80_0x742c80/method.md) | No |
| `FUN_0050bf00` | `0x50bf00` | — | [method.md](../FUN_0050bf00_0x50bf00/method.md) | No |
| `thunk_FUN_0040116d` | `0x50ac20` | — | [method.md](../thunk_FUN_0040116d_0x50ac20/method.md) | No |
| `FUN_005e6320` | `0x5e6320` | — | [method.md](../FUN_005e6320_0x5e6320/method.md) | No |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_006d1610` | `0x6d1610` | — | [method.md](../FUN_006d1610_0x6d1610/method.md) | No |
| `FUN_0069dcd0` | `0x69dcd0` | — | [method.md](../FUN_0069dcd0_0x69dcd0/method.md) | No |
| `thunk_FUN_015649a0` | `0x423f00` | — | [method.md](../thunk_FUN_015649a0_0x423f00/method.md) | No |
| `FUN_0044a170` | `0x44a170` | — | [method.md](../FUN_0044a170_0x44a170/method.md) | No |
| `FUN_0056dfb0` | `0x56dfb0` | — | [method.md](../FUN_0056dfb0_0x56dfb0/method.md) | No |
| `FUN_0056a0d0` | `0x56a0d0` | — | [method.md](../FUN_0056a0d0_0x56a0d0/method.md) | No |
| `FUN_0043ea00` | `0x43ea00` | — | [method.md](../FUN_0043ea00_0x43ea00/method.md) | No |
| `FUN_00460850` | `0x460850` | — | [method.md](../FUN_00460850_0x460850/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `thunk_FUN_01560f90` | `0x441d30` | — | [method.md](../thunk_FUN_01560f90_0x441d30/method.md) | No |
| `thunk_FUN_004011b9` | `0x4413c0` | — | [method.md](../thunk_FUN_004011b9_0x4413c0/method.md) | No |
| `FUN_004414c0` | `0x4414c0` | — | [method.md](../FUN_004414c0_0x4414c0/method.md) | No |
| `FUN_00442060` | `0x442060` | — | [method.md](../FUN_00442060_0x442060/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_00441440` | `0x441440` | — | [method.md](../FUN_00441440_0x441440/method.md) | No |
| `FUN_0050bf40` | `0x50bf40` | — | [method.md](../FUN_0050bf40_0x50bf40/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_0053fb50` | `0x53fb50` | — | [method.md](../FUN_0053fb50_0x53fb50/method.md) | No |
| `FUN_00571ad0` | `0x571ad0` | — | [method.md](../FUN_00571ad0_0x571ad0/method.md) | No |
| `thunk_FUN_0156aa10` | `0x464d50` | — | [method.md](../thunk_FUN_0156aa10_0x464d50/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `FUN_00460a50` | `0x460a50` | — | [method.md](../FUN_00460a50_0x460a50/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_00441290` | `0x441290` | — | [method.md](../FUN_00441290_0x441290/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| uint | uint | — |
| char | char | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x442ada` | **CALL** | `` | `(ram, 0x55bc50, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x442ada` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x442ada` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x442ada` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x442ada` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x442ada` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x442ada` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x442ada` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x442ada` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x442ada` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x442ada` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x442ada` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x442ada` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x442ada` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x442ada` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x442ada` | **INDIRECT** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x442ada` | **INDIRECT** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x442ada` | **INDIRECT** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x442ada` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x442ada` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x442ada` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x442ada` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x442ada` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x442ada` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x442ada` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x442ada` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x442ada` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x442ada` | **INDIRECT** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x442ada` | **INDIRECT** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x442ada` | **INDIRECT** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x442ada` | **INDIRECT** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x442ada` | **INDIRECT** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x442ada` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x442ada` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x442ada` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x442ada` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x442ada` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x442ada` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x442ada` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x442ada` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x442ada` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x442adf` | **CALL** | `` | `(ram, 0x55bf20, 8)` | Direct function call |
| 42 | `0x442adf` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x442adf` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x442adf` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x442adf` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x442adf` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x442adf` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x442adf` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x442adf` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x442adf` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x442adf` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x442adf` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x442adf` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x442adf` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x442adf` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x442adf` | **INDIRECT** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x442adf` | **INDIRECT** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x442adf` | **INDIRECT** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x442adf` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x442adf` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x442adf` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x442adf` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x442adf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x442adf` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x442adf` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x442adf` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x442adf` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x442adf` | **INDIRECT** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x442adf` | **INDIRECT** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x442adf` | **INDIRECT** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x442adf` | **INDIRECT** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x442adf` | **INDIRECT** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x442adf` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x442adf` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x442adf` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x442adf` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x442adf` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x442adf` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x442adf` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x442adf` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x442adf` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x442ae5` | **CALL** | `` | `(ram, 0x441770, 8), (const, 0x0, 4)` | Direct function call |
| 83 | `0x442ae5` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x442ae5` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x442ae5` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x442ae5` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x442ae5` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x442ae5` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x442ae5` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x442ae5` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x442ae5` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x442ae5` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x442ae5` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x442ae5` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x442ae5` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x442ae5` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x442ae5` | **INDIRECT** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x442ae5` | **INDIRECT** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x442ae5` | **INDIRECT** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x442ae5` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x442ae5` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x442ae5` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x442ae5` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x442ae5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x442ae5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x442ae5` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x442ae5` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x442ae5` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x442ae5` | **INDIRECT** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x442ae5` | **INDIRECT** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x442ae5` | **INDIRECT** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x442ae5` | **INDIRECT** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x442ae5` | **INDIRECT** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x442ae5` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x442ae5` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x442ae5` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x442ae5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x442ae5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x442ae5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x442ae5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x442ae5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x442ae5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x442af2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb5f852, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 124 | `0x442af4` | **CBRANCH** | `` | `(ram, 0x4438bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x442b00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cd98, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 126 | `0x442b02` | **CBRANCH** | `` | `(ram, 0x442b0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x442b0a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cf28, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 128 | `0x442b0c` | **CBRANCH** | `` | `(ram, 0x442b18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x442b0e` | **CALL** | `` | `(ram, 0x442480, 8)` | Direct function call |
| 130 | `0x442b0e` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x442b0e` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x442b0e` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x442b0e` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x442b0e` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x442b0e` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x442b0e` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x442b0e` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x442b0e` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x442b0e` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x442b0e` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x442b0e` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x442b0e` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x442b0e` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x442b0e` | **INDIRECT** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x442b0e` | **INDIRECT** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x442b0e` | **INDIRECT** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x442b0e` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x442b0e` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x442b0e` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x442b0e` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x442b0e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x442b0e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x442b0e` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x442b0e` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x442b0e` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x442b0e` | **INDIRECT** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x442b0e` | **INDIRECT** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x442b0e` | **INDIRECT** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x442b0e` | **INDIRECT** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x442b0e` | **INDIRECT** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x442b0e` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x442b0e` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x442b0e` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x442b0e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x442b0e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x442b0e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x442b0e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x442b0e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x442b0e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x442b13` | **BRANCH** | `` | `(ram, 0x442ca8, 1)` | Unconditional jump to target address |
| 171 | `0x442b13` | **COPY** | `(unique, 0x10000921, 4)` | `(ram, 0x96ab24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x442b18` | **INT_ADD** | `(unique, 0x10000949, 4)` | `(ram, 0xb7cf28, 4), (const, 0x14, 4)` | Integer addition |
| 173 | `0x442b18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x442b18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000949, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x442b1b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 176 | `0x442b1d` | **CBRANCH** | `` | `(ram, 0x442b24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x442b1f` | **INT_ADD** | `(unique, 0x10000951, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 178 | `0x442b1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000951, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x442b22` | **BRANCH** | `` | `(ram, 0x442b27, 1)` | Unconditional jump to target address |
| | | | | | |
| 180 | `0x442b24` | **INT_ADD** | `(unique, 0x1000094d, 4)` | `(ram, 0xb7cf28, 4), (const, 0x4, 4)` | Integer addition |
| 181 | `0x442b24` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000094d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x442b27` | **INT_ADD** | `(unique, 0x10000955, 4)` | `(ram, 0xb7cd98, 4), (const, 0x14, 4)` | Integer addition |
| 183 | `0x442b27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x442b27` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x442b27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000955, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x442b2a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 187 | `0x442b2c` | **CBRANCH** | `` | `(ram, 0x442b33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x442b2e` | **INT_ADD** | `(unique, 0x1000095d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 189 | `0x442b2e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000095d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x442b31` | **BRANCH** | `` | `(ram, 0x442b36, 1)` | Unconditional jump to target address |
| | | | | | |
| 191 | `0x442b33` | **INT_ADD** | `(unique, 0x10000959, 4)` | `(ram, 0xb7cd98, 4), (const, 0x4, 4)` | Integer addition |
| 192 | `0x442b33` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000959, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x442b36` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 194 | `0x442b36` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 195 | `0x442b38` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 196 | `0x442b38` | **FLOAT_SUB** | `(unique, 0x10000220, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 197 | `0x442b3a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x442b3a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 199 | `0x442b3d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x442b3d` | **FLOAT_SUB** | `(unique, 0x10000260, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 201 | `0x442b3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x442b42` | **FLOAT_MULT** | `(unique, 0x10000258, 4)` | `(unique, 0x10000260, 4), (unique, 0x10000260, 4)` | Floating-point multiplication |
| | | | | | |
| 203 | `0x442b46` | **FLOAT_MULT** | `(unique, 0x10000234, 4)` | `(unique, 0x10000220, 4), (unique, 0x10000220, 4)` | Floating-point multiplication |
| | | | | | |
| 204 | `0x442b48` | **FLOAT_ADD** | `(unique, 0x10000238, 4)` | `(unique, 0x10000234, 4), (unique, 0x10000258, 4)` | Floating-point addition |
| | | | | | |
| 205 | `0x442b4a` | **FLOAT_SQRT** | `(unique, 0x10000240, 4)` | `(unique, 0x10000238, 4)` | Floating-point square root |
| | | | | | |
| 206 | `0x442b5c` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000240, 4), (const, 0x42c80000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 207 | `0x442b5f` | **CBRANCH** | `` | `(ram, 0x442b84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x442b61` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a8b0, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 209 | `0x442b68` | **CBRANCH** | `` | `(ram, 0x442c7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x442b73` | **COPY** | `(ram, 0x96a8b0, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x442b7a` | **COPY** | `(ram, 0x96a8ac, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x442b7f` | **BRANCH** | `` | `(ram, 0x442c7c, 1)` | Unconditional jump to target address |
| | | | | | |
| 213 | `0x442b90` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000240, 4), (const, 0x42aa0000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 214 | `0x442b93` | **CBRANCH** | `` | `(ram, 0x442bc8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x442b9b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0x96ab24, 4), (const, 0x42aa0000, 4)` | Floating-point less-than |
| 216 | `0x442b9b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(ram, 0x96ab24, 4), (const, 0x42aa0000, 4)` | Floating-point equality comparison |
| | | | | | |
| 217 | `0x442ba3` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 218 | `0x442ba6` | **CBRANCH** | `` | `(ram, 0x442bc8, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x442bb5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100008a1, 4), (const, 0x0,...` | Direct function call |
| 220 | `0x442bb5` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x442bb5` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x442bb5` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x442bb5` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x442bb5` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x442bb5` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x442bb5` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x442bb5` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x442bb5` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x442bb5` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x442bb5` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x442bb5` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x442bb5` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x442bb5` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x442bb5` | **INDIRECT** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x442bb5` | **INDIRECT** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x442bb5` | **INDIRECT** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x442bb5` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x442bb5` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x442bb5` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x442bb5` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x442bb5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x442bb5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x442bb5` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x442bb5` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x442bb5` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x442bb5` | **INDIRECT** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x442bb5` | **INDIRECT** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x442bb5` | **INDIRECT** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x442bb5` | **INDIRECT** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x442bb5` | **INDIRECT** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x442bb5` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x442bb5` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x442bb5` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x442bb5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x442bb5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x442bb5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x442bb5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x442bb5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x442bb5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x442bb5` | **COPY** | `(unique, 0x100008a1, 4)` | `(const, 0x859894, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 261 | `0x442bbb` | **CALL** | `` | `(ram, 0x588be0, 8), (register, 0x0, 4)` | Direct function call |
| 262 | `0x442bbb` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x442bbb` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x442bbb` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x442bbb` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x442bbb` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x442bbb` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x442bbb` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x442bbb` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x442bbb` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x442bbb` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x442bbb` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x442bbb` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x442bbb` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x442bbb` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x442bbb` | **INDIRECT** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x442bbb` | **INDIRECT** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x442bbb` | **INDIRECT** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x442bbb` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x442bbb` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x442bbb` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x442bbb` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x442bbb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x442bbb` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x442bbb` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x442bbb` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x442bbb` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x442bbb` | **INDIRECT** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x442bbb` | **INDIRECT** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x442bbb` | **INDIRECT** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x442bbb` | **INDIRECT** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x442bbb` | **INDIRECT** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x442bbb` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x442bbb` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x442bbb` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x442bbb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x442bbb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x442bbb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x442bbb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x442bbb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x442bbb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 302 | `0x442bc3` | **BRANCH** | `` | `(ram, 0x442c7c, 1)` | Unconditional jump to target address |
| | | | | | |
| 303 | `0x442bd4` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0x8a5e4c, 4), (unique, 0x10000240, 4)` | Floating-point less-than |
| | | | | | |
| 304 | `0x442bd7` | **CBRANCH** | `` | `(ram, 0x442c7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 305 | `0x442bdd` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0x96a8b8, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 306 | `0x442be4` | **CBRANCH** | `` | `(ram, 0x442c7c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 307 | `0x442bf0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0x96ab24, 4), (ram, 0x8a5e4c, 4)` | Floating-point less-than |
| 308 | `0x442bf0` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(ram, 0x96ab24, 4), (ram, 0x8a5e4c, 4)` | Floating-point equality comparison |
| | | | | | |
| 309 | `0x442bf8` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 310 | `0x442bfb` | **CBRANCH** | `` | `(ram, 0x442c37, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x442c09` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(ram, 0x96a8b4, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 312 | `0x442c09` | **CBRANCH** | `` | `(ram, 0x442c7c, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 313 | `0x442c18` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x1000089d, 4), (const, 0x0,...` | Direct function call |
| 314 | `0x442c18` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x442c18` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x442c18` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x442c18` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x442c18` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x442c18` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x442c18` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x442c18` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x442c18` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x442c18` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x442c18` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x442c18` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x442c18` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x442c18` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x442c18` | **INDIRECT** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x442c18` | **INDIRECT** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x442c18` | **INDIRECT** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x442c18` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x442c18` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x442c18` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x442c18` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x442c18` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x442c18` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x442c18` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x442c18` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x442c18` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x442c18` | **INDIRECT** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x442c18` | **INDIRECT** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x442c18` | **INDIRECT** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x442c18` | **INDIRECT** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x442c18` | **INDIRECT** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x442c18` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x442c18` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x442c18` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x442c18` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x442c18` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x442c18` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x442c18` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x442c18` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x442c18` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x442c18` | **COPY** | `(unique, 0x1000089d, 4)` | `(const, 0x85988c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 355 | `0x442c1e` | **CALL** | `` | `(ram, 0x588be0, 8), (register, 0x0, 4)` | Direct function call |
| 356 | `0x442c1e` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x442c1e` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x442c1e` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x442c1e` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x442c1e` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x442c1e` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x442c1e` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x442c1e` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x442c1e` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x442c1e` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x442c1e` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x442c1e` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x442c1e` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x442c1e` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x442c1e` | **INDIRECT** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x442c1e` | **INDIRECT** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x442c1e` | **INDIRECT** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x442c1e` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x442c1e` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x442c1e` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x442c1e` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x442c1e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x442c1e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x442c1e` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x442c1e` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x442c1e` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x442c1e` | **INDIRECT** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x442c1e` | **INDIRECT** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x442c1e` | **INDIRECT** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x442c1e` | **INDIRECT** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x442c1e` | **INDIRECT** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x442c1e` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x442c1e` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x442c1e` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x442c1e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x442c1e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x442c1e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x442c1e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x442c1e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x442c1e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 396 | `0x442c29` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3a98, 4)` | Integer addition |
| | | | | | |
| 397 | `0x442c35` | **BRANCH** | `` | `(ram, 0x442c6e, 1)` | Unconditional jump to target address |
| | | | | | |
| 398 | `0x442c42` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(ram, 0x96a8b4, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 399 | `0x442c42` | **CBRANCH** | `` | `(ram, 0x442c7c, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 400 | `0x442c51` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000899, 4), (const, 0x0,...` | Direct function call |
| 401 | `0x442c51` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x442c51` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x442c51` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x442c51` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x442c51` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x442c51` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x442c51` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x442c51` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x442c51` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x442c51` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x442c51` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x442c51` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x442c51` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x442c51` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x442c51` | **INDIRECT** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x442c51` | **INDIRECT** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x442c51` | **INDIRECT** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x442c51` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x442c51` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x442c51` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x442c51` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x442c51` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x442c51` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x442c51` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x442c51` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x442c51` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x442c51` | **INDIRECT** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x442c51` | **INDIRECT** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x442c51` | **INDIRECT** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x442c51` | **INDIRECT** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x442c51` | **INDIRECT** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x442c51` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x442c51` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x442c51` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x442c51` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x442c51` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x442c51` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x442c51` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x442c51` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x442c51` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x442c51` | **COPY** | `(unique, 0x10000899, 4)` | `(const, 0x859884, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 442 | `0x442c57` | **CALL** | `` | `(ram, 0x588be0, 8), (register, 0x0, 4)` | Direct function call |
| 443 | `0x442c57` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x442c57` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x442c57` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x442c57` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x442c57` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x442c57` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x442c57` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x442c57` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x442c57` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x442c57` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x442c57` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x442c57` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x442c57` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x442c57` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x442c57` | **INDIRECT** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x442c57` | **INDIRECT** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x442c57` | **INDIRECT** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x442c57` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x442c57` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x442c57` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x442c57` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x442c57` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x442c57` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x442c57` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x442c57` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x442c57` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x442c57` | **INDIRECT** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x442c57` | **INDIRECT** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x442c57` | **INDIRECT** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x442c57` | **INDIRECT** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x442c57` | **INDIRECT** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x442c57` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x442c57` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x442c57` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x442c57` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x442c57` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x442c57` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x442c57` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x442c57` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x442c57` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 483 | `0x442c62` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (const, 0xea60, 4)` | Integer addition |
| | | | | | |
| 484 | `0x442c6e` | **MULTIEQUAL** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (ram, 0x8a5e48, 1)` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x442c6e` | **MULTIEQUAL** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (ram, 0x8a5e49, 1)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x442c6e` | **MULTIEQUAL** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (ram, 0x8a5e4a, 1)` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x442c6e` | **MULTIEQUAL** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (ram, 0x8a5e4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x442c6e` | **MULTIEQUAL** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x442c6e` | **MULTIEQUAL** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (ram, 0x9690c0, 1)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x442c6e` | **MULTIEQUAL** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (ram, 0x96a840, 4)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x442c6e` | **MULTIEQUAL** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (ram, 0x96a8ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x442c6e` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x442c6e` | **MULTIEQUAL** | `(ram, 0x96a8b4, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x442c6e` | **MULTIEQUAL** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (ram, 0x96a8b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x442c6e` | **MULTIEQUAL** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (ram, 0x96a9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x442c6e` | **MULTIEQUAL** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (ram, 0x96a9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x442c6e` | **MULTIEQUAL** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (ram, 0x96a9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x442c6e` | **MULTIEQUAL** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (ram, 0xa4325c, 1)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x442c6e` | **MULTIEQUAL** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (ram, 0xa4325d, 1)` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x442c6e` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x442c6e` | **MULTIEQUAL** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (ram, 0xb6f079, 1)` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x442c6e` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x442c6e` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x442c6e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x442c6e` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x442c6e` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x442c6e` | **MULTIEQUAL** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (ram, 0xb7cd9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x442c6e` | **MULTIEQUAL** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x442c6e` | **MULTIEQUAL** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (ram, 0xb7ce74, 1)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x442c6e` | **MULTIEQUAL** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (ram, 0xb7cee9, 1)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x442c6e` | **MULTIEQUAL** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (ram, 0xb7ceea, 1)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x442c6e` | **MULTIEQUAL** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (ram, 0xb7ceec, 1)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x442c6e` | **MULTIEQUAL** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (ram, 0xb7ceee, 2)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x442c6e` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x442c6e` | **MULTIEQUAL** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x442c6e` | **MULTIEQUAL** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (ram, 0xc0ec23, 1)` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x442c6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x442c6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x442c6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x442c6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x442c6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x442c6e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 523 | `0x442c76` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x96a8b8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 524 | `0x442c7c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8a5e50, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 525 | `0x442c7c` | **MULTIEQUAL** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (ram, 0x8a5e48, 1), (ram, 0x8a5e48, 1...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x442c7c` | **MULTIEQUAL** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (ram, 0x8a5e49, 1), (ram, 0x8a5e49, 1...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x442c7c` | **MULTIEQUAL** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (ram, 0x8a5e4a, 1), (ram, 0x8a5e4a, 1...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x442c7c` | **MULTIEQUAL** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (ram, 0x8a5e4c, 4), (ram, 0x8a5e4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x442c7c` | **MULTIEQUAL** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x442c7c` | **MULTIEQUAL** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (ram, 0x9690c0, 1), (ram, 0x9690c0, 1...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x442c7c` | **MULTIEQUAL** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (ram, 0x96a840, 4), (ram, 0x96a840, 4...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x442c7c` | **MULTIEQUAL** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (ram, 0x96a8ac, 4), (ram, 0x96a8ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x442c7c` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x442c7c` | **MULTIEQUAL** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (ram, 0x96a8b4, 4), (ram, 0x96a8b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x442c7c` | **MULTIEQUAL** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (ram, 0x96a8b8, 4), (ram, 0x96a8b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x442c7c` | **MULTIEQUAL** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (ram, 0x96a9ac, 4), (ram, 0x96a9ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x442c7c` | **MULTIEQUAL** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (ram, 0x96a9b0, 4), (ram, 0x96a9b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x442c7c` | **MULTIEQUAL** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (ram, 0x96a9b4, 4), (ram, 0x96a9b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x442c7c` | **MULTIEQUAL** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (ram, 0xa4325c, 1), (ram, 0xa4325c, 1...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x442c7c` | **MULTIEQUAL** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (ram, 0xa4325d, 1), (ram, 0xa4325d, 1...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x442c7c` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1), (ram, 0xb5f852, 1...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x442c7c` | **MULTIEQUAL** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (ram, 0xb6f079, 1), (ram, 0xb6f079, 1...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x442c7c` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4), (ram, 0xb6f154, 4...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x442c7c` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x442c7c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x442c7c` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x442c7c` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x442c7c` | **MULTIEQUAL** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (ram, 0xb7cd9c, 4), (ram, 0xb7cd9c, 4...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x442c7c` | **MULTIEQUAL** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x442c7c` | **MULTIEQUAL** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (ram, 0xb7ce74, 1), (ram, 0xb7ce74, 1...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x442c7c` | **MULTIEQUAL** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (ram, 0xb7cee9, 1), (ram, 0xb7cee9, 1...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x442c7c` | **MULTIEQUAL** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (ram, 0xb7ceea, 1), (ram, 0xb7ceea, 1...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x442c7c` | **MULTIEQUAL** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (ram, 0xb7ceec, 1), (ram, 0xb7ceec, 1...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x442c7c` | **MULTIEQUAL** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (ram, 0xb7ceee, 2), (ram, 0xb7ceee, 2...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x442c7c` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x442c7c` | **MULTIEQUAL** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x442c7c` | **MULTIEQUAL** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (ram, 0xc0ec23, 1), (ram, 0xc0ec23, 1...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x442c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x442c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x442c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x442c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x442c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x442c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 564 | `0x442c83` | **CBRANCH** | `` | `(ram, 0x442c9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 565 | `0x442c83` | **COPY** | `(unique, 0x10000925, 4)` | `(unique, 0x10000240, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 566 | `0x442c8b` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(ram, 0x96a8b4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 567 | `0x442c8b` | **CBRANCH** | `` | `(ram, 0x442c9f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 568 | `0x442c93` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7530, 4)` | Integer addition |
| | | | | | |
| 569 | `0x442ca8` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 570 | `0x442ca8` | **MULTIEQUAL** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (ram, 0x8a5e48, 1), (ram, 0x8a5e48, 1...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x442ca8` | **MULTIEQUAL** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (ram, 0x8a5e49, 1), (ram, 0x8a5e49, 1...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x442ca8` | **MULTIEQUAL** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (ram, 0x8a5e4a, 1), (ram, 0x8a5e4a, 1...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x442ca8` | **MULTIEQUAL** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (ram, 0x8a5e4c, 4), (ram, 0x8a5e4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x442ca8` | **MULTIEQUAL** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x442ca8` | **MULTIEQUAL** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (ram, 0x9690c0, 1), (ram, 0x9690c0, 1...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x442ca8` | **MULTIEQUAL** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (ram, 0x96a840, 4), (ram, 0x96a840, 4...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x442ca8` | **MULTIEQUAL** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (ram, 0x96a8ac, 4), (ram, 0x96a8ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x442ca8` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x442ca8` | **MULTIEQUAL** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (ram, 0x96a8b4, 4), (ram, 0x96a8b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x442ca8` | **MULTIEQUAL** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (ram, 0x96a8b8, 4), (ram, 0x96a8b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x442ca8` | **MULTIEQUAL** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (ram, 0x96a9ac, 4), (ram, 0x96a9ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x442ca8` | **MULTIEQUAL** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (ram, 0x96a9b0, 4), (ram, 0x96a9b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x442ca8` | **MULTIEQUAL** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (ram, 0x96a9b4, 4), (ram, 0x96a9b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x442ca8` | **MULTIEQUAL** | `(ram, 0x96ab24, 4)` | `(unique, 0x10000921, 4), (unique, 0x10000925, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x442ca8` | **MULTIEQUAL** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (ram, 0xa4325c, 1), (ram, 0xa4325c, 1...` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x442ca8` | **MULTIEQUAL** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (ram, 0xa4325d, 1), (ram, 0xa4325d, 1...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x442ca8` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1), (ram, 0xb5f852, 1...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x442ca8` | **MULTIEQUAL** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (ram, 0xb6f079, 1), (ram, 0xb6f079, 1...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x442ca8` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4), (ram, 0xb6f154, 4...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x442ca8` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x442ca8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x442ca8` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x442ca8` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x442ca8` | **MULTIEQUAL** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (ram, 0xb7cd9c, 4), (ram, 0xb7cd9c, 4...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x442ca8` | **MULTIEQUAL** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x442ca8` | **MULTIEQUAL** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (ram, 0xb7ce74, 1), (ram, 0xb7ce74, 1...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x442ca8` | **MULTIEQUAL** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (ram, 0xb7cee9, 1), (ram, 0xb7cee9, 1...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x442ca8` | **MULTIEQUAL** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (ram, 0xb7ceea, 1), (ram, 0xb7ceea, 1...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x442ca8` | **MULTIEQUAL** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (ram, 0xb7ceec, 1), (ram, 0xb7ceec, 1...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x442ca8` | **MULTIEQUAL** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (ram, 0xb7ceee, 2), (ram, 0xb7ceee, 2...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x442ca8` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x442ca8` | **MULTIEQUAL** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x442ca8` | **MULTIEQUAL** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (ram, 0xc0ec23, 1), (ram, 0xc0ec23, 1...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x442ca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x442ca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x442ca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x442ca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x442ca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x442ca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 610 | `0x442cb0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x442cb0` | **MULTIEQUAL** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (ram, 0x8a5e48, 1)` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x442cb0` | **MULTIEQUAL** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (ram, 0x8a5e49, 1)` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x442cb0` | **MULTIEQUAL** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (ram, 0x8a5e4a, 1)` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x442cb0` | **MULTIEQUAL** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (ram, 0x8a5e4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x442cb0` | **MULTIEQUAL** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4)` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x442cb0` | **MULTIEQUAL** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (ram, 0x9690c0, 1)` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x442cb0` | **MULTIEQUAL** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (ram, 0x96a840, 4)` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x442cb0` | **MULTIEQUAL** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (ram, 0x96a8ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x442cb0` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x442cb0` | **MULTIEQUAL** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (ram, 0x96a8b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x442cb0` | **MULTIEQUAL** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (ram, 0x96a8b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x442cb0` | **MULTIEQUAL** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (ram, 0x96a9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x442cb0` | **MULTIEQUAL** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (ram, 0x96a9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x442cb0` | **MULTIEQUAL** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (ram, 0x96a9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x442cb0` | **MULTIEQUAL** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (ram, 0x96ab24, 4)` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x442cb0` | **MULTIEQUAL** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (ram, 0xa4325c, 1)` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x442cb0` | **MULTIEQUAL** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (ram, 0xa4325d, 1)` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x442cb0` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x442cb0` | **MULTIEQUAL** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (ram, 0xb6f079, 1)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x442cb0` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x442cb0` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x442cb0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x442cb0` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x442cb0` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x442cb0` | **MULTIEQUAL** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (ram, 0xb7cd9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x442cb0` | **MULTIEQUAL** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x442cb0` | **MULTIEQUAL** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (ram, 0xb7ce74, 1)` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x442cb0` | **MULTIEQUAL** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (ram, 0xb7cee9, 1)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x442cb0` | **MULTIEQUAL** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (ram, 0xb7ceea, 1)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x442cb0` | **MULTIEQUAL** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (ram, 0xb7ceec, 1)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x442cb0` | **MULTIEQUAL** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (ram, 0xb7ceee, 2)` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x442cb0` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x442cb0` | **MULTIEQUAL** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (ram, 0xbaadc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x442cb0` | **MULTIEQUAL** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (ram, 0xc0ec23, 1)` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x442cb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x442cb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x442cb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x442cb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x442cb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x442cb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 651 | `0x442cb2` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x1c, 4), (const, 0x190, 4)` | Integer multiplication |
| | | | | | |
| 652 | `0x442cb8` | **PTRSUB** | `(unique, 0x100008a5, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 653 | `0x442cb8` | **INT_MULT** | `(unique, 0x100008b9, 4)` | `(register, 0x1c, 4), (const, 0x64, 4)` | Integer multiplication |
| 654 | `0x442cb8` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100008a5, 4), (unique, 0x100008b9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 655 | `0x442cbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 656 | `0x442cc0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 657 | `0x442cc2` | **CBRANCH** | `` | `(ram, 0x442d8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 658 | `0x442cc8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100008a9, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 659 | `0x442cc8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 660 | `0x442cc8` | **PTRSUB** | `(unique, 0x100008a9, 4)` | `(const, 0x0, 4), (const, 0xb7ce74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 661 | `0x442cce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 662 | `0x442cd0` | **CBRANCH** | `` | `(ram, 0x442d8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 663 | `0x442cdf` | **CALL** | `` | `(ram, 0x6819d0, 8)` | Direct function call |
| 664 | `0x442cdf` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x442cdf` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x442cdf` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x442cdf` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x442cdf` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x442cdf` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x442cdf` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x442cdf` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x442cdf` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x442cdf` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x442cdf` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x442cdf` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x442cdf` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x442cdf` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x442cdf` | **INDIRECT** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x442cdf` | **INDIRECT** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x442cdf` | **INDIRECT** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x442cdf` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x442cdf` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x442cdf` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x442cdf` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x442cdf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x442cdf` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x442cdf` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x442cdf` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x442cdf` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x442cdf` | **INDIRECT** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x442cdf` | **INDIRECT** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x442cdf` | **INDIRECT** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x442cdf` | **INDIRECT** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x442cdf` | **INDIRECT** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x442cdf` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x442cdf` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x442cdf` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x442cdf` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x442cdf` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x442cdf` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x442cdf` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x442cdf` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x442cdf` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 704 | `0x442ce4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 705 | `0x442ce6` | **INT_ADD** | `(unique, 0x10000961, 4)` | `(unique, 0x17200, 4), (const, 0x530, 4)` | Integer addition |
| 706 | `0x442ce6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 707 | `0x442ce6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000961, 4)` | Type cast without changing bit representation |
| | | | | | |
| 708 | `0x442cec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| | | | | | |
| 709 | `0x442cef` | **CBRANCH** | `` | `(ram, 0x442cff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 710 | `0x442cf1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| | | | | | |
| 711 | `0x442cf4` | **CBRANCH** | `` | `(ram, 0x442d1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 712 | `0x442cf6` | **INT_ADD** | `(unique, 0x10000965, 4)` | `(unique, 0x17200, 4), (const, 0x478, 4)` | Integer addition |
| 713 | `0x442cf6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 714 | `0x442cf6` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 715 | `0x442cf6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 716 | `0x442cf6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000965, 4)` | Type cast without changing bit representation |
| | | | | | |
| 717 | `0x442cfd` | **CBRANCH** | `` | `(ram, 0x442d1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 718 | `0x442cff` | **CALL** | `` | `(ram, 0x60a070, 8)` | Direct function call |
| 719 | `0x442cff` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x442cff` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x442cff` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x442cff` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x442cff` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x442cff` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x442cff` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x442cff` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x442cff` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x442cff` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x442cff` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x442cff` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x442cff` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x442cff` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x442cff` | **INDIRECT** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x442cff` | **INDIRECT** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x442cff` | **INDIRECT** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x442cff` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x442cff` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x442cff` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x442cff` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x442cff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x442cff` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x442cff` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x442cff` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x442cff` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x442cff` | **INDIRECT** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x442cff` | **INDIRECT** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x442cff` | **INDIRECT** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x442cff` | **INDIRECT** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x442cff` | **INDIRECT** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x442cff` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x442cff` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x442cff` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x442cff` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x442cff` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x442cff` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x442cff` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x442cff` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x442cff` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 759 | `0x442d06` | **CALL** | `` | `(ram, 0x56e580, 8)` | Direct function call |
| 760 | `0x442d06` | **INDIRECT** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x442d06` | **INDIRECT** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x442d06` | **INDIRECT** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x442d06` | **INDIRECT** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x442d06` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x442d06` | **INDIRECT** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x442d06` | **INDIRECT** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x442d06` | **INDIRECT** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x442d06` | **INDIRECT** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x442d06` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x442d06` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x442d06` | **INDIRECT** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x442d06` | **INDIRECT** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x442d06` | **INDIRECT** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x442d06` | **INDIRECT** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x442d06` | **INDIRECT** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x442d06` | **INDIRECT** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x442d06` | **INDIRECT** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x442d06` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x442d06` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x442d06` | **INDIRECT** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x442d06` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x442d06` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x442d06` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x442d06` | **INDIRECT** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x442d06` | **INDIRECT** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x442d06` | **INDIRECT** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x442d06` | **INDIRECT** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x442d06` | **INDIRECT** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x442d06` | **INDIRECT** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x442d06` | **INDIRECT** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x442d06` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x442d06` | **INDIRECT** | `(ram, 0xbaadc0, 1)` | `(ram, 0xbaadc0, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x442d06` | **INDIRECT** | `(ram, 0xc0ec23, 1)` | `(ram, 0xc0ec23, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x442d06` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x442d06` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x442d06` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x442d06` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x442d06` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x442d06` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 800 | `0x442d11` | **COPY** | `(ram, 0x96a8b0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 801 | `0x442d18` | **COPY** | `(ram, 0x96a8ac, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 802 | `0x442d1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 803 | `0x442d1e` | **MULTIEQUAL** | `(ram, 0x8a5e48, 1)` | `(ram, 0x8a5e48, 1), (ram, 0x8a5e48, 1), (ram, 0x8a5e48, 1)` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x442d1e` | **MULTIEQUAL** | `(ram, 0x8a5e49, 1)` | `(ram, 0x8a5e49, 1), (ram, 0x8a5e49, 1), (ram, 0x8a5e49, 1)` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x442d1e` | **MULTIEQUAL** | `(ram, 0x8a5e4a, 1)` | `(ram, 0x8a5e4a, 1), (ram, 0x8a5e4a, 1), (ram, 0x8a5e4a, 1)` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x442d1e` | **MULTIEQUAL** | `(ram, 0x8a5e4c, 4)` | `(ram, 0x8a5e4c, 4), (ram, 0x8a5e4c, 4), (ram, 0x8a5e4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x442d1e` | **MULTIEQUAL** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4)` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x442d1e` | **MULTIEQUAL** | `(ram, 0x9690c0, 1)` | `(ram, 0x9690c0, 1), (ram, 0x9690c0, 1), (ram, 0x9690c0, 1)` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x442d1e` | **MULTIEQUAL** | `(ram, 0x96a840, 4)` | `(ram, 0x96a840, 4), (ram, 0x96a840, 4), (ram, 0x96a840, 4)` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x442d1e` | **MULTIEQUAL** | `(ram, 0x96a8ac, 4)` | `(ram, 0x96a8ac, 4), (ram, 0x96a8ac, 4), (ram, 0x96a8ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x442d1e` | **MULTIEQUAL** | `(ram, 0x96a8b0, 1)` | `(ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1), (ram, 0x96a8b0, 1)` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x442d1e` | **MULTIEQUAL** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (ram, 0x96a8b4, 4), (ram, 0x96a8b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x442d1e` | **MULTIEQUAL** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (ram, 0x96a8b8, 4), (ram, 0x96a8b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 814 | `0x442d1e` | **MULTIEQUAL** | `(ram, 0x96a9ac, 4)` | `(ram, 0x96a9ac, 4), (ram, 0x96a9ac, 4), (ram, 0x96a9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x442d1e` | **MULTIEQUAL** | `(ram, 0x96a9b0, 4)` | `(ram, 0x96a9b0, 4), (ram, 0x96a9b0, 4), (ram, 0x96a9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 816 | `0x442d1e` | **MULTIEQUAL** | `(ram, 0x96a9b4, 4)` | `(ram, 0x96a9b4, 4), (ram, 0x96a9b4, 4), (ram, 0x96a9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x442d1e` | **MULTIEQUAL** | `(ram, 0x96ab24, 4)` | `(ram, 0x96ab24, 4), (ram, 0x96ab24, 4), (ram, 0x96ab24, 4)` | SSA phi-node: merge values from multiple contro... |
| 818 | `0x442d1e` | **MULTIEQUAL** | `(ram, 0xa4325c, 1)` | `(ram, 0xa4325c, 1), (ram, 0xa4325c, 1), (ram, 0xa4325c, 1)` | SSA phi-node: merge values from multiple contro... |
| 819 | `0x442d1e` | **MULTIEQUAL** | `(ram, 0xa4325d, 1)` | `(ram, 0xa4325d, 1), (ram, 0xa4325d, 1), (ram, 0xa4325d, 1)` | SSA phi-node: merge values from multiple contro... |
| 820 | `0x442d1e` | **MULTIEQUAL** | `(ram, 0xb5f852, 1)` | `(ram, 0xb5f852, 1), (ram, 0xb5f852, 1), (ram, 0xb5f852, 1)` | SSA phi-node: merge values from multiple contro... |
| 821 | `0x442d1e` | **MULTIEQUAL** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (ram, 0xb6f079, 1), (ram, 0xb6f079, 1)` | SSA phi-node: merge values from multiple contro... |
| 822 | `0x442d1e` | **MULTIEQUAL** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (ram, 0xb6f154, 4), (ram, 0xb6f154, 4)` | SSA phi-node: merge values from multiple contro... |
| 823 | `0x442d1e` | **MULTIEQUAL** | `(ram, 0xb7cb78, 4)` | `(ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4), (ram, 0xb7cb78, 4)` | SSA phi-node: merge values from multiple contro... |
| 824 | `0x442d1e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 825 | `0x442d1e` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 826 | `0x442d1e` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 827 | `0x442d1e` | **MULTIEQUAL** | `(ram, 0xb7cd9c, 4)` | `(ram, 0xb7cd9c, 4), (ram, 0xb7cd9c, 4), (ram, 0xb7cd9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 828 | `0x442d1e` | **MULTIEQUAL** | `(ram, 0xb7ce50, 4)` | `(ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4), (ram, 0xb7ce50, 4)` | SSA phi-node: merge values from multiple contro... |
| 829 | `0x442d1e` | **MULTIEQUAL** | `(ram, 0xb7ce74, 1)` | `(ram, 0xb7ce74, 1), (ram, 0xb7ce74, 1), (ram, 0xb7ce74, 1)` | SSA phi-node: merge values from multiple contro... |
| 830 | `0x442d1e` | **MULTIEQUAL** | `(ram, 0xb7cee9, 1)` | `(ram, 0xb7cee9, 1), (ram, 0xb7cee9, 1), (ram, 0xb7cee9, 1)` | SSA phi-node: merge values from multiple contro... |
| 831 | `0x442d1e` | **MULTIEQUAL** | `(ram, 0xb7ceea, 1)` | `(ram, 0xb7ceea, 1), (ram, 0xb7ceea, 1), (ram, 0xb7ceea, 1)` | SSA phi-node: merge values from multiple contro... |
| 832 | `0x442d1e` | **MULTIEQUAL** | `(ram, 0xb7ceec, 1)` | `(ram, 0xb7ceec, 1), (ram, 0xb7ceec, 1), (ram, 0xb7ceec, 1)` | SSA phi-node: merge values from multiple contro... |
| 833 | `0x442d1e` | **MULTIEQUAL** | `(ram, 0xb7ceee, 2)` | `(ram, 0xb7ceee, 2), (ram, 0xb7ceee, 2), (ram, 0xb7ceee, 2)` | SSA phi-node: merge values from multiple contro... |
| 834 | `0x442d1e` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)