_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006a8c00`

> **Function:** `FUN_006a8c00` | **Entry:** `0x6a8c00` | **Total ops:** 1770

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00560360` | `0x560360` | — | [method.md](../FUN_00560360_0x560360/method.md) | No |
| `FUN_00560370` | `0x560370` | — | [method.md](../FUN_00560370_0x560370/method.md) | No |
| `FUN_00560380` | `0x560380` | — | [method.md](../FUN_00560380_0x560380/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_006c3ef0` | `0x6c3ef0` | — | [method.md](../FUN_006c3ef0_0x6c3ef0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00822130` | `0x822130` | — | [method.md](../FUN_00822130_0x822130/method.md) | No |
| `FUN_004119d0` | `0x4119d0` | — | [method.md](../FUN_004119d0_0x4119d0/method.md) | No |
| `FUN_005429f0` | `0x5429f0` | — | [method.md](../FUN_005429f0_0x5429f0/method.md) | No |
| `FUN_0040fef0` | `0x40fef0` | — | [method.md](../FUN_0040fef0_0x40fef0/method.md) | No |
| `FUN_00542a50` | `0x542a50` | — | [method.md](../FUN_00542a50_0x542a50/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_004afcf0` | `0x4afcf0` | — | [method.md](../FUN_004afcf0_0x4afcf0/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_0060a8d0` | `0x60a8d0` | — | [method.md](../FUN_0060a8d0_0x60a8d0/method.md) | No |
| `FUN_004afe70` | `0x4afe70` | — | [method.md](../FUN_004afe70_0x4afe70/method.md) | No |
| `FUN_004ad3f0` | `0x4ad3f0` | — | [method.md](../FUN_004ad3f0_0x4ad3f0/method.md) | No |
| `FUN_004ad830` | `0x4ad830` | — | [method.md](../FUN_004ad830_0x4ad830/method.md) | No |
| `FUN_004b35a0` | `0x4b35a0` | — | [method.md](../FUN_004b35a0_0x4b35a0/method.md) | No |
| `FUN_004b5ac0` | `0x4b5ac0` | — | [method.md](../FUN_004b5ac0_0x4b5ac0/method.md) | No |
| `FUN_004ad960` | `0x4ad960` | — | [method.md](../FUN_004ad960_0x4ad960/method.md) | No |
| `FUN_004ad420` | `0x4ad420` | — | [method.md](../FUN_004ad420_0x4ad420/method.md) | No |
| `FUN_0055e710` | `0x55e710` | — | [method.md](../FUN_0055e710_0x55e710/method.md) | No |
| `FUN_00542ce0` | `0x542ce0` | — | [method.md](../FUN_00542ce0_0x542ce0/method.md) | No |
| `FUN_00408c75` | `0x408c75` | — | [method.md](../FUN_00408c75_0x408c75/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| float10 | float10 | — |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| uint | uint | — |
| short | short | — |
| char | char | — |
| bool | bool | — |
| float[3] | float[3 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a8c00` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6a8c08` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x84804f, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6a8c0d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x6a8c0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x6a8c21` | **CALL** | `` | `(ram, 0x560360, 8)` | Direct function call |
| 5 | `0x6a8c21` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6a8c21` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6a8c21` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6a8c21` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000920, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6a8c21` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6a8c21` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6a8c21` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6a8c21` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6a8c21` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6a8c21` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6a8c21` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6a8c21` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6a8c21` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6a8c21` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6a8c21` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6a8c21` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6a8c21` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6a8c21` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6a8c21` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6a8c21` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6a8c21` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6a8c21` | **COPY** | `(unique, 0x10000920, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x6a8c28` | **CALL** | `` | `(ram, 0x560370, 8)` | Direct function call |
| 28 | `0x6a8c28` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6a8c28` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6a8c28` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6a8c28` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6a8c28` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6a8c28` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6a8c28` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6a8c28` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6a8c28` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6a8c28` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6a8c28` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6a8c28` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6a8c28` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6a8c28` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6a8c28` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6a8c28` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6a8c28` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6a8c28` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6a8c28` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6a8c28` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6a8c28` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x6a8c2f` | **CALL** | `` | `(ram, 0x560380, 8)` | Direct function call |
| 50 | `0x6a8c2f` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6a8c2f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6a8c2f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6a8c2f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6a8c2f` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6a8c2f` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6a8c2f` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6a8c2f` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6a8c2f` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6a8c2f` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6a8c2f` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6a8c2f` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6a8c2f` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6a8c2f` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6a8c2f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6a8c2f` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6a8c2f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6a8c2f` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6a8c2f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6a8c2f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6a8c2f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x6a8c36` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 72 | `0x6a8c36` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6a8c36` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6a8c36` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6a8c36` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6a8c36` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6a8c36` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6a8c36` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6a8c36` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6a8c36` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6a8c36` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6a8c36` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6a8c36` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6a8c36` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6a8c36` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6a8c36` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6a8c36` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6a8c36` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6a8c36` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6a8c36` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6a8c36` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6a8c36` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x6a8c3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 94 | `0x6a8c3b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x28, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x6a8c41` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x6a8c46` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 97 | `0x6a8c52` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6c3ef0, 8), (register, 0x4, 4), (unique, 0x17200,...` | Direct function call |
| 98 | `0x6a8c52` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6a8c52` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6a8c52` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6a8c52` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6a8c52` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6a8c52` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6a8c52` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6a8c52` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6a8c52` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6a8c52` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6a8c52` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6a8c52` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6a8c52` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6a8c52` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6a8c52` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6a8c52` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6a8c52` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6a8c52` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6a8c52` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6a8c52` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6a8c52` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x6a8c57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 120 | `0x6a8c59` | **CBRANCH** | `` | `(ram, 0x6a956c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x6a8c5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 122 | `0x6a8c5f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x165, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x6a8c67` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 124 | `0x6a8c6a` | **CBRANCH** | `` | `(ram, 0x6a8c88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x6a8c6c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x6a8c6c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x6a8c6f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000964, 4), (const, 0xbf800000, 4)` | Floating-point less-than |
| 128 | `0x6a8c6f` | **CAST** | `(unique, 0x10000964, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x6a8c7a` | **CBRANCH** | `` | `(ram, 0x6a8c88, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x6a8c7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 131 | `0x6a8c82` | **INT_ADD** | `(unique, 0x10000968, 4)` | `(unique, 0x17200, 4), (const, 0xa4, 4)` | Integer addition |
| 132 | `0x6a8c82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 133 | `0x6a8c82` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 134 | `0x6a8c82` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6a8c82` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6a8c82` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6a8c82` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6a8c82` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6a8c82` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6a8c82` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6a8c82` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6a8c82` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6a8c82` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6a8c82` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6a8c82` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6a8c82` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6a8c82` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6a8c82` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6a8c82` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6a8c82` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6a8c82` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6a8c82` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6a8c82` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6a8c82` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6a8c82` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000968, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x6a8c88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x6a8c88` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x6a8c88` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x6a8c88` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x6a8c88` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x6a8c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x6a8c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x6a8c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x6a8c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x6a8c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x6a8c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x6a8c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x6a8c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x6a8c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x6a8c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x6a8c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x6a8c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x6a8c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x6a8c88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x6a8c88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x6a8c88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x6a8c88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x6a8c88` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x6a8c96` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8000000, 4)` | Bitwise OR |
| | | | | | |
| 180 | `0x6a8c98` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 181 | `0x6a8c98` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6a8c98` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6a8c98` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6a8c98` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6a8c98` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x6a8ca5` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0xb7cb5c, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| | | | | | |
| 187 | `0x6a8ca8` | **CBRANCH** | `` | `(ram, 0x6a8cb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 188 | `0x6a8ca8` | **COPY** | `(unique, 0x10000928, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x6a8caa` | **COPY** | `(unique, 0x10000739, 4)` | `(const, 0x3c23d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x6a8cb0` | **BRANCH** | `` | `(ram, 0x6a8cb8, 1)` | Unconditional jump to target address |
| 191 | `0x6a8cb0` | **COPY** | `(unique, 0x10000924, 4)` | `(unique, 0x10000739, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x6a8cb8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 193 | `0x6a8cb8` | **MULTIEQUAL** | `(unique, 0x1000073d, 4)` | `(unique, 0x10000924, 4), (unique, 0x10000928, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x6a8cb8` | **FLOAT_MULT** | `(unique, 0x10000741, 4)` | `(unique, 0x1000073d, 4), (unique, 0x1000096c, 4)` | Floating-point multiplication |
| 195 | `0x6a8cb8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 196 | `0x6a8cb8` | **CAST** | `(unique, 0x1000096c, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x6a8cbe` | **FLOAT_MULT** | `(unique, 0x10000745, 4)` | `(unique, 0x10000741, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 198 | `0x6a8cc4` | **FLOAT_DIV** | `(unique, 0x10000749, 4)` | `(stack, 0xffffffffffffff30, 4), (unique, 0x10000745, 4)` | Floating-point division |
| | | | | | |
| 199 | `0x6a8ccc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 200 | `0x6a8ccc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 201 | `0x6a8cd2` | **FLOAT_MULT** | `(unique, 0x10000159, 4)` | `(unique, 0x10000970, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 202 | `0x6a8cd2` | **CAST** | `(unique, 0x10000970, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x6a8cd8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 204 | `0x6a8cd8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x28, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x6a8ce0` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000974, 4), (unique, 0x10000159, 4)` | Floating-point less-than |
| 206 | `0x6a8ce0` | **CAST** | `(unique, 0x10000974, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x6a8ce3` | **CBRANCH** | `` | `(ram, 0x6a8cfb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x6a8ce5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 209 | `0x6a8ce5` | **FLOAT_DIV** | `(unique, 0x1000015d, 4)` | `(unique, 0x10000159, 4), (unique, 0x10000978, 4)` | Floating-point division |
| 210 | `0x6a8ce5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x28, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 211 | `0x6a8ce5` | **CAST** | `(unique, 0x10000978, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x6a8ceb` | **FLOAT_MULT** | `(unique, 0x10000161, 4)` | `(unique, 0x1000015d, 4), (unique, 0x10000749, 4)` | Floating-point multiplication |
| | | | | | |
| 213 | `0x6a8cef` | **FLOAT_MULT** | `(unique, 0x10000165, 4)` | `(unique, 0x10000161, 4), (const, 0x3f866666, 4)` | Floating-point multiplication |
| | | | | | |
| 214 | `0x6a8cf9` | **BRANCH** | `` | `(ram, 0x6a8cfd, 1)` | Unconditional jump to target address |
| | | | | | |
| 215 | `0x6a8cfd` | **INT_AND** | `(unique, 0x10000690, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| 216 | `0x6a8cfd` | **INT_NOTEQUAL** | `(unique, 0x10000698, 1)` | `(unique, 0x10000690, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 217 | `0x6a8cfd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x10000165, 4), (unique, 0x10000749, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 218 | `0x6a8d00` | **CBRANCH** | `` | `(ram, 0x6a8d10, 1), (unique, 0x10000698, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x6a8d06` | **FLOAT_MULT** | `(unique, 0x10000189, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 220 | `0x6a8d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (unique, 0x10000189, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 221 | `0x6a8d49` | **CALL** | `(unique, 0x1000097c, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 222 | `0x6a8d49` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x6a8d49` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6a8d49` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6a8d49` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6a8d49` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6a8d49` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6a8d49` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6a8d49` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6a8d49` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6a8d49` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6a8d49` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6a8d49` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6a8d49` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6a8d49` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6a8d49` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6a8d49` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6a8d49` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6a8d49` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6a8d49` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6a8d49` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6a8d49` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x6a8d49` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000097c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x6a8d4e` | **INT_ADD** | `(unique, 0x1000098a, 4)` | `(unique, 0x10000986, 4), (const, 0x22, 4)` | Integer addition |
| 245 | `0x6a8d4e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 246 | `0x6a8d4e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x21b, 2)` | Integer inequality comparison (!=) |
| 247 | `0x6a8d4e` | **CAST** | `(unique, 0x10000986, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 248 | `0x6a8d4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000098a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x6a8d54` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 250 | `0x6a8d58` | **CBRANCH** | `` | `(ram, 0x6a8d76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x6a8d5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x6a8d5a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 253 | `0x6a8d5d` | **INT_ADD** | `(unique, 0x1000098e, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 254 | `0x6a8d5d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 255 | `0x6a8d5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000098e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x6a8d68` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x3e99999a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 257 | `0x6a8d6b` | **CBRANCH** | `` | `(ram, 0x6a8d76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x6a8d6d` | **INT_ADD** | `(unique, 0x10000996, 4)` | `(unique, 0x10000992, 4), (const, 0x42b, 4)` | Integer addition |
| 259 | `0x6a8d6d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 260 | `0x6a8d6d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 261 | `0x6a8d6d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 262 | `0x6a8d6d` | **CAST** | `(unique, 0x10000992, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 263 | `0x6a8d6d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000996, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x6a8d74` | **CBRANCH** | `` | `(ram, 0x6a8db2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x6a8d7a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x6a8d7a` | **FLOAT_MULT** | `(unique, 0x100001cb, 4)` | `(unique, 0xa900, 4), (unique, 0x1000099a, 4)` | Floating-point multiplication |
| 267 | `0x6a8d7a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 268 | `0x6a8d7a` | **CAST** | `(unique, 0x1000099a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x6a8d7d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100009...` | Store value to memory address |
| 270 | `0x6a8d7d` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x6a8d7d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x6a8d7d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6a8d7d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x6a8d7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 275 | `0x6a8d7d` | **CAST** | `(unique, 0x1000099e, 4)` | `(unique, 0x100001cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x6a8d84` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x6a8d84` | **FLOAT_MULT** | `(unique, 0x100001d7, 4)` | `(unique, 0xa900, 4), (unique, 0x100009a2, 4)` | Floating-point multiplication |
| 278 | `0x6a8d84` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 279 | `0x6a8d84` | **CAST** | `(unique, 0x100009a2, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x6a8d87` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100009...` | Store value to memory address |
| 281 | `0x6a8d87` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6a8d87` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6a8d87` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6a8d87` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6a8d87` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 286 | `0x6a8d87` | **CAST** | `(unique, 0x100009a6, 4)` | `(unique, 0x100001d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x6a8d8e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 288 | `0x6a8d8e` | **FLOAT_MULT** | `(unique, 0x100001e3, 4)` | `(unique, 0xa900, 4), (unique, 0x100009aa, 4)` | Floating-point multiplication |
| 289 | `0x6a8d8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 290 | `0x6a8d8e` | **CAST** | `(unique, 0x100009aa, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x6a8d91` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100009...` | Store value to memory address |
| 292 | `0x6a8d91` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6a8d91` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x6a8d91` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6a8d91` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x6a8d91` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 297 | `0x6a8d91` | **CAST** | `(unique, 0x100009ae, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x6a8d98` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 299 | `0x6a8d98` | **FLOAT_MULT** | `(unique, 0x100001ef, 4)` | `(unique, 0xa900, 4), (unique, 0x100009b2, 4)` | Floating-point multiplication |
| 300 | `0x6a8d98` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 301 | `0x6a8d98` | **CAST** | `(unique, 0x100009b2, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x6a8d9b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100009...` | Store value to memory address |
| 303 | `0x6a8d9b` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6a8d9b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x6a8d9b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x6a8d9b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x6a8d9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 308 | `0x6a8d9b` | **CAST** | `(unique, 0x100009b6, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x6a8da2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 310 | `0x6a8da2` | **FLOAT_MULT** | `(unique, 0x100001fb, 4)` | `(unique, 0xa900, 4), (unique, 0x100009ba, 4)` | Floating-point multiplication |
| 311 | `0x6a8da2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 312 | `0x6a8da2` | **CAST** | `(unique, 0x100009ba, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x6a8da5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100009...` | Store value to memory address |
| 314 | `0x6a8da5` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x6a8da5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6a8da5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6a8da5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x6a8da5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 319 | `0x6a8da5` | **CAST** | `(unique, 0x100009be, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x6a8dac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 321 | `0x6a8dac` | **FLOAT_MULT** | `(unique, 0x10000207, 4)` | `(unique, 0xa900, 4), (unique, 0x100009c2, 4)` | Floating-point multiplication |
| 322 | `0x6a8dac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 323 | `0x6a8dac` | **CAST** | `(unique, 0x100009c2, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x6a8daf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100009...` | Store value to memory address |
| 325 | `0x6a8daf` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6a8daf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6a8daf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x6a8daf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6a8daf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 330 | `0x6a8daf` | **CAST** | `(unique, 0x100009c6, 4)` | `(unique, 0x10000207, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x6a8db2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 332 | `0x6a8db2` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x6a8db2` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x6a8db2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x6a8db2` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x6a8db2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 337 | `0x6a8db8` | **INT_ADD** | `(unique, 0x100009ca, 4)` | `(unique, 0x17200, 4), (const, 0xcc, 4)` | Integer addition |
| 338 | `0x6a8db8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 339 | `0x6a8db8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x6a8dbe` | **COPY** | `(unique, 0x1000076a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 341 | `0x6a8dc0` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x2000000, 4)` | Bitwise AND |
| 342 | `0x6a8dc0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 343 | `0x6a8dc5` | **CBRANCH** | `` | `(ram, 0x6a8eb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x6a8dcb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 345 | `0x6a8dcb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x213, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 346 | `0x6a8dd9` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3e19999a, 4), (unique, 0x100009ce, 4)` | Floating-point less-than |
| 347 | `0x6a8dd9` | **CAST** | `(unique, 0x100009ce, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x6a8ddc` | **CBRANCH** | `` | `(ram, 0x6a8eb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 349 | `0x6a8de2` | **INT_ADD** | `(unique, 0x100009d6, 4)` | `(unique, 0x100009d2, 4), (const, 0x22, 4)` | Integer addition |
| 350 | `0x6a8de2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 351 | `0x6a8de2` | **CAST** | `(unique, 0x100009d2, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 352 | `0x6a8de2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x6a8de6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1bf, 2)` | Integer equality comparison (==) |
| | | | | | |
| 354 | `0x6a8dea` | **CBRANCH** | `` | `(ram, 0x6a8e9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 355 | `0x6a8df0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1a1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 356 | `0x6a8df4` | **CBRANCH** | `` | `(ram, 0x6a8e9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x6a8dfe` | **FLOAT_MULT** | `(unique, 0x10000227, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| | | | | | |
| 358 | `0x6a8e0e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000227, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 359 | `0x6a8e11` | **CBRANCH** | `` | `(ram, 0x6a8e1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 360 | `0x6a8e15` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 361 | `0x6a8e1d` | **BRANCH** | `` | `(ram, 0x6a8e23, 1)` | Unconditional jump to target address |
| | | | | | |
| 362 | `0x6a8e23` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (unique, 0x10000227, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 363 | `0x6a8e2b` | **FLOAT_MULT** | `(unique, 0x10000243, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| | | | | | |
| 364 | `0x6a8e36` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 365 | `0x6a8e3a` | **FLOAT_MULT** | `(unique, 0x10000263, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| | | | | | |
| 366 | `0x6a8e45` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 367 | `0x6a8e49` | **FLOAT_MULT** | `(unique, 0x1000027b, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| | | | | | |
| 368 | `0x6a8e5c` | **CALL** | `(unique, 0x100009da, 4)` | `(ram, 0x4119d0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 369 | `0x6a8e5c` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6a8e5c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6a8e5c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6a8e5c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6a8e5c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x1000027b, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6a8e5c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x10000263, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6a8e5c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10000243, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6a8e5c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x6a8e5c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x6a8e5c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x6a8e5c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x6a8e5c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x6a8e5c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x6a8e5c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x6a8e5c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x6a8e5c` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x6a8e5c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x6a8e5c` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x6a8e5c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x6a8e5c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x6a8e5c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6a8e5c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x6a8e61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 392 | `0x6a8e67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 393 | `0x6a8e67` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 394 | `0x6a8e6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 395 | `0x6a8e6a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 396 | `0x6a8e75` | **CALL** | `` | `(ram, 0x5429f0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 397 | `0x6a8e75` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x6a8e75` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x6a8e75` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x6a8e75` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x6a8e75` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6a8e75` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6a8e75` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6a8e75` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6a8e75` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6a8e75` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x6a8e75` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x6a8e75` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x6a8e75` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x6a8e75` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x6a8e75` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x6a8e75` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x6a8e75` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x6a8e75` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x6a8e75` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x6a8e75` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6a8e75` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 418 | `0x6a8e82` | **CALL** | `` | `(ram, 0x40fef0, 8), (unique, 0xa900, 4)` | Direct function call |
| 419 | `0x6a8e82` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x6a8e82` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x6a8e82` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x6a8e82` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x6a8e82` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x6a8e82` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x6a8e82` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x6a8e82` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x6a8e82` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x6a8e82` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x6a8e82` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x6a8e82` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x6a8e82` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x6a8e82` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x6a8e82` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x6a8e82` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x6a8e82` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x6a8e82` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x6a8e82` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x6a8e82` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x6a8e82` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 440 | `0x6a8e93` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3f666666, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 441 | `0x6a8e96` | **CBRANCH** | `` | `(ram, 0x6a9660, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 442 | `0x6a8eaa` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff10, 4), (const, 0x40400000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 443 | `0x6a8ead` | **CBRANCH** | `` | `(ram, 0x6a8eb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 444 | `0x6a8eaf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 445 | `0x6a8eaf` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x6a8eaf` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x6a8eaf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x6a8eaf` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x6a8eaf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x6a8eaf` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x6a8eaf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x6a8eaf` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x6a8eaf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x6a8eaf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x6a8eaf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x6a8eaf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x6a8eaf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x6a8eaf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x6a8eaf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x6a8eaf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x6a8eaf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x6a8eaf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x6a8eaf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x6a8eaf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x6a8eaf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x6a8eaf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x6a8eaf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x6a8eaf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x6a8eaf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x6a8eaf` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x213, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 471 | `0x6a8eb5` | **COPY** | `(unique, 0x10000769, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 472 | `0x6a8eb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 473 | `0x6a8eb7` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1), (ram, 0x969152, 1...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x6a8eb7` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x6a8eb7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x6a8eb7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x6a8eb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x6a8eb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x6a8eb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x6a8eb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x6a8eb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x6a8eb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x6a8eb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x6a8eb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x6a8eb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x6a8eb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x6a8eb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x6a8eb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x6a8eb7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x6a8eb7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x6a8eb7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x6a8eb7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x6a8eb7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x6a8eb7` | **MULTIEQUAL** | `(unique, 0x10000768, 1)` | `(unique, 0x1000076a, 1), (unique, 0x1000076a, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x6a8eb7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 496 | `0x6a8ebe` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8000000, 4)` | Bitwise OR |
| | | | | | |
| 497 | `0x6a8ec0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 498 | `0x6a8ec0` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x6a8ec0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x6a8ec0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x6a8ec0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x6a8ec0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 503 | `0x6a8eda` | **CALL** | `` | `(ram, 0x5429f0, 8), (stack, 0xffffffffffffff28, 4), (stac...` | Direct function call |
| 504 | `0x6a8eda` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x6a8eda` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6a8eda` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x6a8eda` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6a8eda` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x6a8eda` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x6a8eda` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x6a8eda` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x6a8eda` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x6a8eda` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x6a8eda` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x6a8eda` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x6a8eda` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x6a8eda` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x6a8eda` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x6a8eda` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x6a8eda` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x6a8eda` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x6a8eda` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x6a8eda` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x6a8eda` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 525 | `0x6a8f13` | **CALL** | `` | `(ram, 0x542a50, 8), (stack, 0xffffffffffffff28, 4), (stac...` | Direct function call |
| 526 | `0x6a8f13` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x6a8f13` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x6a8f13` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x6a8f13` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x6a8f13` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x6a8f13` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x6a8f13` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x6a8f13` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x6a8f13` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x6a8f13` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x6a8f13` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x6a8f13` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(stack, 0xfffffffffffffff2, 1), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x6a8f13` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x6a8f13` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x6a8f13` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 541 | `0x6a8f18` | **INT_ADD** | `(unique, 0x100009e2, 4)` | `(unique, 0x100009de, 4), (const, 0x22, 4)` | Integer addition |
| 542 | `0x6a8f18` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 543 | `0x6a8f18` | **CAST** | `(unique, 0x100009de, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 544 | `0x6a8f18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 545 | `0x6a8f1c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1bf, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 546 | `0x6a8f21` | **CBRANCH** | `` | `(ram, 0x6a8f2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 547 | `0x6a8f23` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1a1, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 548 | `0x6a8f28` | **CBRANCH** | `` | `(ram, 0x6a8f67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 549 | `0x6a8f2e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x40400000, 4), (stack, 0xffffffffffffff10, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 550 | `0x6a8f39` | **CBRANCH** | `` | `(ram, 0x6a8f67, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 551 | `0x6a8f3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 552 | `0x6a8f3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 553 | `0x6a8f3e` | **INT_ADD** | `(unique, 0x100009e6, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 554 | `0x6a8f3e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 555 | `0x6a8f3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 556 | `0x6a8f49` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0xbf000000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 557 | `0x6a8f4c` | **CBRANCH** | `` | `(ram, 0x6a9029, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 558 | `0x6a8f56` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f19999a, 4), (stack, 0xffffffffffffff10, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 559 | `0x6a8f61` | **CBRANCH** | `` | `(ram, 0x6a9029, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 560 | `0x6a8f6c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x969152, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 561 | `0x6a8f6e` | **CBRANCH** | `` | `(ram, 0x6a8f77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 562 | `0x6a8f70` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x21b, 2)` | Integer equality comparison (==) |
| | | | | | |
| 563 | `0x6a8f75` | **CBRANCH** | `` | `(ram, 0x6a8fb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 564 | `0x6a8f77` | **INT_ADD** | `(unique, 0x100009ee, 4)` | `(unique, 0x100009ea, 4), (const, 0x36, 4)` | Integer addition |
| 565 | `0x6a8f77` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 566 | `0x6a8f77` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| 567 | `0x6a8f77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 568 | `0x6a8f77` | **CAST** | `(unique, 0x100009ea, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 569 | `0x6a8f77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 570 | `0x6a8f7b` | **CBRANCH** | `` | `(ram, 0x6a8fb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 571 | `0x6a8f7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 572 | `0x6a8f7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 573 | `0x6a8f80` | **INT_ADD** | `(unique, 0x100009f2, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 574 | `0x6a8f80` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 575 | `0x6a8f80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 576 | `0x6a8f8b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3e99999a, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 577 | `0x6a8f8e` | **CBRANCH** | `` | `(ram, 0x6a8fb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 578 | `0x6a8f90` | **INT_ADD** | `(unique, 0x100009fa, 4)` | `(unique, 0x100009f6, 4), (const, 0x42b, 4)` | Integer addition |
| 579 | `0x6a8f90` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 580 | `0x6a8f90` | **CAST** | `(unique, 0x100009f6, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 581 | `0x6a8f90` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 582 | `0x6a8f96` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 583 | `0x6a8f96` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 584 | `0x6a8f98` | **CBRANCH** | `` | `(ram, 0x6a8fb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 585 | `0x6a8f9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 586 | `0x6a8f9a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 587 | `0x6a8f9d` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xfffffeff, 4)` | Bitwise AND |
| | | | | | |
| 588 | `0x6a8fa3` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xbf, 1)` | Bitwise AND |
| | | | | | |
| 589 | `0x6a8fa5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 590 | `0x6a8fa5` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x6a8fa5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x6a8fa5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x6a8fa5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x6a8fa5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 595 | `0x6a8fa8` | **INT_ADD** | `(unique, 0x10000a02, 4)` | `(unique, 0x100009fe, 4), (const, 0x42b, 4)` | Integer addition |
| 596 | `0x6a8fa8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 597 | `0x6a8fa8` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x6a8fa8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x6a8fa8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x6a8fa8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x6a8fa8` | **CAST** | `(unique, 0x100009fe, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 602 | `0x6a8fa8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a02, 4)` | Type cast without changing bit representation |
| | | | | | |
| 603 | `0x6a8fae` | **BRANCH** | `` | `(ram, 0x6a9660, 1)` | Unconditional jump to target address |
| | | | | | |
| 604 | `0x6a8fb5` | **CBRANCH** | `` | `(ram, 0x6a9048, 1), (unique, 0x10000768, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 605 | `0x6a8fbf` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (stack, 0xffffffffffffff10, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 606 | `0x6a8fca` | **CBRANCH** | `` | `(ram, 0x6a9048, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 607 | `0x6a8fd8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f19999a, 4), (stack, 0xffffffffffffff10, 4)` | Floating-point less-than |
| | | | | | |
| 608 | `0x6a8fdb` | **CBRANCH** | `` | `(ram, 0x6a9029, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 609 | `0x6a8fdd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 610 | `0x6a8fdd` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1f5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 611 | `0x6a8fe3` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000a06, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 612 | `0x6a8fe3` | **CAST** | `(unique, 0x10000a06, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 613 | `0x6a8fee` | **CBRANCH** | `` | `(ram, 0x6a9048, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 614 | `0x6a8ff0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 615 | `0x6a8ff0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1f6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 616 | `0x6a8ff6` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000a0a, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 617 | `0x6a8ff6` | **CAST** | `(unique, 0x10000a0a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 618 | `0x6a9001` | **CBRANCH** | `` | `(ram, 0x6a9048, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 619 | `0x6a9003` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 620 | `0x6a9003` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1f7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 621 | `0x6a9009` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000a0e, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 622 | `0x6a9009` | **CAST** | `(unique, 0x10000a0e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 623 | `0x6a9014` | **CBRANCH** | `` | `(ram, 0x6a9048, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 624 | `0x6a9016` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 625 | `0x6a9016` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1f8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 626 | `0x6a901c` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000a12, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 627 | `0x6a901c` | **CAST** | `(unique, 0x10000a12, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 628 | `0x6a9027` | **CBRANCH** | `` | `(ram, 0x6a9048, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 629 | `0x6a9029` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 630 | `0x6a9029` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 631 | `0x6a902c` | **INT_ADD** | `(unique, 0x10000ab6, 4)` | `(unique, 0x10000ab2, 4), (const, 0x42b, 4)` | Integer addition |
| 632 | `0x6a902c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 633 | `0x6a902c` | **CAST** | `(unique, 0x10000ab2, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 634 | `0x6a902c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ab6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 635 | `0x6a9032` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffffeff, 4)` | Bitwise AND |
| | | | | | |
| 636 | `0x6a9038` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xbf, 1)` | Bitwise AND |
| | | | | | |
| 637 | `0x6a903a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 638 | `0x6a903a` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x6a903a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x6a903a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x6a903a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x6a903a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 643 | `0x6a903d` | **INT_ADD** | `(unique, 0x10000abe, 4)` | `(unique, 0x10000aba, 4), (const, 0x42b, 4)` | Integer addition |
| 644 | `0x6a903d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 645 | `0x6a903d` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x6a903d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x6a903d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x6a903d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x6a903d` | **CAST** | `(unique, 0x10000aba, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 650 | `0x6a903d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000abe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 651 | `0x6a9043` | **BRANCH** | `` | `(ram, 0x6a9660, 1)` | Unconditional jump to target address |
| | | | | | |
| 652 | `0x6a9048` | **INT_ADD** | `(unique, 0x10000a1a, 4)` | `(unique, 0x10000a16, 4), (const, 0x42b, 4)` | Integer addition |
| 653 | `0x6a9048` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 654 | `0x6a9048` | **CAST** | `(unique, 0x10000a16, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 655 | `0x6a9048` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a1a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 656 | `0x6a904e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 657 | `0x6a904e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 658 | `0x6a9051` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000a1e, 4), (const, 0xbdcccccd, 4)` | Floating-point less-than |
| 659 | `0x6a9051` | **CAST** | `(unique, 0x10000a1e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 660 | `0x6a9057` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 661 | `0x6a9057` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 662 | `0x6a905a` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise OR |
| | | | | | |
| 663 | `0x6a905c` | **INT_ADD** | `(unique, 0x10000a26, 4)` | `(unique, 0x10000a22, 4), (const, 0x42b, 4)` | Integer addition |
| 664 | `0x6a905c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 665 | `0x6a905c` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x6a905c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x6a905c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x6a905c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x6a905c` | **CAST** | `(unique, 0x10000a22, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 670 | `0x6a905c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a26, 4)` | Type cast without changing bit representation |
| | | | | | |
| 671 | `0x6a9062` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise OR |
| | | | | | |
| 672 | `0x6a906a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 673 | `0x6a906a` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x6a906a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x6a906a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x6a906a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x6a906a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 678 | `0x6a9070` | **CBRANCH** | `` | `(ram, 0x6a9079, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 679 | `0x6a9072` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xbdccccc...` | Store value to memory address |
| 680 | `0x6a9072` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x6a9072` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x6a9072` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x6a9072` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x6a9072` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 685 | `0x6a9079` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 686 | `0x6a9079` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x6a9079` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x6a9079` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x6a9079` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x6a9079` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 691 | `0x6a907f` | **FLOAT_MULT** | `(unique, 0x10000339, 4)` | `(unique, 0x10000a2a, 4), (const, 0x3bd1b718, 4)` | Floating-point multiplication |
| 692 | `0x6a907f` | **CAST** | `(unique, 0x10000a2a, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 693 | `0x6a9085` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 694 | `0x6a9085` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000339, 4), (unique, 0x10000a2e, 4)` | Floating-point less-than |
| 695 | `0x6a9085` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x28, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 696 | `0x6a9085` | **CAST** | `(unique, 0x10000a2e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 697 | `0x6a9090` | **CBRANCH** | `` | `(ram, 0x6a90aa, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 698 | `0x6a9092` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 699 | `0x6a9092` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 700 | `0x6a9098` | **FLOAT_MULT** | `(unique, 0x10000349, 4)` | `(unique, 0x10000a32, 4), (const, 0x370637be, 4)` | Floating-point multiplication |
| 701 | `0x6a9098` | **CAST** | `(unique, 0x10000a32, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 702 | `0x6a909e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 703 | `0x6a909e` | **FLOAT_SUB** | `(unique, 0x1000034d, 4)` | `(unique, 0x10000a36, 4), (unique, 0x10000349, 4)` | Floating-point subtraction |
| 704 | `0x6a909e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x28, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 705 | `0x6a909e` | **CAST** | `(unique, 0x10000a36, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 706 | `0x6a90a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000a...` | Store value to memory address |
| 707 | `0x6a90a4` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x6a90a4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x6a90a4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x6a90a4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x6a90a4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x28, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 712 | `0x6a90a4` | **CAST** | `(unique, 0x10000a3a, 4)` | `(unique, 0x1000034d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 713 | `0x6a90aa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 714 | `0x6a90aa` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x6a90aa` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x6a90aa` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x6a90aa` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x6a90aa` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 719 | `0x6a90b2` | **FLOAT_MULT** | `(unique, 0x1000035d, 4)` | `(unique, 0x10000a3e, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 720 | `0x6a90b2` | **CAST** | `(unique, 0x10000a3e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 721 | `0x6a90b8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 722 | `0x6a90b8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x28, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 723 | `0x6a90be` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000a42, 4), (unique, 0x1000035d, 4)` | Floating-point less-than |
| 724 | `0x6a90be` | **CAST** | `(unique, 0x10000a42, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 725 | `0x6a90c5` | **CBRANCH** | `` | `(ram, 0x6a90cd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 726 | `0x6a90c7` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x10000a46, 4)` | Load value from memory address |
| 727 | `0x6a90c7` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xef, 1)` | Bitwise AND |
| 728 | `0x6a90c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000a4a, 4), (unique, 0xa1...` | Store value to memory address |
| 729 | `0x6a90c7` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x6a90c7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x6a90c7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x6a90c7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x6a90c7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 734 | `0x6a90c7` | **CAST** | `(unique, 0x10000a46, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 735 | `0x6a90c7` | **CAST** | `(unique, 0x10000a4a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 736 | `0x6a90cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 737 | `0x6a90cd` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x6a90cd` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x6a90cd` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x6a90cd` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x6a90cd` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x118, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 742 | `0x6a90d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 743 | `0x6a90d8` | **CBRANCH** | `` | `(ram, 0x6a9306, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 744 | `0x6a90de` | **INT_ADD** | `(unique, 0x10000a4e, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |

---

[Next part →](pcode_2.md)