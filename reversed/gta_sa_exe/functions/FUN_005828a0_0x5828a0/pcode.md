_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005828a0`

> **Function:** `FUN_005828a0` | **Entry:** `0x5828a0` | **Total ops:** 800

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_0071a700` | `0x71a700` | — | [method.md](../FUN_0071a700_0x71a700/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00728350` | `0x728350` | — | [method.md](../FUN_00728350_0x728350/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_00409737` | `0x727b60` | — | [method.md](../thunk_FUN_00409737_0x727b60/method.md) | No |
| `FUN_007285b0` | `0x7285b0` | — | [method.md](../FUN_007285b0_0x7285b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5828b4` | **BRANCHIND** | `` | `(stack, 0xc, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1 | `0x5828c5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x1000085a, 4)` | Direct function call |
| 2 | `0x5828c5` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5828c5` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5828c5` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5828c5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5828c5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5828c5` | **COPY** | `(unique, 0x1000085a, 4)` | `(const, 0x866b68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x5828ca` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x5828d9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000856, 4)` | Direct function call |
| 10 | `0x5828d9` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5828d9` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x870, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5828d9` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5828d9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5828d9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x870, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5828d9` | **COPY** | `(unique, 0x10000856, 4)` | `(const, 0x866b60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x5828de` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 17 | `0x5828ed` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000852, 4)` | Direct function call |
| 18 | `0x5828ed` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5828ed` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5828ed` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5828ed` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5828ed` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5828ed` | **COPY** | `(unique, 0x10000852, 4)` | `(const, 0x866b58, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x5828f2` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x582901` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x1000084e, 4)` | Direct function call |
| 26 | `0x582901` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x582901` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x860, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x582901` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x582901` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x582901` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x582901` | **COPY** | `(unique, 0x1000084e, 4)` | `(const, 0x866b50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x582906` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x582915` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x1000084a, 4)` | Direct function call |
| 34 | `0x582915` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x582915` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x582915` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x582915` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x582915` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x582915` | **COPY** | `(unique, 0x1000084a, 4)` | `(const, 0x866b48, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x58291a` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x582929` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000846, 4)` | Direct function call |
| 42 | `0x582929` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x582929` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x850, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x582929` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x582929` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x582929` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x582929` | **COPY** | `(unique, 0x10000846, 4)` | `(const, 0x866b40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x58292e` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x58293d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000842, 4)` | Direct function call |
| 50 | `0x58293d` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x58293d` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x58293d` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x58293d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x58293d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x58293d` | **COPY** | `(unique, 0x10000842, 4)` | `(const, 0x866b38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x582942` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x582951` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x1000083e, 4)` | Direct function call |
| 58 | `0x582951` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x582951` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x582951` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x582951` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x582951` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x582951` | **COPY** | `(unique, 0x1000083e, 4)` | `(const, 0x866b30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x582956` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 65 | `0x582965` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x1000083a, 4)` | Direct function call |
| 66 | `0x582965` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x582965` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x830, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x582965` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x582965` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x582965` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x582965` | **COPY** | `(unique, 0x1000083a, 4)` | `(const, 0x866b28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x58296a` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 73 | `0x582979` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000836, 4)` | Direct function call |
| 74 | `0x582979` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x582979` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x582979` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x582979` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x582979` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x582979` | **COPY** | `(unique, 0x10000836, 4)` | `(const, 0x866b20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x58297e` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 81 | `0x58298d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000832, 4)` | Direct function call |
| 82 | `0x58298d` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x58298d` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x58298d` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x58298d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x58298d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x820, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x58298d` | **COPY** | `(unique, 0x10000832, 4)` | `(const, 0x866b18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x582992` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 89 | `0x5829a1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x1000082e, 4)` | Direct function call |
| 90 | `0x5829a1` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5829a1` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5829a1` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5829a1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5829a1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5829a1` | **COPY** | `(unique, 0x1000082e, 4)` | `(const, 0x866b10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x5829a6` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 97 | `0x5829b5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x1000082a, 4)` | Direct function call |
| 98 | `0x5829b5` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5829b5` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x808, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5829b5` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5829b5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5829b5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5829b5` | **COPY** | `(unique, 0x1000082a, 4)` | `(const, 0x866b08, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x5829ba` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 105 | `0x5829c9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000826, 4)` | Direct function call |
| 106 | `0x5829c9` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x800, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5829c9` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x800, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5829c9` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x800, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5829c9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x800, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5829c9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x800, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5829c9` | **COPY** | `(unique, 0x10000826, 4)` | `(const, 0x866b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x5829ce` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 113 | `0x5829dd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000822, 4)` | Direct function call |
| 114 | `0x5829dd` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5829dd` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5829dd` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5829dd` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5829dd` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5829dd` | **COPY** | `(unique, 0x10000822, 4)` | `(const, 0x866af8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x5829e2` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 121 | `0x5829f1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x1000081e, 4)` | Direct function call |
| 122 | `0x5829f1` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5829f1` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5829f1` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5829f1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5829f1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5829f1` | **COPY** | `(unique, 0x1000081e, 4)` | `(const, 0x866af0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x5829f6` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 129 | `0x582a05` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x1000081a, 4)` | Direct function call |
| 130 | `0x582a05` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x582a05` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x582a05` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x582a05` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x582a05` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7e8, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x582a05` | **COPY** | `(unique, 0x1000081a, 4)` | `(const, 0x866ae8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x582a0a` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 137 | `0x582a19` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000816, 4)` | Direct function call |
| 138 | `0x582a19` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x582a19` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x582a19` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x582a19` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x582a19` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x582a19` | **COPY** | `(unique, 0x10000816, 4)` | `(const, 0x866ae0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x582a1e` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 145 | `0x582a2d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000812, 4)` | Direct function call |
| 146 | `0x582a2d` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x582a2d` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x582a2d` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x582a2d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x582a2d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x582a2d` | **COPY** | `(unique, 0x10000812, 4)` | `(const, 0x866ad8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x582a32` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 153 | `0x582a41` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x1000080e, 4)` | Direct function call |
| 154 | `0x582a41` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x582a41` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x582a41` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x582a41` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x582a41` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x582a41` | **COPY** | `(unique, 0x1000080e, 4)` | `(const, 0x866ad0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x582a46` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 161 | `0x582a55` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x1000080a, 4)` | Direct function call |
| 162 | `0x582a55` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x582a55` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x582a55` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x582a55` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x582a55` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x582a55` | **COPY** | `(unique, 0x1000080a, 4)` | `(const, 0x866ac8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x582a5a` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 169 | `0x582a69` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000806, 4)` | Direct function call |
| 170 | `0x582a69` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x582a69` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x582a69` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x582a69` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x582a69` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x582a69` | **COPY** | `(unique, 0x10000806, 4)` | `(const, 0x866ac0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x582a6e` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 177 | `0x582a7d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000802, 4)` | Direct function call |
| 178 | `0x582a7d` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x582a7d` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x582a7d` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x582a7d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x582a7d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x582a7d` | **COPY** | `(unique, 0x10000802, 4)` | `(const, 0x866ab8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x582a82` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 185 | `0x582a91` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100007fe, 4)` | Direct function call |
| 186 | `0x582a91` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x582a91` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x582a91` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x582a91` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x582a91` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x582a91` | **COPY** | `(unique, 0x100007fe, 4)` | `(const, 0x866ab0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x582a96` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 193 | `0x582aa5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100007fa, 4)` | Direct function call |
| 194 | `0x582aa5` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x582aa5` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x582aa5` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x582aa5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x582aa5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x582aa5` | **COPY** | `(unique, 0x100007fa, 4)` | `(const, 0x866aa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x582aaa` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 201 | `0x582ab9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100007f6, 4)` | Direct function call |
| 202 | `0x582ab9` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x582ab9` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x582ab9` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x582ab9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x582ab9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x582ab9` | **COPY** | `(unique, 0x100007f6, 4)` | `(const, 0x866aa0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x582abe` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 209 | `0x582acd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100007f2, 4)` | Direct function call |
| 210 | `0x582acd` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x582acd` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x582acd` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x582acd` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x582acd` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x798, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x582acd` | **COPY** | `(unique, 0x100007f2, 4)` | `(const, 0x866a98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x582ad2` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 217 | `0x582ae1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100007ee, 4)` | Direct function call |
| 218 | `0x582ae1` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x582ae1` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x582ae1` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x582ae1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x582ae1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x582ae1` | **COPY** | `(unique, 0x100007ee, 4)` | `(const, 0x866a90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x582ae6` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 225 | `0x582af5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100007ea, 4)` | Direct function call |
| 226 | `0x582af5` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x582af5` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x788, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x582af5` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x582af5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x582af5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x582af5` | **COPY** | `(unique, 0x100007ea, 4)` | `(const, 0x866a88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x582afa` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 233 | `0x582b09` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100007e6, 4)` | Direct function call |
| 234 | `0x582b09` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x582b09` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x582b09` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x582b09` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x582b09` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x582b09` | **COPY** | `(unique, 0x100007e6, 4)` | `(const, 0x866a80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x582b0e` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 241 | `0x582b1d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100007e2, 4)` | Direct function call |
| 242 | `0x582b1d` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x582b1d` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x778, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x582b1d` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x582b1d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x582b1d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x778, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x582b1d` | **COPY** | `(unique, 0x100007e2, 4)` | `(const, 0x866a78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0x582b22` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 249 | `0x582b31` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100007de, 4)` | Direct function call |
| 250 | `0x582b31` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x582b31` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x582b31` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x582b31` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x582b31` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x582b31` | **COPY** | `(unique, 0x100007de, 4)` | `(const, 0x866a70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 256 | `0x582b36` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 257 | `0x582b45` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100007da, 4)` | Direct function call |
| 258 | `0x582b45` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x582b45` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x582b45` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x582b45` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x582b45` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x582b45` | **COPY** | `(unique, 0x100007da, 4)` | `(const, 0x866a68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x582b4a` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 265 | `0x582b59` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100007d6, 4)` | Direct function call |
| 266 | `0x582b59` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x582b59` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x582b59` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x582b59` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x582b59` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x582b59` | **COPY** | `(unique, 0x100007d6, 4)` | `(const, 0x866a60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x582b5e` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 273 | `0x582b6d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100007d2, 4)` | Direct function call |
| 274 | `0x582b6d` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x582b6d` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x582b6d` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x582b6d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x582b6d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x758, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x582b6d` | **COPY** | `(unique, 0x100007d2, 4)` | `(const, 0x866a58, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 280 | `0x582b72` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 281 | `0x582b81` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100007ce, 4)` | Direct function call |
| 282 | `0x582b81` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x582b81` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x582b81` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x582b81` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x582b81` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x748, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x582b81` | **COPY** | `(unique, 0x100007ce, 4)` | `(const, 0x866a50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x582b86` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 289 | `0x582b95` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100007ca, 4)` | Direct function call |
| 290 | `0x582b95` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x582b95` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x582b95` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x582b95` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x582b95` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x582b95` | **COPY** | `(unique, 0x100007ca, 4)` | `(const, 0x866a48, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 296 | `0x582b9a` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 297 | `0x582ba9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100007c6, 4)` | Direct function call |
| 298 | `0x582ba9` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x582ba9` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x582ba9` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x582ba9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x582ba9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x582ba9` | **COPY** | `(unique, 0x100007c6, 4)` | `(const, 0x866a40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 304 | `0x582bae` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 305 | `0x582bbd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100007c2, 4)` | Direct function call |
| 306 | `0x582bbd` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x582bbd` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x582bbd` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x582bbd` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x582bbd` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x582bbd` | **COPY** | `(unique, 0x100007c2, 4)` | `(const, 0x866a38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x582bc2` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 313 | `0x582bd1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100007be, 4)` | Direct function call |
| 314 | `0x582bd1` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x582bd1` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x582bd1` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x582bd1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x582bd1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x582bd1` | **COPY** | `(unique, 0x100007be, 4)` | `(const, 0x866a30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 320 | `0x582bd6` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 321 | `0x582be5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100007ba, 4)` | Direct function call |
| 322 | `0x582be5` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x582be5` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x582be5` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x582be5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x582be5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x582be5` | **COPY** | `(unique, 0x100007ba, 4)` | `(const, 0x866a28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 328 | `0x582bea` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 329 | `0x582bf9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100007b6, 4)` | Direct function call |
| 330 | `0x582bf9` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x582bf9` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x718, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x582bf9` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x582bf9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x582bf9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x582bf9` | **COPY** | `(unique, 0x100007b6, 4)` | `(const, 0x866a20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 336 | `0x582bfe` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 337 | `0x582c0d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100007b2, 4)` | Direct function call |
| 338 | `0x582c0d` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x582c0d` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x710, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x582c0d` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x582c0d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x582c0d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x582c0d` | **COPY** | `(unique, 0x100007b2, 4)` | `(const, 0x866a18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 344 | `0x582c12` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 345 | `0x582c21` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100007ae, 4)` | Direct function call |
| 346 | `0x582c21` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x582c21` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x582c21` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x582c21` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x582c21` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x582c21` | **COPY** | `(unique, 0x100007ae, 4)` | `(const, 0x866a10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 352 | `0x582c26` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 353 | `0x582c35` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100007aa, 4)` | Direct function call |
| 354 | `0x582c35` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x582c35` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x582c35` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x582c35` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x582c35` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x582c35` | **COPY** | `(unique, 0x100007aa, 4)` | `(const, 0x866a08, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 360 | `0x582c3a` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 361 | `0x582c49` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100007a6, 4)` | Direct function call |
| 362 | `0x582c49` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x582c49` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x582c49` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x582c49` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x582c49` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x582c49` | **COPY** | `(unique, 0x100007a6, 4)` | `(const, 0x866a00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 368 | `0x582c4e` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 369 | `0x582c5d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100007a2, 4)` | Direct function call |
| 370 | `0x582c5d` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x582c5d` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x582c5d` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x582c5d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x582c5d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x582c5d` | **COPY** | `(unique, 0x100007a2, 4)` | `(const, 0x8669f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 376 | `0x582c62` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 377 | `0x582c71` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x1000079e, 4)` | Direct function call |
| 378 | `0x582c71` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x582c71` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x582c71` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x582c71` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x582c71` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x582c71` | **COPY** | `(unique, 0x1000079e, 4)` | `(const, 0x8669f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 384 | `0x582c76` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 385 | `0x582c85` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x1000079a, 4)` | Direct function call |
| 386 | `0x582c85` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x582c85` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x582c85` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x582c85` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x582c85` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x582c85` | **COPY** | `(unique, 0x1000079a, 4)` | `(const, 0x8669e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 392 | `0x582c8a` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 393 | `0x582c99` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000796, 4)` | Direct function call |
| 394 | `0x582c99` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x582c99` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x582c99` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x582c99` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x582c99` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x582c99` | **COPY** | `(unique, 0x10000796, 4)` | `(const, 0x8669e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 400 | `0x582c9e` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 401 | `0x582cad` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000792, 4)` | Direct function call |
| 402 | `0x582cad` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x582cad` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x582cad` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x582cad` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x582cad` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x582cad` | **COPY** | `(unique, 0x10000792, 4)` | `(const, 0x8669d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 408 | `0x582cb2` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 409 | `0x582cc1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x1000078e, 4)` | Direct function call |
| 410 | `0x582cc1` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x582cc1` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x582cc1` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x582cc1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x582cc1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x582cc1` | **COPY** | `(unique, 0x1000078e, 4)` | `(const, 0x8669d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 416 | `0x582cc6` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 417 | `0x582cd5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x1000078a, 4)` | Direct function call |
| 418 | `0x582cd5` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x582cd5` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x582cd5` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x582cd5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x582cd5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x582cd5` | **COPY** | `(unique, 0x1000078a, 4)` | `(const, 0x8669c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 424 | `0x582cda` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 425 | `0x582ce9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000786, 4)` | Direct function call |
| 426 | `0x582ce9` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x582ce9` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x582ce9` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x582ce9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x582ce9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x582ce9` | **COPY** | `(unique, 0x10000786, 4)` | `(const, 0x8669c0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 432 | `0x582cee` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 433 | `0x582cfd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000782, 4)` | Direct function call |
| 434 | `0x582cfd` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x582cfd` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x582cfd` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x582cfd` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x582cfd` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x582cfd` | **COPY** | `(unique, 0x10000782, 4)` | `(const, 0x8669b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 440 | `0x582d02` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 441 | `0x582d11` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x1000077e, 4)` | Direct function call |
| 442 | `0x582d11` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x582d11` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x582d11` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x582d11` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x582d11` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x582d11` | **COPY** | `(unique, 0x1000077e, 4)` | `(const, 0x8669b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 448 | `0x582d16` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 449 | `0x582d25` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x1000077a, 4)` | Direct function call |
| 450 | `0x582d25` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x582d25` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x840, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x582d25` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x582d25` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x582d25` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x582d25` | **COPY** | `(unique, 0x1000077a, 4)` | `(const, 0x8669a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 456 | `0x582d2a` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 457 | `0x582d36` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000776, 4)` | Direct function call |
| 458 | `0x582d36` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x582d36` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x582d36` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x582d36` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x582d36` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x810, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x582d36` | **COPY** | `(unique, 0x10000776, 4)` | `(const, 0x8669a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 464 | `0x582d3b` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 465 | `0x582d47` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000772, 4)` | Direct function call |
| 466 | `0x582d47` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x582d47` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x582d47` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x582d47` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x582d47` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x582d47` | **COPY** | `(unique, 0x10000772, 4)` | `(const, 0x866998, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 472 | `0x582d4c` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 473 | `0x582d58` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x1000076e, 4)` | Direct function call |
| 474 | `0x582d58` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x582d58` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x582d58` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x582d58` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x582d58` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x582d58` | **COPY** | `(unique, 0x1000076e, 4)` | `(const, 0x866990, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 480 | `0x582d5d` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 481 | `0x582d69` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x1000076a, 4)` | Direct function call |
| 482 | `0x582d69` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x582d69` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x582d69` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x582d69` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x582d69` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x582d69` | **COPY** | `(unique, 0x1000076a, 4)` | `(const, 0x866988, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 488 | `0x582d6e` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 489 | `0x582d7a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000766, 4)` | Direct function call |
| 490 | `0x582d7a` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x582d7a` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x890, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x582d7a` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x582d7a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x582d7a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x582d7a` | **COPY** | `(unique, 0x10000766, 4)` | `(const, 0x866980, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 496 | `0x582d7f` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 497 | `0x582d8b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000762, 4)` | Direct function call |
| 498 | `0x582d8b` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x582d8b` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x582d8b` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x582d8b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x582d8b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x582d8b` | **COPY** | `(unique, 0x10000762, 4)` | `(const, 0x866978, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 504 | `0x582d90` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 505 | `0x582d9c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x1000075e, 4)` | Direct function call |
| 506 | `0x582d9c` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x582d9c` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x582d9c` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x582d9c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x582d9c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x582d9c` | **COPY** | `(unique, 0x1000075e, 4)` | `(const, 0x866970, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 512 | `0x582da1` | **BRANCH** | `` | `(ram, 0x582da7, 1)` | Unconditional jump to target address |
| | | | | | |
| 513 | `0x582da3` | **COPY** | `(unique, 0x1000087a, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 514 | `0x582da7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000087a, 4), (register, 0x0, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x582da7` | **INT2FLOAT** | `(unique, 0x1000039a, 4)` | `(stack, 0x8, 4)` | P-code operation |
| 516 | `0x582da7` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x582da7` | **MULTIEQUAL** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (ram, 0xbaa350, 1), (ram, 0xbaa350, 1...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x582da7` | **MULTIEQUAL** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (ram, 0xbaa354, 4), (ram, 0xbaa354, 4...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x582da7` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x582da7` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 521 | `0x582db3` | **INT2FLOAT** | `(unique, 0x1000039e, 4)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 522 | `0x582dbb` | **INT2FLOAT** | `(unique, 0x100005a7, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 523 | `0x582dc1` | **FLOAT_MULT** | `(unique, 0x10000593, 4)` | `(unique, 0x100005a7, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 524 | `0x582dc7` | **FLOAT_MULT** | `(unique, 0x10000597, 4)` | `(unique, 0x10000593, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 525 | `0x582dcd` | **FLOAT_ADD** | `(unique, 0x1000059b, 4)` | `(unique, 0x10000597, 4), (unique, 0x1000039a, 4)` | Floating-point addition |
| | | | | | |
| 526 | `0x582dd5` | **INT2FLOAT** | `(unique, 0x100005c3, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 527 | `0x582ddb` | **FLOAT_MULT** | `(unique, 0x100005af, 4)` | `(unique, 0x100005c3, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 528 | `0x582de1` | **FLOAT_MULT** | `(unique, 0x100005b3, 4)` | `(unique, 0x100005af, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 529 | `0x582de7` | **FLOAT_ADD** | `(unique, 0x100005b7, 4)` | `(unique, 0x100005b3, 4), (unique, 0x1000039e, 4)` | Floating-point addition |
| | | | | | |
| 530 | `0x582dee` | **CALL** | `` | `(ram, 0x71a700, 8), (unique, 0x100005b7, 4), (unique, 0x1...` | Direct function call |
| 531 | `0x582dee` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x582dee` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x582dee` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x582dee` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x582dee` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 536 | `0x582df6` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0xc, 4)` | Signed integer less-than (<) |
| | | | | | |
| 537 | `0x582df8` | **CBRANCH** | `` | `(ram, 0x582e62, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 538 | `0x582dfa` | **INT2FLOAT** | `(unique, 0x100005e8, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 539 | `0x582e0d` | **FLOAT_MULT** | `(unique, 0x100005cc, 4)` | `(unique, 0x100005e8, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 540 | `0x582e21` | **FLOAT_MULT** | `(unique, 0x100005d0, 4)` | `(unique, 0x100005cc, 4), (const, 0x41800000, 4)` | Floating-point multiplication |
| | | | | | |
| 541 | `0x582e34` | **FLOAT_ADD** | `(unique, 0x100005d4, 4)` | `(unique, 0x1000039e, 4), (unique, 0x100005d0, 4)` | Floating-point addition |
| | | | | | |
| 542 | `0x582e3e` | **FLOAT_ADD** | `(unique, 0x100005d8, 4)` | `(unique, 0x100005d0, 4), (unique, 0x1000039a, 4)` | Floating-point addition |
| | | | | | |
| 543 | `0x582e46` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0xff, 4), (const, 0xff, 4), (...` | Direct function call |
| 544 | `0x582e46` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x582e46` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x582e46` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x582e46` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x582e46` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x582e46` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000087e, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x582e46` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100005d8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x582e46` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100005d4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x582e46` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000882, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x582e46` | **COPY** | `(unique, 0x1000087e, 4)` | `(unique, 0x1000039e, 4)` | Direct copy/assignment of a value |
| 554 | `0x582e46` | **COPY** | `(unique, 0x10000882, 4)` | `(unique, 0x1000039a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 555 | `0x582e4c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 556 | `0x582e58` | **CALL** | `` | `(ram, 0x728350, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 557 | `0x582e58` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x582e58` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x582e58` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x582e58` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x582e58` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x582e58` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x582e58` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x582e58` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x582e58` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 566 | `0x582e61` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 567 | `0x582e61` | **COPY** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| 568 | `0x582e61` | **COPY** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1)` | Direct copy/assignment of a value |
| 569 | `0x582e61` | **COPY** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4)` | Direct copy/assignment of a value |
| 570 | `0x582e61` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 571 | `0x582e61` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 572 | `0x582e74` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x1000085e, 4), (unique, 0x100003c6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 573 | `0x582e74` | **INT_MULT** | `(unique, 0x100003c6, 4)` | `(stack, 0xc, 4), (const, 0xfffffffc, 4)` | Integer multiplication |
| 574 | `0x582e74` | **PTRSUB** | `(unique, 0x1000085e, 4)` | `(const, 0x0, 4), (const, 0xba86d4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 575 | `0x582e76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000886, 4)` | Load value from memory address |
| 576 | `0x582e76` | **CAST** | `(unique, 0x10000886, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 577 | `0x582e7f` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xbaa354, 4)` | Integer subtraction |
| | | | | | |
| 578 | `0x582e8b` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x258, 4), (unique, 0x1000088a, 4)` | Unsigned integer less-than (<) |
| 579 | `0x582e8b` | **CBRANCH** | `` | `(ram, 0x582eaa, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 580 | `0x582e8b` | **CAST** | `(unique, 0x1000088a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 581 | `0x582e8d` | **COPY** | `(ram, 0xbaa354, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 582 | `0x582e92` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa350, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 583 | `0x582e99` | **CBRANCH** | `` | `(ram, 0x582ea4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 584 | `0x582e9b` | **COPY** | `(ram, 0xbaa350, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 585 | `0x582ea2` | **BRANCH** | `` | `(ram, 0x582eaa, 1)` | Unconditional jump to target address |
| | | | | | |
| 586 | `0x582ea4` | **INT_ADD** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 587 | `0x582eaa` | **MULTIEQUAL** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (ram, 0xbaa350, 1), (ram, 0xbaa350, 1)` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x582eaa` | **MULTIEQUAL** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (ram, 0xbaa354, 4), (ram, 0xbaa354, 4)` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x582eaa` | **INT2FLOAT** | `(unique, 0x100005f5, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 590 | `0x582eb0` | **FLOAT_MULT** | `(unique, 0x100005f1, 4)` | `(unique, 0x100005f5, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 591 | `0x582ec4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 592 | `0x582ec4` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x582ec4` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x582ec4` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x582ec4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x582ec4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x582ec4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 598 | `0x582ec9` | **INT2FLOAT** | `(unique, 0x10000601, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 599 | `0x582ed3` | **FLOAT_MULT** | `(unique, 0x100005fd, 4)` | `(unique, 0x10000601, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 600 | `0x582ee7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 601 | `0x582ee7` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x582ee7` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x582ee7` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x582ee7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x582ee7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x582ee7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x582ee7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100005fd, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 608 | `0x582ef7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa350, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 609 | `0x582efa` | **CBRANCH** | `` | `(ram, 0x5830d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 610 | `0x582f00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa350, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 611 | `0x582f01` | **CBRANCH** | `` | `(ram, 0x582fd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 612 | `0x582f07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa350, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 613 | `0x582f08` | **CBRANCH** | `` | `(ram, 0x5831d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 614 | `0x582f0e` | **INT2FLOAT** | `(unique, 0x100003f3, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 615 | `0x582f29` | **FLOAT_MULT** | `(unique, 0x100003ff, 4)` | `(unique, 0x100005f1, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 616 | `0x582f33` | **FLOAT_SUB** | `(unique, 0x10000407, 4)` | `(unique, 0x100003f3, 4), (unique, 0x100003ff, 4)` | Floating-point subtraction |
| | | | | | |
| 617 | `0x582f39` | **INT2FLOAT** | `(unique, 0x10000437, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 618 | `0x582f45` | **FLOAT_MULT** | `(unique, 0x1000043f, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 619 | `0x582f4f` | **FLOAT_SUB** | `(unique, 0x10000447, 4)` | `(unique, 0x10000437, 4), (unique, 0x1000043f, 4)` | Floating-point subtraction |
| | | | | | |
| 620 | `0x582f57` | **FLOAT_ADD** | `(unique, 0x10000427, 4)` | `(unique, 0x100003ff, 4), (unique, 0x100003f3, 4)` | Floating-point addition |
| | | | | | |
| 621 | `0x582f5f` | **FLOAT_ADD** | `(unique, 0x1000045b, 4)` | `(unique, 0x1000043f, 4), (unique, 0x10000437, 4)` | Floating-point addition |
| | | | | | |
| 622 | `0x582f67` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 623 | `0x582f67` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x582f67` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x582f67` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x582f67` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x582f67` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x582f67` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x582f67` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x582f67` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000407, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x582f67` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000045b, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x582f67` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000427, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x582f67` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000447, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 634 | `0x582f6d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 635 | `0x582f72` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 636 | `0x582f72` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x582f72` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x582f72` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x582f72` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x582f72` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x582f72` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x582f72` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x582f72` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x582f72` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x582f72` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x582f72` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 647 | `0x582f77` | **INT2FLOAT** | `(unique, 0x10000626, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 648 | `0x582f7d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 649 | `0x582f82` | **FLOAT_MULT** | `(unique, 0x1000060a, 4)` | `(unique, 0x10000626, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 650 | `0x582f88` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 651 | `0x582f8d` | **FLOAT_MULT** | `(unique, 0x1000060e, 4)` | `(unique, 0x1000060a, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 652 | `0x582f97` | **FLOAT_SUB** | `(unique, 0x10000612, 4)` | `(unique, 0x100003f3, 4), (unique, 0x1000060e, 4)` | Floating-point subtraction |
| | | | | | |
| 653 | `0x582f9d` | **INT2FLOAT** | `(unique, 0x1000064a, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 654 | `0x582fa3` | **FLOAT_MULT** | `(unique, 0x1000062e, 4)` | `(unique, 0x1000064a, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 655 | `0x582fa9` | **FLOAT_MULT** | `(unique, 0x10000632, 4)` | `(unique, 0x1000062e, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 656 | `0x582fb3` | **FLOAT_SUB** | `(unique, 0x10000636, 4)` | `(unique, 0x10000437, 4), (unique, 0x10000632, 4)` | Floating-point subtraction |
| | | | | | |
| 657 | `0x582fbb` | **FLOAT_ADD** | `(unique, 0x10000616, 4)` | `(unique, 0x1000060e, 4), (unique, 0x100003f3, 4)` | Floating-point addition |
| | | | | | |
| 658 | `0x582fc3` | **FLOAT_ADD** | `(unique, 0x1000063a, 4)` | `(unique, 0x10000632, 4), (unique, 0x10000437, 4)` | Floating-point addition |
| | | | | | |
| 659 | `0x582fcb` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 660 | `0x582fcb` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x582fcb` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x582fcb` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x582fcb` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x582fcb` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x582fcb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x582fcb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x582fcb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x582fcb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x582fcb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x582fcb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x582fcb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000612, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x582fcb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000063a, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x582fcb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000616, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x582fcb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000636, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 675 | `0x582fd7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 676 | `0x582fd7` | **COPY** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| 677 | `0x582fd7` | **COPY** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1)` | Direct copy/assignment of a value |
| 678 | `0x582fd7` | **COPY** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4)` | Direct copy/assignment of a value |
| 679 | `0x582fd7` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 680 | `0x582fd7` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 681 | `0x582fd8` | **INT2FLOAT** | `(unique, 0x10000493, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 682 | `0x582feb` | **INT2FLOAT** | `(unique, 0x10000676, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 683 | `0x582ff5` | **FLOAT_MULT** | `(unique, 0x10000652, 4)` | `(unique, 0x10000676, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 684 | `0x583001` | **FLOAT_MULT** | `(unique, 0x10000656, 4)` | `(unique, 0x10000652, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| | | | | | |
| 685 | `0x583003` | **FLOAT_SUB** | `(unique, 0x1000066a, 4)` | `(unique, 0x10000493, 4), (unique, 0x10000656, 4)` | Floating-point subtraction |
| | | | | | |
| 686 | `0x58300b` | **INT2FLOAT** | `(unique, 0x1000049b, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 687 | `0x583013` | **INT2FLOAT** | `(unique, 0x1000068a, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 688 | `0x583019` | **FLOAT_MULT** | `(unique, 0x1000067e, 4)` | `(unique, 0x1000068a, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 689 | `0x58301f` | **FLOAT_MULT** | `(unique, 0x10000682, 4)` | `(unique, 0x1000067e, 4), (const, 0x40e00000, 4)` | Floating-point multiplication |
| | | | | | |
| 690 | `0x583029` | **FLOAT_MULT** | `(unique, 0x1000065a, 4)` | `(unique, 0x10000652, 4), (const, 0x40e00000, 4)` | Floating-point multiplication |
| | | | | | |
| 691 | `0x58302f` | **FLOAT_ADD** | `(unique, 0x1000065e, 4)` | `(unique, 0x1000065a, 4), (unique, 0x10000493, 4)` | Floating-point addition |
| | | | | | |
| 692 | `0x583037` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 693 | `0x583037` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x583037` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x583037` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x583037` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x583037` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x583037` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x583037` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000066a, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x583037` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000065e, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 701 | `0x583044` | **FLOAT_SUB** | `(unique, 0x100004a7, 4)` | `(unique, 0x1000049b, 4), (unique, 0x10000682, 4)` | Floating-point subtraction |
| | | | | | |
| 702 | `0x58305b` | **FLOAT_ADD** | `(unique, 0x100004c3, 4)` | `(unique, 0x10000682, 4), (unique, 0x1000049b, 4)` | Floating-point addition |
| | | | | | |
| 703 | `0x583067` | **CALL** | `` | `(ram, 0x7285b0, 8), (unique, 0x1000049b, 4), (stack, 0xff...` | Direct function call |
| 704 | `0x583067` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x583067` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x583067` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x583067` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x583067` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x583067` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x583067` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x583067` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 712 | `0x58306c` | **INT2FLOAT** | `(unique, 0x100006ae, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 713 | `0x583075` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 714 | `0x583079` | **FLOAT_MULT** | `(unique, 0x10000692, 4)` | `(unique, 0x100006ae, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 715 | `0x583080` | **FLOAT_MULT** | `(unique, 0x10000696, 4)` | `(unique, 0x10000692, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 716 | `0x58308a` | **FLOAT_SUB** | `(unique, 0x1000069a, 4)` | `(unique, 0x10000493, 4), (unique, 0x10000696, 4)` | Floating-point subtraction |
| | | | | | |
| 717 | `0x583090` | **INT2FLOAT** | `(unique, 0x100006d2, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 718 | `0x58309c` | **FLOAT_MULT** | `(unique, 0x100006b6, 4)` | `(unique, 0x100006d2, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 719 | `0x5830a2` | **FLOAT_MULT** | `(unique, 0x100006ba, 4)` | `(unique, 0x100006b6, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 720 | `0x5830aa` | **FLOAT_ADD** | `(unique, 0x1000069e, 4)` | `(unique, 0x10000696, 4), (unique, 0x10000493, 4)` | Floating-point addition |
| | | | | | |
| 721 | `0x5830b6` | **FLOAT_SUB** | `(unique, 0x100006be, 4)` | `(unique, 0x1000049b, 4), (unique, 0x100006ba, 4)` | Floating-point subtraction |
| | | | | | |
| 722 | `0x5830c0` | **FLOAT_ADD** | `(unique, 0x100006c2, 4)` | `(unique, 0x100006ba, 4), (unique, 0x1000049b, 4)` | Floating-point addition |
| | | | | | |
| 723 | `0x5830cc` | **CALL** | `` | `(ram, 0x7285b0, 8), (unique, 0x1000049b, 4), (unique, 0x1...` | Direct function call |
| 724 | `0x5830cc` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x5830cc` | **INDIRECT** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1), (const, 0x4da, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x5830cc` | **INDIRECT** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x5830cc` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x5830cc` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x5830cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x5830cc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x5830cc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 732 | `0x5830d8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 733 | `0x5830d8` | **COPY** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| 734 | `0x5830d8` | **COPY** | `(ram, 0xbaa350, 1)` | `(ram, 0xbaa350, 1)` | Direct copy/assignment of a value |
| 735 | `0x5830d8` | **COPY** | `(ram, 0xbaa354, 4)` | `(ram, 0xbaa354, 4)` | Direct copy/assignment of a value |
| 736 | `0x5830d8` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |

---

[Next part →](pcode_2.md)