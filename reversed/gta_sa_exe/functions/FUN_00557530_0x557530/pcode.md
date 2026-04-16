_Part 1 of 11_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00557530`

> **Function:** `FUN_00557530` | **Entry:** `0x557530` | **Total ops:** 9561

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00822130` | `0x822130` | — | [method.md](../FUN_00822130_0x822130/method.md) | No |
| `FUN_005696c0` | `0x5696c0` | — | [method.md](../FUN_005696c0_0x5696c0/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_005073b0` | `0x5073b0` | — | [method.md](../FUN_005073b0_0x5073b0/method.md) | No |
| `FUN_0053fc10` | `0x53fc10` | — | [method.md](../FUN_0053fc10_0x53fc10/method.md) | No |
| `FUN_005561b0` | `0x5561b0` | — | [method.md](../FUN_005561b0_0x5561b0/method.md) | No |
| `FUN_00542ce0` | `0x542ce0` | — | [method.md](../FUN_00542ce0_0x542ce0/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0059bcf0` | `0x59bcf0` | — | [method.md](../FUN_0059bcf0_0x59bcf0/method.md) | No |
| `FUN_0059b7e0` | `0x59b7e0` | — | [method.md](../FUN_0059b7e0_0x59b7e0/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |
| `FUN_0059bbc0` | `0x59bbc0` | — | [method.md](../FUN_0059bbc0_0x59bbc0/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_0053ffe0` | `0x53ffe0` | — | [method.md](../FUN_0053ffe0_0x53ffe0/method.md) | No |
| `FUN_00556030` | `0x556030` | — | [method.md](../FUN_00556030_0x556030/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_004241c0` | `0x4241c0` | — | [method.md](../FUN_004241c0_0x4241c0/method.md) | No |
| `FUN_00420800` | `0x420800` | — | [method.md](../FUN_00420800_0x420800/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00542800` | `0x542800` | — | [method.md](../FUN_00542800_0x542800/method.md) | No |
| `FUN_00405fa5` | `0x405fa5` | — | [method.md](../FUN_00405fa5_0x405fa5/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| float * | float | — |
| char | char | — |
| int * | int | — |
| short | short | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| float10 | float10 | — |
| float[3] | float[3 | — |
| float[6] | float[6 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x557530` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x557532` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83cc88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x55753d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x55753d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x557561` | **CALL** | `(unique, 0x10001572, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 5 | `0x557561` | **INDIRECT** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x557561` | **INDIRECT** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x557561` | **INDIRECT** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x557561` | **INDIRECT** | `(ram, 0x8cd6d4, 2)` | `(ram, 0x8cd6d4, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x557561` | **INDIRECT** | `(ram, 0x8cd6d8, 2)` | `(ram, 0x8cd6d8, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x557561` | **INDIRECT** | `(ram, 0x8cd6dc, 2)` | `(ram, 0x8cd6dc, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x557561` | **INDIRECT** | `(ram, 0x8cd704, 2)` | `(ram, 0x8cd704, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x557561` | **INDIRECT** | `(ram, 0x8cd708, 2)` | `(ram, 0x8cd708, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x557561` | **INDIRECT** | `(ram, 0x8cd70c, 2)` | `(ram, 0x8cd70c, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x557561` | **INDIRECT** | `(ram, 0x8cd714, 2)` | `(ram, 0x8cd714, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x557561` | **INDIRECT** | `(ram, 0x8cd724, 2)` | `(ram, 0x8cd724, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x557561` | **INDIRECT** | `(ram, 0x8cd734, 2)` | `(ram, 0x8cd734, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x557561` | **INDIRECT** | `(ram, 0x8cd738, 2)` | `(ram, 0x8cd738, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x557561` | **INDIRECT** | `(ram, 0x8cd73c, 2)` | `(ram, 0x8cd73c, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x557561` | **INDIRECT** | `(ram, 0x8cd898, 4)` | `(ram, 0x8cd898, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x557561` | **INDIRECT** | `(ram, 0x8cd89c, 4)` | `(ram, 0x8cd89c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x557561` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x557561` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x557561` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x557561` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x557561` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x557561` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x557561` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x557561` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x557561` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x557561` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x557561` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x557561` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10001562, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x557561` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x557561` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x557561` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x557561` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x10001566, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x557561` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x557561` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x557561` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x557561` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x557561` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x557561` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x557561` | **INDIRECT** | `(stack, 0xfffffffffffffeef, 1)` | `(stack, 0xfffffffffffffeef, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x557561` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x557561` | **INDIRECT** | `(stack, 0xfffffffffffffef1, 1)` | `(stack, 0xfffffffffffffef1, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x557561` | **INDIRECT** | `(stack, 0xfffffffffffffef2, 1)` | `(stack, 0xfffffffffffffef2, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x557561` | **INDIRECT** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x557561` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x557561` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x557561` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x557561` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x557561` | **INDIRECT** | `(stack, 0xffffffffffffff03, 1)` | `(stack, 0xffffffffffffff03, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x557561` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x557561` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x557561` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x557561` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x557561` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x557561` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x557561` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x557561` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x557561` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x557561` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x557561` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x557561` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x557561` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x557561` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x557561` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x557561` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x557561` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x557561` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x557561` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x557561` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x557561` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x557561` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x557561` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x557561` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x557561` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x557561` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x557561` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x557561` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x557561` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x557561` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x557561` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x557561` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x557561` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x557561` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x557561` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x557561` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x557561` | **COPY** | `(unique, 0x10001562, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 90 | `0x557561` | **COPY** | `(unique, 0x10001566, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 91 | `0x557561` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001572, 10)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x55756b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x55756d` | **FLOAT2FLOAT** | `(unique, 0x1000157c, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 94 | `0x55756d` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x1000157c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x557571` | **CBRANCH** | `` | `(ram, 0x557578, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x557573` | **INT_ADD** | `(unique, 0x10001584, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 97 | `0x557573` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001584, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x557576` | **BRANCH** | `` | `(ram, 0x55757d, 1)` | Unconditional jump to target address |
| | | | | | |
| 99 | `0x557578` | **PTRSUB** | `(unique, 0x10001580, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x557578` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001580, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x55757d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x55757d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x55757d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x557580` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x557580` | **FLOAT_SUB** | `(unique, 0x100000ff, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 106 | `0x557580` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x557583` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 108 | `0x557585` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 109 | `0x557585` | **FLOAT_SUB** | `(unique, 0x1000013f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 110 | `0x557589` | **FLOAT_MULT** | `(unique, 0x10000137, 4)` | `(unique, 0x1000013f, 4), (unique, 0x1000013f, 4)` | Floating-point multiplication |
| | | | | | |
| 111 | `0x55758d` | **FLOAT_MULT** | `(unique, 0x10000113, 4)` | `(unique, 0x100000ff, 4), (unique, 0x100000ff, 4)` | Floating-point multiplication |
| | | | | | |
| 112 | `0x55758f` | **FLOAT_ADD** | `(unique, 0x10000117, 4)` | `(unique, 0x10000113, 4), (unique, 0x10000137, 4)` | Floating-point addition |
| | | | | | |
| 113 | `0x557595` | **FLOAT_SQRT** | `(unique, 0x1000012b, 4)` | `(unique, 0x10000117, 4)` | Floating-point square root |
| | | | | | |
| 114 | `0x557597` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x43480000, 4), (unique, 0x1000012b, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 115 | `0x5575a2` | **CBRANCH** | `` | `(ram, 0x558cce, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x5575a8` | **INT_ADD** | `(unique, 0x1000158c, 4)` | `(unique, 0x10001588, 4), (const, 0x327, 4)` | Integer addition |
| 117 | `0x5575a8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 118 | `0x5575a8` | **CAST** | `(unique, 0x10001588, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 119 | `0x5575a8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000158c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x5575ae` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 121 | `0x5575ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 122 | `0x5575b0` | **CBRANCH** | `` | `(ram, 0x55760c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x5575b8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 124 | `0x5575b8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x5575be` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x10001590, 4), (unique, 0x10001594, 4)` | Unsigned integer less-than (<) |
| 126 | `0x5575be` | **CBRANCH** | `` | `(ram, 0x55760c, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 127 | `0x5575be` | **CAST** | `(unique, 0x10001590, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| 128 | `0x5575be` | **CAST** | `(unique, 0x10001594, 4)` | `(ram, 0xb7cb84, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x5575c6` | **FLOAT_MULT** | `(unique, 0x100010b8, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3ac49ba6, 4)` | Floating-point multiplication |
| | | | | | |
| 130 | `0x5575cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 131 | `0x5575cc` | **FLOAT_SUB** | `(unique, 0x100010bc, 4)` | `(unique, 0xa900, 4), (unique, 0x100010b8, 4)` | Floating-point subtraction |
| 132 | `0x5575cc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x62, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x5575d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100010...` | Store value to memory address |
| 134 | `0x5575d2` | **INDIRECT** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5575d2` | **INDIRECT** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5575d2` | **INDIRECT** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5575d2` | **INDIRECT** | `(ram, 0x8cd6d4, 2)` | `(ram, 0x8cd6d4, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5575d2` | **INDIRECT** | `(ram, 0x8cd6d8, 2)` | `(ram, 0x8cd6d8, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5575d2` | **INDIRECT** | `(ram, 0x8cd6dc, 2)` | `(ram, 0x8cd6dc, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5575d2` | **INDIRECT** | `(ram, 0x8cd704, 2)` | `(ram, 0x8cd704, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5575d2` | **INDIRECT** | `(ram, 0x8cd708, 2)` | `(ram, 0x8cd708, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5575d2` | **INDIRECT** | `(ram, 0x8cd70c, 2)` | `(ram, 0x8cd70c, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5575d2` | **INDIRECT** | `(ram, 0x8cd714, 2)` | `(ram, 0x8cd714, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5575d2` | **INDIRECT** | `(ram, 0x8cd724, 2)` | `(ram, 0x8cd724, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5575d2` | **INDIRECT** | `(ram, 0x8cd734, 2)` | `(ram, 0x8cd734, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5575d2` | **INDIRECT** | `(ram, 0x8cd738, 2)` | `(ram, 0x8cd738, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5575d2` | **INDIRECT** | `(ram, 0x8cd73c, 2)` | `(ram, 0x8cd73c, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5575d2` | **INDIRECT** | `(ram, 0x8cd898, 4)` | `(ram, 0x8cd898, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5575d2` | **INDIRECT** | `(ram, 0x8cd89c, 4)` | `(ram, 0x8cd89c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5575d2` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5575d2` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5575d2` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5575d2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5575d2` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5575d2` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5575d2` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5575d2` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5575d2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5575d2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5575d2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5575d2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5575d2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x62, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x5575de` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 164 | `0x5575de` | **FLOAT_MULT** | `(unique, 0x100010cc, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 165 | `0x5575de` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x62, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 166 | `0x5575ea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 167 | `0x5575ea` | **FLOAT_MULT** | `(unique, 0x100010e0, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 168 | `0x5575ea` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x61, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x5575f6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 170 | `0x5575f6` | **FLOAT_MULT** | `(unique, 0x100010f4, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 171 | `0x5575f6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x60, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x5575fc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 173 | `0x5575fc` | **FLOAT_ADD** | `(unique, 0x100010f8, 4)` | `(unique, 0x100010f4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 174 | `0x5575fe` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x100010f...` | Store value to memory address |
| 175 | `0x5575fe` | **INDIRECT** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5575fe` | **INDIRECT** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5575fe` | **INDIRECT** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5575fe` | **INDIRECT** | `(ram, 0x8cd6d4, 2)` | `(ram, 0x8cd6d4, 2), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5575fe` | **INDIRECT** | `(ram, 0x8cd6d8, 2)` | `(ram, 0x8cd6d8, 2), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5575fe` | **INDIRECT** | `(ram, 0x8cd6dc, 2)` | `(ram, 0x8cd6dc, 2), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5575fe` | **INDIRECT** | `(ram, 0x8cd704, 2)` | `(ram, 0x8cd704, 2), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5575fe` | **INDIRECT** | `(ram, 0x8cd708, 2)` | `(ram, 0x8cd708, 2), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5575fe` | **INDIRECT** | `(ram, 0x8cd70c, 2)` | `(ram, 0x8cd70c, 2), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5575fe` | **INDIRECT** | `(ram, 0x8cd714, 2)` | `(ram, 0x8cd714, 2), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5575fe` | **INDIRECT** | `(ram, 0x8cd724, 2)` | `(ram, 0x8cd724, 2), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5575fe` | **INDIRECT** | `(ram, 0x8cd734, 2)` | `(ram, 0x8cd734, 2), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5575fe` | **INDIRECT** | `(ram, 0x8cd738, 2)` | `(ram, 0x8cd738, 2), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5575fe` | **INDIRECT** | `(ram, 0x8cd73c, 2)` | `(ram, 0x8cd73c, 2), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5575fe` | **INDIRECT** | `(ram, 0x8cd898, 4)` | `(ram, 0x8cd898, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5575fe` | **INDIRECT** | `(ram, 0x8cd89c, 4)` | `(ram, 0x8cd89c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5575fe` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5575fe` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5575fe` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5575fe` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5575fe` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5575fe` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5575fe` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5575fe` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5575fe` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5575fe` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5575fe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5575fe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x557600` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x557600` | **FLOAT_ADD** | `(unique, 0x100010e4, 4)` | `(unique, 0x100010e0, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 205 | `0x557600` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 206 | `0x557603` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100010...` | Store value to memory address |
| 207 | `0x557603` | **INDIRECT** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x557603` | **INDIRECT** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x557603` | **INDIRECT** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x557603` | **INDIRECT** | `(ram, 0x8cd6d4, 2)` | `(ram, 0x8cd6d4, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x557603` | **INDIRECT** | `(ram, 0x8cd6d8, 2)` | `(ram, 0x8cd6d8, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x557603` | **INDIRECT** | `(ram, 0x8cd6dc, 2)` | `(ram, 0x8cd6dc, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x557603` | **INDIRECT** | `(ram, 0x8cd704, 2)` | `(ram, 0x8cd704, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x557603` | **INDIRECT** | `(ram, 0x8cd708, 2)` | `(ram, 0x8cd708, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x557603` | **INDIRECT** | `(ram, 0x8cd70c, 2)` | `(ram, 0x8cd70c, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x557603` | **INDIRECT** | `(ram, 0x8cd714, 2)` | `(ram, 0x8cd714, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x557603` | **INDIRECT** | `(ram, 0x8cd724, 2)` | `(ram, 0x8cd724, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x557603` | **INDIRECT** | `(ram, 0x8cd734, 2)` | `(ram, 0x8cd734, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x557603` | **INDIRECT** | `(ram, 0x8cd738, 2)` | `(ram, 0x8cd738, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x557603` | **INDIRECT** | `(ram, 0x8cd73c, 2)` | `(ram, 0x8cd73c, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x557603` | **INDIRECT** | `(ram, 0x8cd898, 4)` | `(ram, 0x8cd898, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x557603` | **INDIRECT** | `(ram, 0x8cd89c, 4)` | `(ram, 0x8cd89c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x557603` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x557603` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x557603` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x557603` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x557603` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x557603` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x557603` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x557603` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x557603` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x557603` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x557603` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x557603` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x557603` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 236 | `0x557606` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x557606` | **FLOAT_ADD** | `(unique, 0x100010d0, 4)` | `(unique, 0x100010cc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 238 | `0x557606` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 239 | `0x557609` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100010...` | Store value to memory address |
| 240 | `0x557609` | **INDIRECT** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x557609` | **INDIRECT** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x557609` | **INDIRECT** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x557609` | **INDIRECT** | `(ram, 0x8cd6d4, 2)` | `(ram, 0x8cd6d4, 2), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x557609` | **INDIRECT** | `(ram, 0x8cd6d8, 2)` | `(ram, 0x8cd6d8, 2), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x557609` | **INDIRECT** | `(ram, 0x8cd6dc, 2)` | `(ram, 0x8cd6dc, 2), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x557609` | **INDIRECT** | `(ram, 0x8cd704, 2)` | `(ram, 0x8cd704, 2), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x557609` | **INDIRECT** | `(ram, 0x8cd708, 2)` | `(ram, 0x8cd708, 2), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x557609` | **INDIRECT** | `(ram, 0x8cd70c, 2)` | `(ram, 0x8cd70c, 2), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x557609` | **INDIRECT** | `(ram, 0x8cd714, 2)` | `(ram, 0x8cd714, 2), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x557609` | **INDIRECT** | `(ram, 0x8cd724, 2)` | `(ram, 0x8cd724, 2), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x557609` | **INDIRECT** | `(ram, 0x8cd734, 2)` | `(ram, 0x8cd734, 2), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x557609` | **INDIRECT** | `(ram, 0x8cd738, 2)` | `(ram, 0x8cd738, 2), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x557609` | **INDIRECT** | `(ram, 0x8cd73c, 2)` | `(ram, 0x8cd73c, 2), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x557609` | **INDIRECT** | `(ram, 0x8cd898, 4)` | `(ram, 0x8cd898, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x557609` | **INDIRECT** | `(ram, 0x8cd89c, 4)` | `(ram, 0x8cd89c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x557609` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x557609` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x557609` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x557609` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x557609` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x557609` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x557609` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x557609` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x557609` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x557609` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x557609` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x557609` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x557609` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 269 | `0x55760c` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 270 | `0x55760c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 271 | `0x55760c` | **MULTIEQUAL** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (ram, 0x8cd6c8, 2), (ram, 0x8cd6c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x55760c` | **MULTIEQUAL** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (ram, 0x8cd6cc, 2), (ram, 0x8cd6cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x55760c` | **MULTIEQUAL** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (ram, 0x8cd6d0, 2), (ram, 0x8cd6d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x55760c` | **MULTIEQUAL** | `(ram, 0x8cd6d4, 2)` | `(ram, 0x8cd6d4, 2), (ram, 0x8cd6d4, 2), (ram, 0x8cd6d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x55760c` | **MULTIEQUAL** | `(ram, 0x8cd6d8, 2)` | `(ram, 0x8cd6d8, 2), (ram, 0x8cd6d8, 2), (ram, 0x8cd6d8, 2)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x55760c` | **MULTIEQUAL** | `(ram, 0x8cd6dc, 2)` | `(ram, 0x8cd6dc, 2), (ram, 0x8cd6dc, 2), (ram, 0x8cd6dc, 2)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x55760c` | **MULTIEQUAL** | `(ram, 0x8cd704, 2)` | `(ram, 0x8cd704, 2), (ram, 0x8cd704, 2), (ram, 0x8cd704, 2)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x55760c` | **MULTIEQUAL** | `(ram, 0x8cd708, 2)` | `(ram, 0x8cd708, 2), (ram, 0x8cd708, 2), (ram, 0x8cd708, 2)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x55760c` | **MULTIEQUAL** | `(ram, 0x8cd70c, 2)` | `(ram, 0x8cd70c, 2), (ram, 0x8cd70c, 2), (ram, 0x8cd70c, 2)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x55760c` | **MULTIEQUAL** | `(ram, 0x8cd714, 2)` | `(ram, 0x8cd714, 2), (ram, 0x8cd714, 2), (ram, 0x8cd714, 2)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x55760c` | **MULTIEQUAL** | `(ram, 0x8cd724, 2)` | `(ram, 0x8cd724, 2), (ram, 0x8cd724, 2), (ram, 0x8cd724, 2)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x55760c` | **MULTIEQUAL** | `(ram, 0x8cd734, 2)` | `(ram, 0x8cd734, 2), (ram, 0x8cd734, 2), (ram, 0x8cd734, 2)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x55760c` | **MULTIEQUAL** | `(ram, 0x8cd738, 2)` | `(ram, 0x8cd738, 2), (ram, 0x8cd738, 2), (ram, 0x8cd738, 2)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x55760c` | **MULTIEQUAL** | `(ram, 0x8cd73c, 2)` | `(ram, 0x8cd73c, 2), (ram, 0x8cd73c, 2), (ram, 0x8cd73c, 2)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x55760c` | **MULTIEQUAL** | `(ram, 0x8cd898, 4)` | `(ram, 0x8cd898, 4), (ram, 0x8cd898, 4), (ram, 0x8cd898, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x55760c` | **MULTIEQUAL** | `(ram, 0x8cd89c, 4)` | `(ram, 0x8cd89c, 4), (ram, 0x8cd89c, 4), (ram, 0x8cd89c, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x55760c` | **MULTIEQUAL** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (ram, 0xa44494, 1), (ram, 0xa44494, 1)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x55760c` | **MULTIEQUAL** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (ram, 0xa44495, 1), (ram, 0xa44495, 1)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x55760c` | **MULTIEQUAL** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (ram, 0xa44496, 1), (ram, 0xa44496, 1)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x55760c` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x55760c` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x55760c` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x55760c` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x55760c` | **MULTIEQUAL** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (ram, 0xb76898, 4), (ram, 0xb76898, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x55760c` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x55760c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x55760c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x55760c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 299 | `0x55760e` | **CBRANCH** | `` | `(ram, 0x55763b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x557616` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x7, 1)` | Bitwise AND |
| 301 | `0x557616` | **SUBPIECE** | `(register, 0x8, 1)` | `(ram, 0xb7cb4c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 302 | `0x557619` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 303 | `0x55761c` | **CBRANCH** | `` | `(ram, 0x55763b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x55761e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 305 | `0x55761e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 306 | `0x557621` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 307 | `0x557621` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 308 | `0x557624` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 309 | `0x55762d` | **CALL** | `(unique, 0x10001598, 10)` | `(ram, 0x5696c0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 310 | `0x55762d` | **INDIRECT** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x55762d` | **INDIRECT** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x55762d` | **INDIRECT** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x55762d` | **INDIRECT** | `(ram, 0x8cd6d4, 2)` | `(ram, 0x8cd6d4, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x55762d` | **INDIRECT** | `(ram, 0x8cd6d8, 2)` | `(ram, 0x8cd6d8, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x55762d` | **INDIRECT** | `(ram, 0x8cd6dc, 2)` | `(ram, 0x8cd6dc, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x55762d` | **INDIRECT** | `(ram, 0x8cd704, 2)` | `(ram, 0x8cd704, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x55762d` | **INDIRECT** | `(ram, 0x8cd708, 2)` | `(ram, 0x8cd708, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x55762d` | **INDIRECT** | `(ram, 0x8cd70c, 2)` | `(ram, 0x8cd70c, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x55762d` | **INDIRECT** | `(ram, 0x8cd714, 2)` | `(ram, 0x8cd714, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x55762d` | **INDIRECT** | `(ram, 0x8cd724, 2)` | `(ram, 0x8cd724, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x55762d` | **INDIRECT** | `(ram, 0x8cd734, 2)` | `(ram, 0x8cd734, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x55762d` | **INDIRECT** | `(ram, 0x8cd738, 2)` | `(ram, 0x8cd738, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x55762d` | **INDIRECT** | `(ram, 0x8cd73c, 2)` | `(ram, 0x8cd73c, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x55762d` | **INDIRECT** | `(ram, 0x8cd898, 4)` | `(ram, 0x8cd898, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x55762d` | **INDIRECT** | `(ram, 0x8cd89c, 4)` | `(ram, 0x8cd89c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x55762d` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x55762d` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x55762d` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x55762d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x55762d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x55762d` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x55762d` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x55762d` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x55762d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x55762d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x55762d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x55762d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x55762d` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x55762d` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x55762d` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x55762d` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x55762d` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x55762d` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x55762d` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x55762d` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x55762d` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x55762d` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x55762d` | **INDIRECT** | `(stack, 0xfffffffffffffeef, 1)` | `(stack, 0xfffffffffffffeef, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x55762d` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x55762d` | **INDIRECT** | `(stack, 0xfffffffffffffef1, 1)` | `(stack, 0xfffffffffffffef1, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x55762d` | **INDIRECT** | `(stack, 0xfffffffffffffef2, 1)` | `(stack, 0xfffffffffffffef2, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x55762d` | **INDIRECT** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x55762d` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x55762d` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x55762d` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x55762d` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x55762d` | **INDIRECT** | `(stack, 0xffffffffffffff03, 1)` | `(stack, 0xffffffffffffff03, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x55762d` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x55762d` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x55762d` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x55762d` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x55762d` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0xa900, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x55762d` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x55762d` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x55762d` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x55762d` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x55762d` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x55762d` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x55762d` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x55762d` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x55762d` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x55762d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x55762d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x55762d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x55762d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x55762d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x55762d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x55762d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x55762d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x55762d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x55762d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x55762d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x55762d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x55762d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x55762d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x55762d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x55762d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x55762d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x55762d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x55762d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x55762d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x55762d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x55762d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x55762d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x55762d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001598, 10)` | Type cast without changing bit representation |
| | | | | | |
| 396 | `0x557632` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 397 | `0x557632` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 398 | `0x557632` | **INDIRECT** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x557632` | **INDIRECT** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x557632` | **INDIRECT** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x557632` | **INDIRECT** | `(ram, 0x8cd6d4, 2)` | `(ram, 0x8cd6d4, 2), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x557632` | **INDIRECT** | `(ram, 0x8cd6d8, 2)` | `(ram, 0x8cd6d8, 2), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x557632` | **INDIRECT** | `(ram, 0x8cd6dc, 2)` | `(ram, 0x8cd6dc, 2), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x557632` | **INDIRECT** | `(ram, 0x8cd704, 2)` | `(ram, 0x8cd704, 2), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x557632` | **INDIRECT** | `(ram, 0x8cd708, 2)` | `(ram, 0x8cd708, 2), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x557632` | **INDIRECT** | `(ram, 0x8cd70c, 2)` | `(ram, 0x8cd70c, 2), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x557632` | **INDIRECT** | `(ram, 0x8cd714, 2)` | `(ram, 0x8cd714, 2), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x557632` | **INDIRECT** | `(ram, 0x8cd724, 2)` | `(ram, 0x8cd724, 2), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x557632` | **INDIRECT** | `(ram, 0x8cd734, 2)` | `(ram, 0x8cd734, 2), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x557632` | **INDIRECT** | `(ram, 0x8cd738, 2)` | `(ram, 0x8cd738, 2), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x557632` | **INDIRECT** | `(ram, 0x8cd73c, 2)` | `(ram, 0x8cd73c, 2), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x557632` | **INDIRECT** | `(ram, 0x8cd898, 4)` | `(ram, 0x8cd898, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x557632` | **INDIRECT** | `(ram, 0x8cd89c, 4)` | `(ram, 0x8cd89c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x557632` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x557632` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x557632` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x557632` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x557632` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x557632` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x557632` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x557632` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x557632` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x557632` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x557632` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x557632` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x557632` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 427 | `0x55763b` | **INT_ADD** | `(unique, 0x100015a6, 4)` | `(unique, 0x100015a2, 4), (const, 0x327, 4)` | Integer addition |
| 428 | `0x55763b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 429 | `0x55763b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 430 | `0x55763b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 431 | `0x55763b` | **MULTIEQUAL** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (ram, 0x8cd6c8, 2), (ram, 0x8cd6c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x55763b` | **MULTIEQUAL** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (ram, 0x8cd6cc, 2), (ram, 0x8cd6cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x55763b` | **MULTIEQUAL** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (ram, 0x8cd6d0, 2), (ram, 0x8cd6d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x55763b` | **MULTIEQUAL** | `(ram, 0x8cd6d4, 2)` | `(ram, 0x8cd6d4, 2), (ram, 0x8cd6d4, 2), (ram, 0x8cd6d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x55763b` | **MULTIEQUAL** | `(ram, 0x8cd6d8, 2)` | `(ram, 0x8cd6d8, 2), (ram, 0x8cd6d8, 2), (ram, 0x8cd6d8, 2)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x55763b` | **MULTIEQUAL** | `(ram, 0x8cd6dc, 2)` | `(ram, 0x8cd6dc, 2), (ram, 0x8cd6dc, 2), (ram, 0x8cd6dc, 2)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x55763b` | **MULTIEQUAL** | `(ram, 0x8cd704, 2)` | `(ram, 0x8cd704, 2), (ram, 0x8cd704, 2), (ram, 0x8cd704, 2)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x55763b` | **MULTIEQUAL** | `(ram, 0x8cd708, 2)` | `(ram, 0x8cd708, 2), (ram, 0x8cd708, 2), (ram, 0x8cd708, 2)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x55763b` | **MULTIEQUAL** | `(ram, 0x8cd70c, 2)` | `(ram, 0x8cd70c, 2), (ram, 0x8cd70c, 2), (ram, 0x8cd70c, 2)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x55763b` | **MULTIEQUAL** | `(ram, 0x8cd714, 2)` | `(ram, 0x8cd714, 2), (ram, 0x8cd714, 2), (ram, 0x8cd714, 2)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x55763b` | **MULTIEQUAL** | `(ram, 0x8cd724, 2)` | `(ram, 0x8cd724, 2), (ram, 0x8cd724, 2), (ram, 0x8cd724, 2)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x55763b` | **MULTIEQUAL** | `(ram, 0x8cd734, 2)` | `(ram, 0x8cd734, 2), (ram, 0x8cd734, 2), (ram, 0x8cd734, 2)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x55763b` | **MULTIEQUAL** | `(ram, 0x8cd738, 2)` | `(ram, 0x8cd738, 2), (ram, 0x8cd738, 2), (ram, 0x8cd738, 2)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x55763b` | **MULTIEQUAL** | `(ram, 0x8cd73c, 2)` | `(ram, 0x8cd73c, 2), (ram, 0x8cd73c, 2), (ram, 0x8cd73c, 2)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x55763b` | **MULTIEQUAL** | `(ram, 0x8cd898, 4)` | `(ram, 0x8cd898, 4), (ram, 0x8cd898, 4), (ram, 0x8cd898, 4)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x55763b` | **MULTIEQUAL** | `(ram, 0x8cd89c, 4)` | `(ram, 0x8cd89c, 4), (ram, 0x8cd89c, 4), (ram, 0x8cd89c, 4)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x55763b` | **MULTIEQUAL** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (ram, 0xa44494, 1), (ram, 0xa44494, 1)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x55763b` | **MULTIEQUAL** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (ram, 0xa44495, 1), (ram, 0xa44495, 1)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x55763b` | **MULTIEQUAL** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (ram, 0xa44496, 1), (ram, 0xa44496, 1)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x55763b` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x55763b` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x55763b` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x55763b` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x55763b` | **MULTIEQUAL** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (ram, 0xb76898, 4), (ram, 0xb76898, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x55763b` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x55763b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x55763b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x55763b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeef, 1)` | `(stack, 0xfffffffffffffeef, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef1, 1)` | `(stack, 0xfffffffffffffef1, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef2, 1)` | `(stack, 0xfffffffffffffef2, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff03, 1)` | `(stack, 0xffffffffffffff03, 1), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4), (stack, 0xfffff...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x55763b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x55763b` | **CAST** | `(unique, 0x100015a2, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 517 | `0x55763b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100015a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 518 | `0x557642` | **CBRANCH** | `` | `(ram, 0x5576ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 519 | `0x557644` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 520 | `0x557644` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 521 | `0x55764a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 522 | `0x55764c` | **CBRANCH** | `` | `(ram, 0x5576ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 523 | `0x55764e` | **INT_ADD** | `(unique, 0x100015ae, 4)` | `(unique, 0x100015aa, 4), (const, 0x36, 4)` | Integer addition |
| 524 | `0x55764e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 525 | `0x55764e` | **CAST** | `(unique, 0x100015aa, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 526 | `0x55764e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100015ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 527 | `0x557651` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 528 | `0x557654` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 529 | `0x557657` | **CBRANCH** | `` | `(ram, 0x557689, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 530 | `0x557659` | **INT_ADD** | `(unique, 0x100015b6, 4)` | `(unique, 0x100015b2, 4), (const, 0x22, 4)` | Integer addition |
| 531 | `0x557659` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 532 | `0x557659` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 533 | `0x557659` | **CAST** | `(unique, 0x100015b2, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 534 | `0x557659` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100015b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 535 | `0x55765d` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd6c8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 536 | `0x557664` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 537 | `0x557666` | **CBRANCH** | `` | `(ram, 0x557689, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 538 | `0x557668` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd6cc, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 539 | `0x55766f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 540 | `0x557671` | **CBRANCH** | `` | `(ram, 0x557689, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 541 | `0x557673` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd6d0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 542 | `0x55767a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 543 | `0x55767c` | **CBRANCH** | `` | `(ram, 0x557689, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 544 | `0x55767e` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd6d8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 545 | `0x557685` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 546 | `0x557687` | **CBRANCH** | `` | `(ram, 0x5576ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 547 | `0x557689` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 548 | `0x557689` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 549 | `0x55768f` | **INT_ADD** | `(unique, 0x100015be, 4)` | `(unique, 0x100015ba, 4), (const, 0x14, 4)` | Integer addition |
| 550 | `0x55768f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 551 | `0x55768f` | **CAST** | `(unique, 0x100015ba, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 552 | `0x55768f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100015be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 553 | `0x557692` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 554 | `0x557694` | **CBRANCH** | `` | `(ram, 0x55769b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 555 | `0x557696` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 556 | `0x557699` | **BRANCH** | `` | `(ram, 0x55769e, 1)` | Unconditional jump to target address |
| | | | | | |
| 557 | `0x55769b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100015c2, 4), (const, 0x4, 4)` | Integer addition |
| 558 | `0x55769b` | **CAST** | `(unique, 0x100015c2, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 559 | `0x55769e` | **INT_ADD** | `(unique, 0x100015c6, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 560 | `0x55769e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 561 | `0x55769e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x55769e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100015c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 563 | `0x5576a1` | **FLOAT_SUB** | `(unique, 0x1000018d, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| | | | | | |
| 564 | `0x5576a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 565 | `0x5576a7` | **INDIRECT** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x5576a7` | **INDIRECT** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x5576a7` | **INDIRECT** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x5576a7` | **INDIRECT** | `(ram, 0x8cd6d4, 2)` | `(ram, 0x8cd6d4, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x5576a7` | **INDIRECT** | `(ram, 0x8cd6d8, 2)` | `(ram, 0x8cd6d8, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x5576a7` | **INDIRECT** | `(ram, 0x8cd6dc, 2)` | `(ram, 0x8cd6dc, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x5576a7` | **INDIRECT** | `(ram, 0x8cd704, 2)` | `(ram, 0x8cd704, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x5576a7` | **INDIRECT** | `(ram, 0x8cd708, 2)` | `(ram, 0x8cd708, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x5576a7` | **INDIRECT** | `(ram, 0x8cd70c, 2)` | `(ram, 0x8cd70c, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x5576a7` | **INDIRECT** | `(ram, 0x8cd714, 2)` | `(ram, 0x8cd714, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x5576a7` | **INDIRECT** | `(ram, 0x8cd724, 2)` | `(ram, 0x8cd724, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x5576a7` | **INDIRECT** | `(ram, 0x8cd734, 2)` | `(ram, 0x8cd734, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x5576a7` | **INDIRECT** | `(ram, 0x8cd738, 2)` | `(ram, 0x8cd738, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x5576a7` | **INDIRECT** | `(ram, 0x8cd73c, 2)` | `(ram, 0x8cd73c, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x5576a7` | **INDIRECT** | `(ram, 0x8cd898, 4)` | `(ram, 0x8cd898, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x5576a7` | **INDIRECT** | `(ram, 0x8cd89c, 4)` | `(ram, 0x8cd89c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x5576a7` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x5576a7` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x5576a7` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x5576a7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x5576a7` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x5576a7` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x5576a7` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x5576a7` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x5576a7` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x5576a7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x5576a7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x5576a7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x5576a7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 594 | `0x5576ad` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100015ca, 4)` | Load value from memory address |
| 595 | `0x5576ad` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 596 | `0x5576ad` | **MULTIEQUAL** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (ram, 0x8cd6c8, 2), (ram, 0x8cd6c8, 2...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x5576ad` | **MULTIEQUAL** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (ram, 0x8cd6cc, 2), (ram, 0x8cd6cc, 2...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x5576ad` | **MULTIEQUAL** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (ram, 0x8cd6d0, 2), (ram, 0x8cd6d0, 2...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x5576ad` | **MULTIEQUAL** | `(ram, 0x8cd6d4, 2)` | `(ram, 0x8cd6d4, 2), (ram, 0x8cd6d4, 2), (ram, 0x8cd6d4, 2...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x5576ad` | **MULTIEQUAL** | `(ram, 0x8cd6d8, 2)` | `(ram, 0x8cd6d8, 2), (ram, 0x8cd6d8, 2), (ram, 0x8cd6d8, 2...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x5576ad` | **MULTIEQUAL** | `(ram, 0x8cd6dc, 2)` | `(ram, 0x8cd6dc, 2), (ram, 0x8cd6dc, 2), (ram, 0x8cd6dc, 2...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x5576ad` | **MULTIEQUAL** | `(ram, 0x8cd704, 2)` | `(ram, 0x8cd704, 2), (ram, 0x8cd704, 2), (ram, 0x8cd704, 2...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x5576ad` | **MULTIEQUAL** | `(ram, 0x8cd708, 2)` | `(ram, 0x8cd708, 2), (ram, 0x8cd708, 2), (ram, 0x8cd708, 2...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x5576ad` | **MULTIEQUAL** | `(ram, 0x8cd70c, 2)` | `(ram, 0x8cd70c, 2), (ram, 0x8cd70c, 2), (ram, 0x8cd70c, 2...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x5576ad` | **MULTIEQUAL** | `(ram, 0x8cd714, 2)` | `(ram, 0x8cd714, 2), (ram, 0x8cd714, 2), (ram, 0x8cd714, 2...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x5576ad` | **MULTIEQUAL** | `(ram, 0x8cd724, 2)` | `(ram, 0x8cd724, 2), (ram, 0x8cd724, 2), (ram, 0x8cd724, 2...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x5576ad` | **MULTIEQUAL** | `(ram, 0x8cd734, 2)` | `(ram, 0x8cd734, 2), (ram, 0x8cd734, 2), (ram, 0x8cd734, 2...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x5576ad` | **MULTIEQUAL** | `(ram, 0x8cd738, 2)` | `(ram, 0x8cd738, 2), (ram, 0x8cd738, 2), (ram, 0x8cd738, 2...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x5576ad` | **MULTIEQUAL** | `(ram, 0x8cd73c, 2)` | `(ram, 0x8cd73c, 2), (ram, 0x8cd73c, 2), (ram, 0x8cd73c, 2...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x5576ad` | **MULTIEQUAL** | `(ram, 0x8cd898, 4)` | `(ram, 0x8cd898, 4), (ram, 0x8cd898, 4), (ram, 0x8cd898, 4...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x5576ad` | **MULTIEQUAL** | `(ram, 0x8cd89c, 4)` | `(ram, 0x8cd89c, 4), (ram, 0x8cd89c, 4), (ram, 0x8cd89c, 4...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x5576ad` | **MULTIEQUAL** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (ram, 0xa44494, 1), (ram, 0xa44494, 1...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x5576ad` | **MULTIEQUAL** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (ram, 0xa44495, 1), (ram, 0xa44495, 1...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x5576ad` | **MULTIEQUAL** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (ram, 0xa44496, 1), (ram, 0xa44496, 1...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x5576ad` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x5576ad` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x5576ad` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x5576ad` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x5576ad` | **MULTIEQUAL** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (ram, 0xb76898, 4), (ram, 0xb76898, 4...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x5576ad` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x5576ad` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x5576ad` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x5576ad` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x5576ad` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 625 | `0x5576ad` | **CAST** | `(unique, 0x100015ca, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 626 | `0x5576b4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 627 | `0x5576b8` | **INT_LESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x20, 4)` | Unsigned integer less-than (<) |
| 628 | `0x5576b8` | **CBRANCH** | `` | `(ram, 0x55792d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 629 | `0x5576c8` | **FLOAT_SUB** | `(unique, 0x1000019d, 4)` | `(const, 0x3f800000, 4), (unique, 0x100015ce, 4)` | Floating-point subtraction |
| 630 | `0x5576c8` | **CAST** | `(unique, 0x100015ce, 4)` | `(stack, 0xffffffffffffff14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 631 | `0x5576d4` | **INT_MULT** | `(unique, 0x1000124a, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 632 | `0x5576d4` | **INT_ADD** | `(unique, 0x1000124e, 4)` | `(unique, 0x1000124a, 4), (const, 0x61, 4)` | Integer addition |
| 633 | `0x5576d4` | **PTRADD** | `(unique, 0x7d00, 4)` | `(stack, 0xfffffffffffffed4, 4), (unique, 0x1000124e, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 634 | `0x5576df` | **INT_SUB** | `(register, 0xc, 4)` | `(const, 0x20, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 635 | `0x5576e1` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x5576e1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x7d00, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x5576e1` | **MULTIEQUAL** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (ram, 0x8cd6c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x5576e1` | **MULTIEQUAL** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (ram, 0x8cd6cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x5576e1` | **MULTIEQUAL** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (ram, 0x8cd6d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x5576e1` | **MULTIEQUAL** | `(ram, 0x8cd6d4, 2)` | `(ram, 0x8cd6d4, 2), (ram, 0x8cd6d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x5576e1` | **MULTIEQUAL** | `(ram, 0x8cd6d8, 2)` | `(ram, 0x8cd6d8, 2), (ram, 0x8cd6d8, 2)` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x5576e1` | **MULTIEQUAL** | `(ram, 0x8cd6dc, 2)` | `(ram, 0x8cd6dc, 2), (ram, 0x8cd6dc, 2)` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x5576e1` | **MULTIEQUAL** | `(ram, 0x8cd704, 2)` | `(ram, 0x8cd704, 2), (ram, 0x8cd704, 2)` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x5576e1` | **MULTIEQUAL** | `(ram, 0x8cd708, 2)` | `(ram, 0x8cd708, 2), (ram, 0x8cd708, 2)` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x5576e1` | **MULTIEQUAL** | `(ram, 0x8cd70c, 2)` | `(ram, 0x8cd70c, 2), (ram, 0x8cd70c, 2)` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x5576e1` | **MULTIEQUAL** | `(ram, 0x8cd714, 2)` | `(ram, 0x8cd714, 2), (ram, 0x8cd714, 2)` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x5576e1` | **MULTIEQUAL** | `(ram, 0x8cd724, 2)` | `(ram, 0x8cd724, 2), (ram, 0x8cd724, 2)` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x5576e1` | **MULTIEQUAL** | `(ram, 0x8cd734, 2)` | `(ram, 0x8cd734, 2), (ram, 0x8cd734, 2)` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x5576e1` | **MULTIEQUAL** | `(ram, 0x8cd738, 2)` | `(ram, 0x8cd738, 2), (ram, 0x8cd738, 2)` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x5576e1` | **MULTIEQUAL** | `(ram, 0x8cd73c, 2)` | `(ram, 0x8cd73c, 2), (ram, 0x8cd73c, 2)` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x5576e1` | **MULTIEQUAL** | `(ram, 0x8cd898, 4)` | `(ram, 0x8cd898, 4), (ram, 0x8cd898, 4)` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x5576e1` | **MULTIEQUAL** | `(ram, 0x8cd89c, 4)` | `(ram, 0x8cd89c, 4), (ram, 0x8cd89c, 4)` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x5576e1` | **MULTIEQUAL** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (ram, 0xa44494, 1)` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x5576e1` | **MULTIEQUAL** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (ram, 0xa44495, 1)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x5576e1` | **MULTIEQUAL** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (ram, 0xa44496, 1)` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x5576e1` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x5576e1` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x5576e1` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x5576e1` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x5576e1` | **MULTIEQUAL** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (ram, 0xb76898, 4)` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x5576e1` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x5576e1` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x5576e1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x5576e1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (unique, 0x10000461, 4)` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (unique, 0x1000044d, 4)` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (unique, 0x10001128, 4)` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (unique, 0x10000435, 4)` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (unique, 0x1000034d, 4)` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeef, 1)` | `(stack, 0xfffffffffffffeef, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef1, 1)` | `(stack, 0xfffffffffffffef1, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef2, 1)` | `(stack, 0xfffffffffffffef2, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (unique, 0x10000429, 4)` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (unique, 0x10000415, 4)` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (unique, 0x100003f9, 4)` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff03, 1)` | `(stack, 0xffffffffffffff03, 1), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x1000019d, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (unique, 0x10000291, 4)` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (unique, 0x1000027d, 4)` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (unique, 0x10000211, 4)` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (unique, 0x10000441, 4)` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (unique, 0x10000271, 4)` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (unique, 0x10000359, 4)` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0x10000259, 4)` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x5576e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x5576e1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0xffffff9f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 720 | `0x5576e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 721 | `0x5576eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 722 | `0x5576eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffa0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 723 | `0x5576ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 724 | `0x5576ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffa1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 725 | `0x5576fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 726 | `0x557700` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 727 | `0x557700` | **INDIRECT** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x557700` | **INDIRECT** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x557700` | **INDIRECT** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x557700` | **INDIRECT** | `(ram, 0x8cd6d4, 2)` | `(ram, 0x8cd6d4, 2), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x557700` | **INDIRECT** | `(ram, 0x8cd6d8, 2)` | `(ram, 0x8cd6d8, 2), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x557700` | **INDIRECT** | `(ram, 0x8cd6dc, 2)` | `(ram, 0x8cd6dc, 2), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x557700` | **INDIRECT** | `(ram, 0x8cd704, 2)` | `(ram, 0x8cd704, 2), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x557700` | **INDIRECT** | `(ram, 0x8cd708, 2)` | `(ram, 0x8cd708, 2), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x557700` | **INDIRECT** | `(ram, 0x8cd70c, 2)` | `(ram, 0x8cd70c, 2), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x557700` | **INDIRECT** | `(ram, 0x8cd714, 2)` | `(ram, 0x8cd714, 2), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x557700` | **INDIRECT** | `(ram, 0x8cd724, 2)` | `(ram, 0x8cd724, 2), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x557700` | **INDIRECT** | `(ram, 0x8cd734, 2)` | `(ram, 0x8cd734, 2), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x557700` | **INDIRECT** | `(ram, 0x8cd738, 2)` | `(ram, 0x8cd738, 2), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x557700` | **INDIRECT** | `(ram, 0x8cd73c, 2)` | `(ram, 0x8cd73c, 2), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x557700` | **INDIRECT** | `(ram, 0x8cd898, 4)` | `(ram, 0x8cd898, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x557700` | **INDIRECT** | `(ram, 0x8cd89c, 4)` | `(ram, 0x8cd89c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x557700` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x557700` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x557700` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x557700` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x557700` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x557700` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x557700` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x557700` | **INDIRECT** | `(ram, 0xb76898, 4)` | `(ram, 0xb76898, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x557700` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x557700` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x557700` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x557700` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x557700` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x557700` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x557700` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x557700` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x557700` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x17200, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x557700` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(unique, 0x17200, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x557700` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x17200, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x557700` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x557700` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x557700` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x557700` | **INDIRECT** | `(stack, 0xfffffffffffffeef, 1)` | `(stack, 0xfffffffffffffeef, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x557700` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 1)` | `(stack, 0xfffffffffffffef0, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x557700` | **INDIRECT** | `(stack, 0xfffffffffffffef1, 1)` | `(stack, 0xfffffffffffffef1, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x557700` | **INDIRECT** | `(stack, 0xfffffffffffffef2, 1)` | `(stack, 0xfffffffffffffef2, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x557700` | **INDIRECT** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x557700` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x557700` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x557700` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x557700` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x557700` | **INDIRECT** | `(stack, 0xffffffffffffff03, 1)` | `(stack, 0xffffffffffffff03, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x557700` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x557700` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x557700` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x557700` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x557700` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x557700` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x557700` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x557700` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x557700` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x557700` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x557700` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x557700` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x557700` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x557700` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x557700` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x557700` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x557700` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x557700` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x557700` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x557700` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x557700` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x557700` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x557700` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x557700` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x557700` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x557700` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x557700` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x557700` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x557700` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x557700` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x557700` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x557700` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x557700` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x557700` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x557700` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x557700` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x557700` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 812 | `0x557705` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 813 | `0x557708` | **INT_SUB** | `(unique, 0x100015d2, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer subtraction |
| 814 | `0x557708` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100015d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 815 | `0x55770f` | **INT2FLOAT** | `(unique, 0x100001c5, 4)` | `(unique, 0x100015d6, 4)` | P-code operation |
| 816 | `0x55770f` | **CAST** | `(unique, 0x100015d6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 817 | `0x557713` | **FLOAT_MULT** | `(unique, 0x100001b9, 4)` | `(unique, 0x100001c5, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 818 | `0x557719` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 819 | `0x557719` | **FLOAT_ADD** | `(unique, 0x100001bd, 4)` | `(unique, 0x100001b9, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 820 | `0x55771b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 821 | `0x55771b` | **INDIRECT** | `(ram, 0x8cd6c8, 2)` | `(ram, 0x8cd6c8, 2), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x55771b` | **INDIRECT** | `(ram, 0x8cd6cc, 2)` | `(ram, 0x8cd6cc, 2), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x55771b` | **INDIRECT** | `(ram, 0x8cd6d0, 2)` | `(ram, 0x8cd6d0, 2), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x55771b` | **INDIRECT** | `(ram, 0x8cd6d4, 2)` | `(ram, 0x8cd6d4, 2), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x55771b` | **INDIRECT** | `(ram, 0x8cd6d8, 2)` | `(ram, 0x8cd6d8, 2), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x55771b` | **INDIRECT** | `(ram, 0x8cd6dc, 2)` | `(ram, 0x8cd6dc, 2), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x55771b` | **INDIRECT** | `(ram, 0x8cd704, 2)` | `(ram, 0x8cd704, 2), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x55771b` | **INDIRECT** | `(ram, 0x8cd708, 2)` | `(ram, 0x8cd708, 2), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x55771b` | **INDIRECT** | `(ram, 0x8cd70c, 2)` | `(ram, 0x8cd70c, 2), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x55771b` | **INDIRECT** | `(ram, 0x8cd714, 2)` | `(ram, 0x8cd714, 2), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x55771b` | **INDIRECT** | `(ram, 0x8cd724, 2)` | `(ram, 0x8cd724, 2), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x55771b` | **INDIRECT** | `(ram, 0x8cd734, 2)` | `(ram, 0x8cd734, 2), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x55771b` | **INDIRECT** | `(ram, 0x8cd738, 2)` | `(ram, 0x8cd738, 2), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x55771b` | **INDIRECT** | `(ram, 0x8cd73c, 2)` | `(ram, 0x8cd73c, 2), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x55771b` | **INDIRECT** | `(ram, 0x8cd898, 4)` | `(ram, 0x8cd898, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x55771b` | **INDIRECT** | `(ram, 0x8cd89c, 4)` | `(ram, 0x8cd89c, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x55771b` | **INDIRECT** | `(ram, 0xa44494, 1)` | `(ram, 0xa44494, 1), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x55771b` | **INDIRECT** | `(ram, 0xa44495, 1)` | `(ram, 0xa44495, 1), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x55771b` | **INDIRECT** | `(ram, 0xa44496, 1)` | `(ram, 0xa44496, 1), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x55771b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x55771b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x55771b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)