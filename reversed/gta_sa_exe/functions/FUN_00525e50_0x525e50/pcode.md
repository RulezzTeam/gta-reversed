_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00525e50`

> **Function:** `FUN_00525e50` | **Entry:** `0x525e50` | **Total ops:** 1866

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_005404a0` | `0x5404a0` | — | [method.md](../FUN_005404a0_0x5404a0/method.md) | No |
| `FUN_005132d0` | `0x5132d0` | — | [method.md](../FUN_005132d0_0x5132d0/method.md) | No |
| `FUN_00513220` | `0x513220` | — | [method.md](../FUN_00513220_0x513220/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_00822130` | `0x822130` | — | [method.md](../FUN_00822130_0x822130/method.md) | No |
| `FUN_00541040` | `0x541040` | — | [method.md](../FUN_00541040_0x541040/method.md) | No |
| `FUN_0056ba00` | `0x56ba00` | — | [method.md](../FUN_0056ba00_0x56ba00/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_00588be0` | `0x588be0` | — | [method.md](../FUN_00588be0_0x588be0/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_005245b0` | `0x5245b0` | — | [method.md](../FUN_005245b0_0x5245b0/method.md) | No |
| `FUN_00522d40` | `0x522d40` | — | [method.md](../FUN_00522d40_0x522d40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| float | float | — |
| undefined4 * | undefined4 | — |
| short | short | — |
| uint | uint | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x525e57` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x525e5c` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 2 | `0x525e5c` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x525e5c` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x525e5c` | **INDIRECT** | `(ram, 0x8cc5e4, 4)` | `(ram, 0x8cc5e4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x525e5c` | **INDIRECT** | `(ram, 0x8cc5e8, 4)` | `(ram, 0x8cc5e8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x525e5c` | **INDIRECT** | `(ram, 0x8cc5ec, 4)` | `(ram, 0x8cc5ec, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x525e5c` | **INDIRECT** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x525e5c` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x525e5c` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x525e5c` | **INDIRECT** | `(ram, 0xb6ec24, 4)` | `(ram, 0xb6ec24, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x525e5c` | **INDIRECT** | `(ram, 0xb6ec28, 4)` | `(ram, 0xb6ec28, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x525e5c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x525e5c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x525e5c` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x525e5c` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x525e5c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x525e5c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x525e5c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x525e5c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x525e5c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x525e5c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x525e5c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x525e5c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x525e5c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x525e66` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5404a0, 8)` | Direct function call |
| 26 | `0x525e66` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x525e66` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x525e66` | **INDIRECT** | `(ram, 0x8cc5e4, 4)` | `(ram, 0x8cc5e4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x525e66` | **INDIRECT** | `(ram, 0x8cc5e8, 4)` | `(ram, 0x8cc5e8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x525e66` | **INDIRECT** | `(ram, 0x8cc5ec, 4)` | `(ram, 0x8cc5ec, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x525e66` | **INDIRECT** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x525e66` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x525e66` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x525e66` | **INDIRECT** | `(ram, 0xb6ec24, 4)` | `(ram, 0xb6ec24, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x525e66` | **INDIRECT** | `(ram, 0xb6ec28, 4)` | `(ram, 0xb6ec28, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x525e66` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x525e66` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x525e66` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x525e66` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x525e66` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x525e66` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x525e66` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x525e66` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x525e66` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x525e66` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x525e66` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x525e66` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x525e66` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x525e6b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x525e6d` | **CBRANCH** | `` | `(ram, 0x525e87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x525e77` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8a5e50, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x525e79` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 53 | `0x525e7c` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 54 | `0x525e7d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 55 | `0x525e85` | **BRANCH** | `` | `(ram, 0x525eb1, 1)` | Unconditional jump to target address |
| | | | | | |
| 56 | `0x525e89` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x1, 4)` | Direct function call |
| 57 | `0x525e89` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x525e89` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x525e89` | **INDIRECT** | `(ram, 0x8cc5e4, 4)` | `(ram, 0x8cc5e4, 4), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x525e89` | **INDIRECT** | `(ram, 0x8cc5e8, 4)` | `(ram, 0x8cc5e8, 4), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x525e89` | **INDIRECT** | `(ram, 0x8cc5ec, 4)` | `(ram, 0x8cc5ec, 4), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x525e89` | **INDIRECT** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x525e89` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x525e89` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x525e89` | **INDIRECT** | `(ram, 0xb6ec24, 4)` | `(ram, 0xb6ec24, 4), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x525e89` | **INDIRECT** | `(ram, 0xb6ec28, 4)` | `(ram, 0xb6ec28, 4), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x525e89` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x525e89` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x525e89` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x525e89` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x525e89` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x525e89` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x525e89` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x525e89` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x525e89` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x525e89` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x525e89` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x525e89` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x525e89` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x525e93` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5404a0, 8)` | Direct function call |
| 81 | `0x525e93` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0xfac, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x525e93` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0xfac, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x525e93` | **INDIRECT** | `(ram, 0x8cc5e4, 4)` | `(ram, 0x8cc5e4, 4), (const, 0xfac, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x525e93` | **INDIRECT** | `(ram, 0x8cc5e8, 4)` | `(ram, 0x8cc5e8, 4), (const, 0xfac, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x525e93` | **INDIRECT** | `(ram, 0x8cc5ec, 4)` | `(ram, 0x8cc5ec, 4), (const, 0xfac, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x525e93` | **INDIRECT** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (const, 0xfac, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x525e93` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0xfac, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x525e93` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0xfac, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x525e93` | **INDIRECT** | `(ram, 0xb6ec24, 4)` | `(ram, 0xb6ec24, 4), (const, 0xfac, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x525e93` | **INDIRECT** | `(ram, 0xb6ec28, 4)` | `(ram, 0xb6ec28, 4), (const, 0xfac, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x525e93` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xfac, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x525e93` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfac, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x525e93` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xfac, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x525e93` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xfac, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x525e93` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xfac, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x525e93` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xfac, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x525e93` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xfac, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x525e93` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xfac, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x525e93` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xfac, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x525e93` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xfac, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x525e93` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xfac, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x525e93` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xfac, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x525e93` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xfac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x525e98` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 105 | `0x525e9a` | **CBRANCH** | `` | `(ram, 0x525eb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x525ea4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8a5e50, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x525ea7` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 108 | `0x525eaa` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 109 | `0x525eb1` | **MULTIEQUAL** | `(ram, 0x8a5e50, 4)` | `(register, 0x0, 4), (ram, 0x8a5e50, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x525eb1` | **MULTIEQUAL** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x525eb1` | **MULTIEQUAL** | `(ram, 0x8cc5e4, 4)` | `(ram, 0x8cc5e4, 4), (ram, 0x8cc5e4, 4), (ram, 0x8cc5e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x525eb1` | **MULTIEQUAL** | `(ram, 0x8cc5e8, 4)` | `(ram, 0x8cc5e8, 4), (ram, 0x8cc5e8, 4), (ram, 0x8cc5e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x525eb1` | **MULTIEQUAL** | `(ram, 0x8cc5ec, 4)` | `(ram, 0x8cc5ec, 4), (ram, 0x8cc5ec, 4), (ram, 0x8cc5ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x525eb1` | **MULTIEQUAL** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (ram, 0x8ccb80, 1), (ram, 0x8ccb80, 1)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x525eb1` | **MULTIEQUAL** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (ram, 0x96a8b4, 4), (ram, 0x96a8b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x525eb1` | **MULTIEQUAL** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (ram, 0x96a8b8, 4), (ram, 0x96a8b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x525eb1` | **MULTIEQUAL** | `(ram, 0xb6ec24, 4)` | `(ram, 0xb6ec24, 4), (ram, 0xb6ec24, 4), (ram, 0xb6ec24, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x525eb1` | **MULTIEQUAL** | `(ram, 0xb6ec28, 4)` | `(ram, 0xb6ec28, 4), (ram, 0xb6ec28, 4), (ram, 0xb6ec28, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x525eb1` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x525eb1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x525eb1` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x525eb1` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x525eb1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x525eb1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x525eb1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x525eb1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x525eb1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x525eb1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x525eb1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x525eb1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x525eb1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x525eb6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8a5e50, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x525eb8` | **CBRANCH** | `` | `(ram, 0x52673c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x525ebe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8a5e50, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 135 | `0x525ebf` | **CBRANCH** | `` | `(ram, 0x5266a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x525ec5` | **INT_ADD** | `(unique, 0x10000811, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 137 | `0x525ec5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbf060a9...` | Store value to memory address |
| 138 | `0x525ec5` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x525ec5` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x525ec5` | **INDIRECT** | `(ram, 0x8cc5e4, 4)` | `(ram, 0x8cc5e4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x525ec5` | **INDIRECT** | `(ram, 0x8cc5e8, 4)` | `(ram, 0x8cc5e8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x525ec5` | **INDIRECT** | `(ram, 0x8cc5ec, 4)` | `(ram, 0x8cc5ec, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x525ec5` | **INDIRECT** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x525ec5` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x525ec5` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x525ec5` | **INDIRECT** | `(ram, 0xb6ec24, 4)` | `(ram, 0xb6ec24, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x525ec5` | **INDIRECT** | `(ram, 0xb6ec28, 4)` | `(ram, 0xb6ec28, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x525ec5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x525ec5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x525ec5` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x525ec5` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x525ec5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000811, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x525ecf` | **INT_ADD** | `(unique, 0x10000815, 4)` | `(register, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 154 | `0x525ecf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 155 | `0x525ecf` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x525ecf` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x525ecf` | **INDIRECT** | `(ram, 0x8cc5e4, 4)` | `(ram, 0x8cc5e4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x525ecf` | **INDIRECT** | `(ram, 0x8cc5e8, 4)` | `(ram, 0x8cc5e8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x525ecf` | **INDIRECT** | `(ram, 0x8cc5ec, 4)` | `(ram, 0x8cc5ec, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x525ecf` | **INDIRECT** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x525ecf` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x525ecf` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x525ecf` | **INDIRECT** | `(ram, 0xb6ec24, 4)` | `(ram, 0xb6ec24, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x525ecf` | **INDIRECT** | `(ram, 0xb6ec28, 4)` | `(ram, 0xb6ec28, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x525ecf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x525ecf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x525ecf` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x525ecf` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x525ecf` | **COPY** | `(unique, 0x10000791, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 170 | `0x525ecf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000815, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x525ed5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| 172 | `0x525ed5` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000791, 4), (unique, 0x10000795, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x525ed5` | **MULTIEQUAL** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x525ed5` | **MULTIEQUAL** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x525ed5` | **MULTIEQUAL** | `(ram, 0x8cc5e4, 4)` | `(ram, 0x8cc5e4, 4), (ram, 0x8cc5e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x525ed5` | **MULTIEQUAL** | `(ram, 0x8cc5e8, 4)` | `(ram, 0x8cc5e8, 4), (ram, 0x8cc5e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x525ed5` | **MULTIEQUAL** | `(ram, 0x8cc5ec, 4)` | `(ram, 0x8cc5ec, 4), (ram, 0x8cc5ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x525ed5` | **MULTIEQUAL** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (ram, 0x8ccb80, 1)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x525ed5` | **MULTIEQUAL** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (ram, 0x96a8b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x525ed5` | **MULTIEQUAL** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (ram, 0x96a8b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x525ed5` | **MULTIEQUAL** | `(ram, 0xb6ec24, 4)` | `(ram, 0xb6ec24, 4), (ram, 0xb6ec24, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x525ed5` | **MULTIEQUAL** | `(ram, 0xb6ec28, 4)` | `(ram, 0xb6ec28, 4), (ram, 0xb6ec28, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x525ed5` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x525ed5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x525ed5` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x525ed5` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x525ed5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x525ed5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x525ed5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x525ed5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x525ed5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x525ed5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x525ed5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x525ed5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x525ed5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 196 | `0x525edd` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x10000819, 4), (const, 0x2, 4)` | Signed integer division |
| 197 | `0x525edd` | **CAST** | `(unique, 0x10000819, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x525edf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000d5, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 199 | `0x525edf` | **INT_AND** | `(unique, 0x100000d5, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 200 | `0x525ee2` | **CBRANCH** | `` | `(ram, 0x525efa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x525ee8` | **INT2FLOAT** | `(unique, 0x10000101, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 202 | `0x525eec` | **FLOAT_MULT** | `(unique, 0x100000dd, 4)` | `(unique, 0x10000101, 4), (const, 0x3e19999a, 4)` | Floating-point multiplication |
| | | | | | |
| 203 | `0x525ef2` | **INT_ADD** | `(unique, 0x10000821, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 204 | `0x525ef2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 205 | `0x525ef2` | **FLOAT_ADD** | `(unique, 0x100000e1, 4)` | `(unique, 0x100000dd, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 206 | `0x525ef2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000821, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x525ef8` | **BRANCH** | `` | `(ram, 0x525f0e, 1)` | Unconditional jump to target address |
| | | | | | |
| 208 | `0x525efe` | **INT2FLOAT** | `(unique, 0x100000f5, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 209 | `0x525f02` | **FLOAT_MULT** | `(unique, 0x100000ed, 4)` | `(unique, 0x100000f5, 4), (const, 0x3e19999a, 4)` | Floating-point multiplication |
| | | | | | |
| 210 | `0x525f08` | **INT_ADD** | `(unique, 0x1000081d, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 211 | `0x525f08` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 212 | `0x525f08` | **FLOAT_SUB** | `(unique, 0x100000e9, 4)` | `(unique, 0xa900, 4), (unique, 0x100000ed, 4)` | Floating-point subtraction |
| 213 | `0x525f08` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000081d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x525f0e` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x148, 4)` | Integer addition |
| 215 | `0x525f0e` | **MULTIEQUAL** | `(unique, 0x100000e5, 4)` | `(unique, 0x100000e1, 4), (unique, 0x100000e9, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 216 | `0x525f1d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 217 | `0x525f22` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 218 | `0x525f2a` | **CALL** | `` | `(ram, 0x5132d0, 8), (unique, 0x100000e5, 4), (unique, 0x7...` | Direct function call |
| 219 | `0x525f2a` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x525f2a` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x525f2a` | **INDIRECT** | `(ram, 0x8cc5e4, 4)` | `(ram, 0x8cc5e4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x525f2a` | **INDIRECT** | `(ram, 0x8cc5e8, 4)` | `(ram, 0x8cc5e8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x525f2a` | **INDIRECT** | `(ram, 0x8cc5ec, 4)` | `(ram, 0x8cc5ec, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x525f2a` | **INDIRECT** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x525f2a` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x525f2a` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x525f2a` | **INDIRECT** | `(ram, 0xb6ec24, 4)` | `(ram, 0xb6ec24, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x525f2a` | **INDIRECT** | `(ram, 0xb6ec28, 4)` | `(ram, 0xb6ec28, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x525f2a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x525f2a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x525f2a` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x525f2a` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x525f2a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x525f2a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x525f2a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x525f2a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x525f2a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x525f2a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x525f2a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x525f2a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x525f2a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 242 | `0x525f4a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x513220, 8), (stack, 0xffffffffffffffb0, 4), (stac...` | Direct function call |
| 243 | `0x525f4a` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x525f4a` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x525f4a` | **INDIRECT** | `(ram, 0x8cc5e4, 4)` | `(ram, 0x8cc5e4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x525f4a` | **INDIRECT** | `(ram, 0x8cc5e8, 4)` | `(ram, 0x8cc5e8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x525f4a` | **INDIRECT** | `(ram, 0x8cc5ec, 4)` | `(ram, 0x8cc5ec, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x525f4a` | **INDIRECT** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x525f4a` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x525f4a` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x525f4a` | **INDIRECT** | `(ram, 0xb6ec24, 4)` | `(ram, 0xb6ec24, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x525f4a` | **INDIRECT** | `(ram, 0xb6ec28, 4)` | `(ram, 0xb6ec28, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x525f4a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x525f4a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x525f4a` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x525f4a` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x525f4a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x525f4a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x525f4a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x525f4a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x525f4a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x525f4a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x525f4a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x525f4a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x525f4a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 266 | `0x525f4f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 267 | `0x525f51` | **CBRANCH** | `` | `(ram, 0x525f60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x525f58` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000825, 4), (const, 0x15, 4)` | Signed integer less-than (<) |
| 269 | `0x525f58` | **CBRANCH** | `` | `(ram, 0x525ed5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 270 | `0x525f58` | **COPY** | `(unique, 0x10000795, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 271 | `0x525f58` | **CAST** | `(unique, 0x10000825, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x525f66` | **COPY** | `(ram, 0xb6ec24, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 273 | `0x525f66` | **COPY** | `(unique, 0x10000799, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 274 | `0x525f6c` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000799, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x525f6c` | **MULTIEQUAL** | `(ram, 0xb6ec24, 4)` | `(ram, 0xb6ec24, 4), (ram, 0xb6ec24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 276 | `0x525f6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x15, 4)` | Integer equality comparison (==) |
| | | | | | |
| 277 | `0x525f71` | **CBRANCH** | `` | `(ram, 0x525f7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x525f73` | **INT_ADD** | `(unique, 0x1000082d, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 279 | `0x525f73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 280 | `0x525f73` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000082d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x525f7d` | **BRANCH** | `` | `(ram, 0x525f83, 1)` | Unconditional jump to target address |
| | | | | | |
| 282 | `0x525f81` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000829, 4)` | Signed integer less-than (<) |
| 283 | `0x525f81` | **CBRANCH** | `` | `(ram, 0x525f8d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 284 | `0x525f81` | **CAST** | `(unique, 0x10000829, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x525f83` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x17200, 4), (unique, 0x100000e5, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 286 | `0x525f88` | **COPY** | `(ram, 0xb6ec28, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x525f8d` | **INT_ADD** | `(unique, 0x10000831, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 288 | `0x525f8d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 289 | `0x525f8d` | **MULTIEQUAL** | `(ram, 0xb6ec28, 4)` | `(ram, 0xb6ec28, 4), (ram, 0xb6ec28, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x525f8d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0x100000e5, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x525f8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000831, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x525f90` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 293 | `0x525f92` | **CBRANCH** | `` | `(ram, 0x525f9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x525f98` | **INT_ADD** | `(unique, 0x10000835, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 295 | `0x525f98` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 296 | `0x525f98` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x525f98` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x525f98` | **INDIRECT** | `(ram, 0x8cc5e4, 4)` | `(ram, 0x8cc5e4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x525f98` | **INDIRECT** | `(ram, 0x8cc5e8, 4)` | `(ram, 0x8cc5e8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x525f98` | **INDIRECT** | `(ram, 0x8cc5ec, 4)` | `(ram, 0x8cc5ec, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x525f98` | **INDIRECT** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x525f98` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x525f98` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x525f98` | **INDIRECT** | `(ram, 0xb6ec24, 4)` | `(ram, 0xb6ec24, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x525f98` | **INDIRECT** | `(ram, 0xb6ec28, 4)` | `(ram, 0xb6ec28, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x525f98` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x525f98` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x525f98` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x525f98` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x525f98` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000835, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x525f9e` | **MULTIEQUAL** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x525f9e` | **MULTIEQUAL** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x525f9e` | **MULTIEQUAL** | `(ram, 0x8cc5e4, 4)` | `(ram, 0x8cc5e4, 4), (ram, 0x8cc5e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x525f9e` | **MULTIEQUAL** | `(ram, 0x8cc5e8, 4)` | `(ram, 0x8cc5e8, 4), (ram, 0x8cc5e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x525f9e` | **MULTIEQUAL** | `(ram, 0x8cc5ec, 4)` | `(ram, 0x8cc5ec, 4), (ram, 0x8cc5ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x525f9e` | **MULTIEQUAL** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (ram, 0x8ccb80, 1)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x525f9e` | **MULTIEQUAL** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (ram, 0x96a8b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x525f9e` | **MULTIEQUAL** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (ram, 0x96a8b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x525f9e` | **MULTIEQUAL** | `(ram, 0xb6ec24, 4)` | `(ram, 0xb6ec24, 4), (ram, 0xb6ec24, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x525f9e` | **MULTIEQUAL** | `(ram, 0xb6ec28, 4)` | `(ram, 0xb6ec28, 4), (ram, 0xb6ec28, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x525f9e` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x525f9e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x525f9e` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x525f9e` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 325 | `0x525fa2` | **INT_ADD** | `(unique, 0x10000839, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 326 | `0x525fa2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 327 | `0x525fa2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000839, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x525fa8` | **FLOAT_ADD** | `(unique, 0x10000195, 4)` | `(unique, 0xa900, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| | | | | | |
| 329 | `0x525fae` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0x10000195, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 330 | `0x525fb7` | **CBRANCH** | `` | `(ram, 0x525fc7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 331 | `0x525fbf` | **FLOAT_SUB** | `(unique, 0x10000185, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 332 | `0x525fc5` | **BRANCH** | `` | `(ram, 0x525fea, 1)` | Unconditional jump to target address |
| 333 | `0x525fc5` | **COPY** | `(unique, 0x1000079d, 4)` | `(unique, 0x10000185, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 334 | `0x525fc7` | **INT_ADD** | `(unique, 0x1000083d, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 335 | `0x525fc7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 336 | `0x525fc7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000083d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x525fcd` | **FLOAT_SUB** | `(unique, 0x100001a5, 4)` | `(unique, 0xa900, 4), (const, 0x40490fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 338 | `0x525fd9` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0x100001a5, 4)` | Floating-point less-than |
| | | | | | |
| 339 | `0x525fdc` | **CBRANCH** | `` | `(ram, 0x525fea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 340 | `0x525fdc` | **COPY** | `(unique, 0x100007a1, 4)` | `(stack, 0xffffffffffffff8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 341 | `0x525fe4` | **FLOAT_ADD** | `(unique, 0x10000179, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| | | | | | |
| 342 | `0x525fea` | **INT_ADD** | `(unique, 0x10000841, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 343 | `0x525fea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 344 | `0x525fea` | **MULTIEQUAL** | `(unique, 0x10000141, 4)` | `(unique, 0x1000079d, 4), (unique, 0x100007a1, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x525fea` | **FLOAT_SUB** | `(unique, 0x10000145, 4)` | `(unique, 0x10000141, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 346 | `0x525fea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000841, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x525ff0` | **FLOAT_MULT** | `(unique, 0x10000149, 4)` | `(unique, 0x10000145, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 348 | `0x525ffe` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000149, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 349 | `0x526001` | **CBRANCH** | `` | `(ram, 0x52600d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 350 | `0x526005` | **COPY** | `(unique, 0x10000165, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 351 | `0x52600b` | **BRANCH** | `` | `(ram, 0x52602a, 1)` | Unconditional jump to target address |
| | | | | | |
| 352 | `0x526019` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000149, 4), (const, 0xbdcccccd, 4)` | Floating-point less-than |
| | | | | | |
| 353 | `0x526022` | **CBRANCH** | `` | `(ram, 0x52602a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x526026` | **COPY** | `(unique, 0xa900, 4)` | `(const, 0xbdcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 355 | `0x52602a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 356 | `0x52602a` | **MULTIEQUAL** | `(unique, 0x10000155, 4)` | `(unique, 0x10000165, 4), (unique, 0x10000149, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 357 | `0x52602c` | **INT_ADD** | `(unique, 0x10000845, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 358 | `0x52602c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 359 | `0x52602c` | **FLOAT_ADD** | `(unique, 0x10000159, 4)` | `(unique, 0x10000155, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 360 | `0x52602c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000845, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x526032` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 362 | `0x52603e` | **CBRANCH** | `` | `(ram, 0x52627d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 363 | `0x52604f` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb6ec28, 4), (const, 0x3e8, 4)` | Integer addition |
| | | | | | |
| 364 | `0x526055` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0xb7cb84, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 365 | `0x526057` | **CBRANCH** | `` | `(ram, 0x52627d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x526068` | **INT_ADD** | `(unique, 0x10000849, 4)` | `(ram, 0xb7cd98, 4), (const, 0x44, 4)` | Integer addition |
| 367 | `0x526068` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 368 | `0x526068` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000849, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x52606b` | **INT_ADD** | `(unique, 0x1000084d, 4)` | `(ram, 0xb7cf28, 4), (const, 0x44, 4)` | Integer addition |
| 370 | `0x52606b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 371 | `0x52606b` | **FLOAT_ADD** | `(unique, 0x100001c9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 372 | `0x52606b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000084d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x526072` | **INT_ADD** | `(unique, 0x10000851, 4)` | `(ram, 0xb7cd98, 4), (const, 0x48, 4)` | Integer addition |
| 374 | `0x526072` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 375 | `0x526072` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000851, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x526075` | **INT_ADD** | `(unique, 0x10000855, 4)` | `(ram, 0xb7cf28, 4), (const, 0x48, 4)` | Integer addition |
| 377 | `0x526075` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 378 | `0x526075` | **FLOAT_ADD** | `(unique, 0x100001d5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 379 | `0x526075` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000855, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x52607c` | **INT_ADD** | `(unique, 0x10000859, 4)` | `(ram, 0xb7cd98, 4), (const, 0x4c, 4)` | Integer addition |
| 381 | `0x52607c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 382 | `0x52607c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000859, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x52607f` | **INT_ADD** | `(unique, 0x1000085d, 4)` | `(ram, 0xb7cf28, 4), (const, 0x4c, 4)` | Integer addition |
| 384 | `0x52607f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 385 | `0x52607f` | **FLOAT_ADD** | `(unique, 0x100001e1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 386 | `0x52607f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000085d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x526086` | **FLOAT_MULT** | `(unique, 0x100001e5, 4)` | `(unique, 0x100001e1, 4), (unique, 0x100001e1, 4)` | Floating-point multiplication |
| | | | | | |
| 388 | `0x52608e` | **FLOAT_MULT** | `(unique, 0x10000259, 4)` | `(unique, 0x100001c9, 4), (unique, 0x100001c9, 4)` | Floating-point multiplication |
| | | | | | |
| 389 | `0x526092` | **FLOAT_ADD** | `(unique, 0x100001ed, 4)` | `(unique, 0x10000259, 4), (unique, 0x100001e5, 4)` | Floating-point addition |
| | | | | | |
| 390 | `0x526098` | **FLOAT_MULT** | `(unique, 0x1000024d, 4)` | `(unique, 0x100001d5, 4), (unique, 0x100001d5, 4)` | Floating-point multiplication |
| | | | | | |
| 391 | `0x52609c` | **FLOAT_ADD** | `(unique, 0x100001f9, 4)` | `(unique, 0x1000024d, 4), (unique, 0x100001ed, 4)` | Floating-point addition |
| | | | | | |
| 392 | `0x5260a6` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001f9, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 393 | `0x5260a9` | **CBRANCH** | `` | `(ram, 0x5261bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 394 | `0x5260b5` | **FLOAT_MULT** | `(unique, 0x10000621, 4)` | `(ram, 0x8cc5e8, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 395 | `0x5260c5` | **FLOAT_MULT** | `(unique, 0x1000062d, 4)` | `(ram, 0x8cc5ec, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 396 | `0x5260cf` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100001c9, 4)` | P-code operation |
| | | | | | |
| 397 | `0x5260d3` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 398 | `0x5260d5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100001d5, 4)` | P-code operation |
| | | | | | |
| 399 | `0x5260d9` | **CALLOTHER** | `(unique, 0x10000861, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 400 | `0x5260d9` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10000861, 10)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x5260db` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 402 | `0x5260db` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 403 | `0x5260e1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 404 | `0x5260e5` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0x10000159, 4)` | P-code operation |
| 405 | `0x5260e5` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 406 | `0x5260e9` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 407 | `0x5260f1` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 408 | `0x5260f4` | **CBRANCH** | `` | `(ram, 0x526104, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 409 | `0x5260fc` | **FLOAT_SUB** | `(unique, 0x10000279, 4)` | `(unique, 0xa900, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 410 | `0x526102` | **BRANCH** | `` | `(ram, 0x52611b, 1)` | Unconditional jump to target address |
| | | | | | |
| 411 | `0x526104` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 412 | `0x526104` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 413 | `0x52610f` | **CBRANCH** | `` | `(ram, 0x52611f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 414 | `0x526115` | **FLOAT_ADD** | `(unique, 0x10000281, 4)` | `(unique, 0xa900, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| | | | | | |
| 415 | `0x52611f` | **FLOAT_SQRT** | `(unique, 0x10000235, 4)` | `(unique, 0x100001f9, 4)` | Floating-point square root |
| 416 | `0x52611f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0xa900, 4), (unique, 0x10000279, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 417 | `0x526121` | **FLOAT_MULT** | `(unique, 0x10000239, 4)` | `(unique, 0x10000235, 4), (unique, 0x10000621, 4)` | Floating-point multiplication |
| | | | | | |
| 418 | `0x52612d` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000239, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 419 | `0x526130` | **CBRANCH** | `` | `(ram, 0x52613a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 420 | `0x526132` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 421 | `0x526138` | **BRANCH** | `` | `(ram, 0x526147, 1)` | Unconditional jump to target address |
| | | | | | |
| 422 | `0x52613e` | **CALL** | `(unique, 0x1000086b, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 423 | `0x52613e` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x52613e` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x52613e` | **INDIRECT** | `(ram, 0x8cc5e4, 4)` | `(ram, 0x8cc5e4, 4), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x52613e` | **INDIRECT** | `(ram, 0x8cc5e8, 4)` | `(ram, 0x8cc5e8, 4), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x52613e` | **INDIRECT** | `(ram, 0x8cc5ec, 4)` | `(ram, 0x8cc5ec, 4), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x52613e` | **INDIRECT** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x52613e` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x52613e` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x52613e` | **INDIRECT** | `(ram, 0xb6ec24, 4)` | `(ram, 0xb6ec24, 4), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x52613e` | **INDIRECT** | `(ram, 0xb6ec28, 4)` | `(ram, 0xb6ec28, 4), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x52613e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x52613e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x52613e` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x52613e` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x52613e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100001c9, 4), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x52613e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100001d5, 4), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x52613e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100001e1, 4), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x52613e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x52613e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x52613e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x52613e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x52613e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x52613e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd0c, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x52613e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000086b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 447 | `0x526143` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000621, 4)` | P-code operation |
| 448 | `0x526143` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 449 | `0x526147` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff90, 4)` | P-code operation |
| 450 | `0x526147` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x526147` | **MULTIEQUAL** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x526147` | **MULTIEQUAL** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x526147` | **MULTIEQUAL** | `(ram, 0x8cc5e4, 4)` | `(ram, 0x8cc5e4, 4), (ram, 0x8cc5e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x526147` | **MULTIEQUAL** | `(ram, 0x8cc5e8, 4)` | `(ram, 0x8cc5e8, 4), (ram, 0x8cc5e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x526147` | **MULTIEQUAL** | `(ram, 0x8cc5ec, 4)` | `(ram, 0x8cc5ec, 4), (ram, 0x8cc5ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x526147` | **MULTIEQUAL** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (ram, 0x8ccb80, 1)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x526147` | **MULTIEQUAL** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (ram, 0x96a8b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x526147` | **MULTIEQUAL** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (ram, 0x96a8b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x526147` | **MULTIEQUAL** | `(ram, 0xb6ec24, 4)` | `(ram, 0xb6ec24, 4), (ram, 0xb6ec24, 4)` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x526147` | **MULTIEQUAL** | `(ram, 0xb6ec28, 4)` | `(ram, 0xb6ec28, 4), (ram, 0xb6ec28, 4)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x526147` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x526147` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x526147` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x526147` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x526147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100001c9, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x526147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100001d5, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x526147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100001e1, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x526147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x526147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x526147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x526147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x526147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x526147` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 474 | `0x52614b` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0x10000159, 4)` | P-code operation |
| 475 | `0x52614b` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 476 | `0x52614f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 477 | `0x526151` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 478 | `0x526161` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x1000062d, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 479 | `0x526164` | **CBRANCH** | `` | `(ram, 0x526170, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 480 | `0x526164` | **COPY** | `(unique, 0x100007b5, 4)` | `(unique, 0x1000062d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 481 | `0x526174` | **FLOAT_NEG** | `(unique, 0x100002a9, 4)` | `(unique, 0x1000062d, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 482 | `0x52617a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x100002a9, 4)` | Floating-point less-than |
| | | | | | |
| 483 | `0x526181` | **CBRANCH** | `` | `(ram, 0x526189, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 484 | `0x526181` | **COPY** | `(unique, 0x100007b1, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 485 | `0x526187` | **BRANCH** | `` | `(ram, 0x52618b, 1)` | Unconditional jump to target address |
| 486 | `0x526187` | **COPY** | `(unique, 0x100007ad, 4)` | `(unique, 0x100002a9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 487 | `0x52618b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100007ad, 4), (unique, 0x100007b1, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 488 | `0x526197` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3c23d70a, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point less-than |
| | | | | | |
| 489 | `0x52619a` | **CBRANCH** | `` | `(ram, 0x5261a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 490 | `0x5261a0` | **FLOAT_ADD** | `(unique, 0x100002c9, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3e19999a, 4)` | Floating-point addition |
| | | | | | |
| 491 | `0x5261a6` | **BRANCH** | `` | `(ram, 0x5261c7, 1)` | Unconditional jump to target address |
| | | | | | |
| 492 | `0x5261ac` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| | | | | | |
| 493 | `0x5261b7` | **CBRANCH** | `` | `(ram, 0x5261cb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 494 | `0x5261bd` | **MULTIEQUAL** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x5261bd` | **MULTIEQUAL** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x5261bd` | **MULTIEQUAL** | `(ram, 0x8cc5e4, 4)` | `(ram, 0x8cc5e4, 4), (ram, 0x8cc5e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x5261bd` | **MULTIEQUAL** | `(ram, 0x8cc5e8, 4)` | `(ram, 0x8cc5e8, 4), (ram, 0x8cc5e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x5261bd` | **MULTIEQUAL** | `(ram, 0x8cc5ec, 4)` | `(ram, 0x8cc5ec, 4), (ram, 0x8cc5ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x5261bd` | **MULTIEQUAL** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (ram, 0x8ccb80, 1)` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x5261bd` | **MULTIEQUAL** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (ram, 0x96a8b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x5261bd` | **MULTIEQUAL** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (ram, 0x96a8b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x5261bd` | **MULTIEQUAL** | `(ram, 0xb6ec24, 4)` | `(ram, 0xb6ec24, 4), (ram, 0xb6ec24, 4)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x5261bd` | **MULTIEQUAL** | `(ram, 0xb6ec28, 4)` | `(ram, 0xb6ec28, 4), (ram, 0xb6ec28, 4)` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x5261bd` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x5261bd` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x5261bd` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x5261bd` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x5261bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x5261bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100001c9, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x5261bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100001d5, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x5261bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100001e1, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x5261bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x5261bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x5261bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x5261bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x5261bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x5261bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 518 | `0x5261c1` | **FLOAT_SUB** | `(unique, 0x100002d1, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3e19999a, 4)` | Floating-point subtraction |
| | | | | | |
| 519 | `0x5261cb` | **MULTIEQUAL** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x5261cb` | **MULTIEQUAL** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x5261cb` | **MULTIEQUAL** | `(ram, 0x8cc5e4, 4)` | `(ram, 0x8cc5e4, 4), (ram, 0x8cc5e4, 4), (ram, 0x8cc5e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x5261cb` | **MULTIEQUAL** | `(ram, 0x8cc5e8, 4)` | `(ram, 0x8cc5e8, 4), (ram, 0x8cc5e8, 4), (ram, 0x8cc5e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x5261cb` | **MULTIEQUAL** | `(ram, 0x8cc5ec, 4)` | `(ram, 0x8cc5ec, 4), (ram, 0x8cc5ec, 4), (ram, 0x8cc5ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x5261cb` | **MULTIEQUAL** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (ram, 0x8ccb80, 1), (ram, 0x8ccb80, 1)` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x5261cb` | **MULTIEQUAL** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (ram, 0x96a8b4, 4), (ram, 0x96a8b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x5261cb` | **MULTIEQUAL** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (ram, 0x96a8b8, 4), (ram, 0x96a8b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x5261cb` | **MULTIEQUAL** | `(ram, 0xb6ec24, 4)` | `(ram, 0xb6ec24, 4), (ram, 0xb6ec24, 4), (ram, 0xb6ec24, 4)` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x5261cb` | **MULTIEQUAL** | `(ram, 0xb6ec28, 4)` | `(ram, 0xb6ec28, 4), (ram, 0xb6ec28, 4), (ram, 0xb6ec28, 4)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x5261cb` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x5261cb` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x5261cb` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x5261cb` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x5261cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0x100002c9, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x5261cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x5261cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x5261cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x5261cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x5261cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x5261cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x5261cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x5261cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x5261cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x5261cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 544 | `0x5261cf` | **FLOAT_ABS** | `(unique, 0x100002ed, 4)` | `(stack, 0xffffffffffffff90, 4)` | Floating-point absolute value |
| | | | | | |
| 545 | `0x5261d9` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3c23d70a, 4), (unique, 0x100002ed, 4)` | Floating-point less-than |
| | | | | | |
| 546 | `0x5261dc` | **CBRANCH** | `` | `(ram, 0x52627d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 547 | `0x5261e7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 548 | `0x5261ec` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 549 | `0x5261f4` | **CALL** | `` | `(ram, 0x5132d0, 8), (stack, 0xffffffffffffff8c, 4), (uniq...` | Direct function call |
| 550 | `0x5261f4` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x5261f4` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x5261f4` | **INDIRECT** | `(ram, 0x8cc5e4, 4)` | `(ram, 0x8cc5e4, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x5261f4` | **INDIRECT** | `(ram, 0x8cc5e8, 4)` | `(ram, 0x8cc5e8, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x5261f4` | **INDIRECT** | `(ram, 0x8cc5ec, 4)` | `(ram, 0x8cc5ec, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x5261f4` | **INDIRECT** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x5261f4` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x5261f4` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x5261f4` | **INDIRECT** | `(ram, 0xb6ec24, 4)` | `(ram, 0xb6ec24, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x5261f4` | **INDIRECT** | `(ram, 0xb6ec28, 4)` | `(ram, 0xb6ec28, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x5261f4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x5261f4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x5261f4` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x5261f4` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x5261f4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x5261f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x5261f4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x5261f4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x5261f4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x5261f4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x5261f4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x5261f4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x5261f4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 573 | `0x526214` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x513220, 8), (stack, 0xffffffffffffffb0, 4), (stac...` | Direct function call |
| 574 | `0x526214` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x526214` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x526214` | **INDIRECT** | `(ram, 0x8cc5e4, 4)` | `(ram, 0x8cc5e4, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x526214` | **INDIRECT** | `(ram, 0x8cc5e8, 4)` | `(ram, 0x8cc5e8, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x526214` | **INDIRECT** | `(ram, 0x8cc5ec, 4)` | `(ram, 0x8cc5ec, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x526214` | **INDIRECT** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x526214` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x526214` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x526214` | **INDIRECT** | `(ram, 0xb6ec24, 4)` | `(ram, 0xb6ec24, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x526214` | **INDIRECT** | `(ram, 0xb6ec28, 4)` | `(ram, 0xb6ec28, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x526214` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x526214` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x526214` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x526214` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x526214` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x526214` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x526214` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x526214` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x526214` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x526214` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x526214` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x526214` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x526214` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 597 | `0x526219` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 598 | `0x52621b` | **CBRANCH** | `` | `(ram, 0x52627d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 599 | `0x526229` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point less-than |
| | | | | | |
| 600 | `0x52622c` | **CBRANCH** | `` | `(ram, 0x526241, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 601 | `0x52622e` | **INT_ADD** | `(unique, 0x10000875, 4)` | `(register, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 602 | `0x52622e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 603 | `0x52622e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000875, 4)` | Type cast without changing bit representation |
| | | | | | |
| 604 | `0x52623c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 605 | `0x52623f` | **CBRANCH** | `` | `(ram, 0x526265, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 606 | `0x526245` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff90, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 607 | `0x526250` | **CBRANCH** | `` | `(ram, 0x52626b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 608 | `0x526252` | **INT_ADD** | `(unique, 0x10000879, 4)` | `(register, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 609 | `0x526252` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 610 | `0x526252` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000879, 4)` | Type cast without changing bit representation |
| | | | | | |
| 611 | `0x526258` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 612 | `0x526263` | **CBRANCH** | `` | `(ram, 0x52626b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 613 | `0x526265` | **INT_ADD** | `(unique, 0x1000087d, 4)` | `(register, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 614 | `0x526265` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 615 | `0x526265` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x526265` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x526265` | **INDIRECT** | `(ram, 0x8cc5e4, 4)` | `(ram, 0x8cc5e4, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x526265` | **INDIRECT** | `(ram, 0x8cc5e8, 4)` | `(ram, 0x8cc5e8, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x526265` | **INDIRECT** | `(ram, 0x8cc5ec, 4)` | `(ram, 0x8cc5ec, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x526265` | **INDIRECT** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x526265` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x526265` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x526265` | **INDIRECT** | `(ram, 0xb6ec24, 4)` | `(ram, 0xb6ec24, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x526265` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x526265` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x526265` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x526265` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x526265` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000087d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 629 | `0x52626b` | **MULTIEQUAL** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x52626b` | **MULTIEQUAL** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x52626b` | **MULTIEQUAL** | `(ram, 0x8cc5e4, 4)` | `(ram, 0x8cc5e4, 4), (ram, 0x8cc5e4, 4), (ram, 0x8cc5e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x52626b` | **MULTIEQUAL** | `(ram, 0x8cc5e8, 4)` | `(ram, 0x8cc5e8, 4), (ram, 0x8cc5e8, 4), (ram, 0x8cc5e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x52626b` | **MULTIEQUAL** | `(ram, 0x8cc5ec, 4)` | `(ram, 0x8cc5ec, 4), (ram, 0x8cc5ec, 4), (ram, 0x8cc5ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x52626b` | **MULTIEQUAL** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (ram, 0x8ccb80, 1), (ram, 0x8ccb80, 1)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x52626b` | **MULTIEQUAL** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (ram, 0x96a8b4, 4), (ram, 0x96a8b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x52626b` | **MULTIEQUAL** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (ram, 0x96a8b8, 4), (ram, 0x96a8b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x52626b` | **MULTIEQUAL** | `(ram, 0xb6ec24, 4)` | `(ram, 0xb6ec24, 4), (ram, 0xb6ec24, 4), (ram, 0xb6ec24, 4)` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x52626b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x52626b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x52626b` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x52626b` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 642 | `0x526270` | **COPY** | `(ram, 0xb6ec28, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 643 | `0x526275` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 644 | `0x52627d` | **MULTIEQUAL** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4), (ram, 0x8a5e50, 4...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x52627d` | **MULTIEQUAL** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x52627d` | **MULTIEQUAL** | `(ram, 0x8cc5e4, 4)` | `(ram, 0x8cc5e4, 4), (ram, 0x8cc5e4, 4), (ram, 0x8cc5e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x52627d` | **MULTIEQUAL** | `(ram, 0x8cc5e8, 4)` | `(ram, 0x8cc5e8, 4), (ram, 0x8cc5e8, 4), (ram, 0x8cc5e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x52627d` | **MULTIEQUAL** | `(ram, 0x8cc5ec, 4)` | `(ram, 0x8cc5ec, 4), (ram, 0x8cc5ec, 4), (ram, 0x8cc5ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x52627d` | **MULTIEQUAL** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (ram, 0x8ccb80, 1), (ram, 0x8ccb80, 1...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x52627d` | **MULTIEQUAL** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (ram, 0x96a8b4, 4), (ram, 0x96a8b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x52627d` | **MULTIEQUAL** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (ram, 0x96a8b8, 4), (ram, 0x96a8b8, 4...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x52627d` | **MULTIEQUAL** | `(ram, 0xb6ec24, 4)` | `(ram, 0xb6ec24, 4), (ram, 0xb6ec24, 4), (ram, 0xb6ec24, 4...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x52627d` | **MULTIEQUAL** | `(ram, 0xb6ec28, 4)` | `(ram, 0xb6ec28, 4), (ram, 0xb6ec28, 4), (ram, 0xb6ec28, 4...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x52627d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x52627d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x52627d` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4...` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x52627d` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4...` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x52627d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x52627d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x52627d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x52627d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x52627d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x52627d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x52627d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x52627d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x52627d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x52627d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x52627d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 669 | `0x526281` | **FLOAT_ADD** | `(unique, 0x10000641, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0x10000159, 4)` | Floating-point addition |
| | | | | | |
| 670 | `0x526285` | **INT_ADD** | `(unique, 0x10000881, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 671 | `0x526285` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 672 | `0x526285` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000881, 4)` | Type cast without changing bit representation |
| | | | | | |
| 673 | `0x52628b` | **FLOAT_ADD** | `(unique, 0x10000651, 4)` | `(unique, 0xa900, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| | | | | | |
| 674 | `0x526297` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000641, 4), (unique, 0x10000651, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 675 | `0x52629a` | **CBRANCH** | `` | `(ram, 0x5262a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 676 | `0x52629c` | **FLOAT_SUB** | `(unique, 0x10000645, 4)` | `(unique, 0x10000641, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 677 | `0x5262a2` | **BRANCH** | `` | `(ram, 0x5262c1, 1)` | Unconditional jump to target address |
| | | | | | |
| 678 | `0x5262a4` | **INT_ADD** | `(unique, 0x10000885, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 679 | `0x5262a4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 680 | `0x5262a4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000885, 4)` | Type cast without changing bit representation |
| | | | | | |
| 681 | `0x5262aa` | **FLOAT_SUB** | `(unique, 0x10000679, 4)` | `(unique, 0xa900, 4), (const, 0x40490fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 682 | `0x5262b2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000641, 4), (unique, 0x10000679, 4)` | Floating-point less-than |
| | | | | | |
| 683 | `0x5262b9` | **CBRANCH** | `` | `(ram, 0x5262c1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 684 | `0x5262bb` | **FLOAT_ADD** | `(unique, 0x10000649, 4)` | `(unique, 0x10000641, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| | | | | | |
| 685 | `0x5262c1` | **MULTIEQUAL** | `(unique, 0x1000064d, 4)` | `(unique, 0x10000645, 4), (unique, 0x10000641, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 686 | `0x5262cf` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0xb7cb5c, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 687 | `0x5262d2` | **CBRANCH** | `` | `(ram, 0x5262dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 688 | `0x5262d2` | **COPY** | `(unique, 0x100007bd, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 689 | `0x5262d4` | **COPY** | `(unique, 0x1000066d, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 690 | `0x5262da` | **BRANCH** | `` | `(ram, 0x5262e2, 1)` | Unconditional jump to target address |
| 691 | `0x5262da` | **COPY** | `(unique, 0x100007b9, 4)` | `(unique, 0x1000066d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 692 | `0x5262e2` | **MULTIEQUAL** | `(unique, 0x10000665, 4)` | `(unique, 0x100007b9, 4), (unique, 0x100007bd, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 693 | `0x5262e4` | **INT_ADD** | `(unique, 0x10000889, 4)` | `(register, 0x4, 4), (const, 0xbc, 4)` | Integer addition |
| 694 | `0x5262e4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 695 | `0x5262e4` | **FLOAT_SUB** | `(unique, 0x1000065d, 4)` | `(unique, 0x1000064d, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 696 | `0x5262e4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000889, 4)` | Type cast without changing bit representation |
| | | | | | |
| 697 | `0x5262ea` | **FLOAT_DIV** | `(unique, 0x10000661, 4)` | `(unique, 0x1000065d, 4), (unique, 0x10000665, 4)` | Floating-point division |
| | | | | | |
| 698 | `0x5262fe` | **CALL** | `(unique, 0x1000088d, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 699 | `0x5262fe` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x5262fe` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x5262fe` | **INDIRECT** | `(ram, 0x8cc5e4, 4)` | `(ram, 0x8cc5e4, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x5262fe` | **INDIRECT** | `(ram, 0x8cc5e8, 4)` | `(ram, 0x8cc5e8, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x5262fe` | **INDIRECT** | `(ram, 0x8cc5ec, 4)` | `(ram, 0x8cc5ec, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x5262fe` | **INDIRECT** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x5262fe` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x5262fe` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x5262fe` | **INDIRECT** | `(ram, 0xb6ec24, 4)` | `(ram, 0xb6ec24, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x5262fe` | **INDIRECT** | `(ram, 0xb6ec28, 4)` | `(ram, 0xb6ec28, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x5262fe` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x5262fe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x5262fe` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x5262fe` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x5262fe` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x5262fe` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x5262fe` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x5262fe` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x5262fe` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x5262fe` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x5262fe` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x5262fe` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x5262fe` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x5262fe` | **COPY** | `(unique, 0x1000078d, 4)` | `(ram, 0x8cc5e4, 4)` | Direct copy/assignment of a value |
| 723 | `0x5262fe` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000088d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 724 | `0x526303` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 725 | `0x52630b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 726 | `0x526313` | **CBRANCH** | `` | `(ram, 0x5264d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 727 | `0x526324` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb6ec28, 4), (const, 0x3e8, 4)` | Integer addition |
| | | | | | |
| 728 | `0x52632a` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 729 | `0x52632c` | **CBRANCH** | `` | `(ram, 0x5264d0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 730 | `0x526339` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4), (ram, 0xb7cd98, 4)` | Direct function call |
| 731 | `0x526339` | **INDIRECT** | `(ram, 0x8a5e50, 4)` | `(ram, 0x8a5e50, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x526339` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x526339` | **INDIRECT** | `(ram, 0x8cc5e4, 4)` | `(ram, 0x8cc5e4, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x526339` | **INDIRECT** | `(ram, 0x8cc5e8, 4)` | `(ram, 0x8cc5e8, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x526339` | **INDIRECT** | `(ram, 0x8cc5ec, 4)` | `(ram, 0x8cc5ec, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x526339` | **INDIRECT** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x526339` | **INDIRECT** | `(ram, 0x96a8b4, 4)` | `(ram, 0x96a8b4, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x526339` | **INDIRECT** | `(ram, 0x96a8b8, 4)` | `(ram, 0x96a8b8, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x526339` | **INDIRECT** | `(ram, 0xb6ec24, 4)` | `(ram, 0xb6ec24, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x526339` | **INDIRECT** | `(ram, 0xb6ec28, 4)` | `(ram, 0xb6ec28, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x526339` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x526339` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x526339` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x526339` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x526339` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100007a5, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x526339` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x526339` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x526339` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x526339` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x526339` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x526339` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x526339` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x526339` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x526339` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x526339` | **COPY** | `(unique, 0x100007a5, 4)` | `(ram, 0xb7cd98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 756 | `0x526343` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x541040, 8), (stack, 0xffffffffffffff78, 4)` | Direct function call |

---

[Next part →](pcode_2.md)