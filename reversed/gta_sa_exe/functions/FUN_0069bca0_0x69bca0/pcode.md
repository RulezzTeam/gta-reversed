_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0069bca0`

> **Function:** `FUN_0069bca0` | **Entry:** `0x69bca0` | **Total ops:** 874

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00699db0` | `0x699db0` | — | [method.md](../FUN_00699db0_0x699db0/method.md) | No |
| `FUN_00699f00` | `0x699f00` | — | [method.md](../FUN_00699f00_0x699f00/method.md) | No |
| `FUN_00699dd0` | `0x699dd0` | — | [method.md](../FUN_00699dd0_0x699dd0/method.md) | No |
| `FUN_005f69a0` | `0x5f69a0` | — | [method.md](../FUN_005f69a0_0x5f69a0/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_0069a420` | `0x69a420` | — | [method.md](../FUN_0069a420_0x69a420/method.md) | No |
| `FUN_0073b1c0` | `0x73b1c0` | — | [method.md](../FUN_0073b1c0_0x73b1c0/method.md) | No |
| `FUN_0069a4c0` | `0x69a4c0` | — | [method.md](../FUN_0069a4c0_0x69a4c0/method.md) | No |
| `FUN_0069b860` | `0x69b860` | — | [method.md](../FUN_0069b860_0x69b860/method.md) | No |
| `FUN_0069b5b0` | `0x69b5b0` | — | [method.md](../FUN_0069b5b0_0x69b5b0/method.md) | No |
| `FUN_005f7660` | `0x5f7660` | — | [method.md](../FUN_005f7660_0x5f7660/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00632bd0` | `0x632bd0` | — | [method.md](../FUN_00632bd0_0x632bd0/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_0063b8c0` | `0x63b8c0` | — | [method.md](../FUN_0063b8c0_0x63b8c0/method.md) | No |
| `FUN_00632d10` | `0x632d10` | — | [method.md](../FUN_00632d10_0x632d10/method.md) | No |
| `FUN_00622240` | `0x622240` | — | [method.md](../FUN_00622240_0x622240/method.md) | No |
| `FUN_00620e30` | `0x620e30` | — | [method.md](../FUN_00620e30_0x620e30/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0061abe0` | `0x61abe0` | — | [method.md](../FUN_0061abe0_0x61abe0/method.md) | No |
| `FUN_0061a390` | `0x61a390` | — | [method.md](../FUN_0061a390_0x61a390/method.md) | No |
| `FUN_005f8510` | `0x5f8510` | — | [method.md](../FUN_005f8510_0x5f8510/method.md) | No |
| `FUN_0061a3a0` | `0x61a3a0` | — | [method.md](../FUN_0061a3a0_0x61a3a0/method.md) | No |
| `FUN_006389f0` | `0x6389f0` | — | [method.md](../FUN_006389f0_0x6389f0/method.md) | No |
| `FUN_005f7540` | `0x5f7540` | — | [method.md](../FUN_005f7540_0x5f7540/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| char | char | — |
| undefined4 * | undefined4 | — |
| undefined * *[2] | undefined * *[2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69bca0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x69bca2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x847c03, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x69bcad` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x69bcad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x69bccc` | **CALL** | `` | `(ram, 0x699db0, 8)` | Direct function call |
| 5 | `0x69bccc` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x69bccc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100003f0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x69bccc` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x69bccc` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x69bccc` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x69bccc` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x69bccc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x69bccc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x69bccc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x69bccc` | **COPY** | `(unique, 0x100003f0, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x69bcd8` | **CALL** | `` | `(ram, 0x699db0, 8)` | Direct function call |
| 16 | `0x69bcd8` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x69bcd8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x69bcd8` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x69bcd8` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x69bcd8` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x69bcd8` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x69bcd8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x69bcd8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x69bcd8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x69bce4` | **CALL** | `` | `(ram, 0x699f00, 8)` | Direct function call |
| 26 | `0x69bce4` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x69bce4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x69bce4` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x69bce4` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x69bce4` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x69bce4` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x69bce4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x69bce4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x69bce4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x69bcf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 36 | `0x69bcf2` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 37 | `0x69bcfd` | **CALL** | `` | `(ram, 0x699dd0, 8), (register, 0x0, 4)` | Direct function call |
| 38 | `0x69bcfd` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x69bcfd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x69bcfd` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x69bcfd` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x69bcfd` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x69bcfd` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x69bcfd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x69bcfd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x69bcfd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x69bd07` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f69a0, 8)` | Direct function call |
| 48 | `0x69bd07` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x69bd07` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x69bd07` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x69bd07` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x69bd07` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x69bd07` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x69bd07` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x69bd07` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x69bd07` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x69bd0c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x69bd0e` | **CBRANCH** | `` | `(ram, 0x69bd31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x69bd15` | **CALL** | `` | `(ram, 0x5f69a0, 8)` | Direct function call |
| 60 | `0x69bd15` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x69bd15` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x69bd15` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x69bd15` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x69bd15` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x69bd15` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x69bd15` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x69bd15` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x69bd15` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x69bd1c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 70 | `0x69bd1c` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x69bd1c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x69bd1c` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x69bd1c` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x69bd1c` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x69bd1c` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x69bd1c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x69bd1c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x69bd1c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x69bd21` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 80 | `0x69bd23` | **CBRANCH** | `` | `(ram, 0x69bd31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x69bd2c` | **CALL** | `` | `(ram, 0x69a420, 8)` | Direct function call |
| 82 | `0x69bd2c` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x69bd2c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x69bd2c` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x69bd2c` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x69bd2c` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x69bd2c` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x69bd2c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x69bd2c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x69bd2c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x69bd31` | **MULTIEQUAL** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (ram, 0xc1a554, 1), (ram, 0xc1a554, 1)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x69bd31` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x69bd31` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (stack, 0xfffffffffffffd3...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x69bd31` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (stack, 0xfffffffffffffd3...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x69bd31` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x69bd31` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x69bd31` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x69bd31` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x69bd31` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x69bd38` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1a554, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 101 | `0x69bd3a` | **CBRANCH** | `` | `(ram, 0x69bd65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x69bd3c` | **INT_ADD** | `(unique, 0x100003f4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 103 | `0x69bd3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x69bd3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x69bd3f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 106 | `0x69bd41` | **CBRANCH** | `` | `(ram, 0x69c06a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x69bd58` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x73b1c0, 8)` | Direct function call |
| 108 | `0x69bd58` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x69bd58` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x69bd58` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x69bd58` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x69bd58` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x69bd58` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x69bd58` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x69bd58` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x69bd58` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x69bd5d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 118 | `0x69bd5f` | **CBRANCH** | `` | `(ram, 0x69c06a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x69bd65` | **MULTIEQUAL** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (ram, 0xc1a554, 1)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x69bd65` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x69bd65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (stack, 0xfffffffffffffd3...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x69bd65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (stack, 0xfffffffffffffd3...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x69bd65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x69bd65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x69bd65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x69bd65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x69bd65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x69bd65` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffdc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 129 | `0x69bd74` | **CALL** | `` | `(ram, 0x69a4c0, 8), (unique, 0x7f00, 4)` | Direct function call |
| 130 | `0x69bd74` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x69bd74` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x69bd74` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x69bd74` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x69bd74` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x69bd74` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x69bd74` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x69bd74` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x69bd74` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x69bd79` | **INT_ADD** | `(unique, 0x100003f8, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 140 | `0x69bd79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x69bd79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x69bd7c` | **INT_ADD** | `(unique, 0x100003fc, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 143 | `0x69bd7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x69bd7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x69bd7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 146 | `0x69bd81` | **CBRANCH** | `` | `(ram, 0x69bd88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x69bd83` | **INT_ADD** | `(unique, 0x10000404, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 148 | `0x69bd83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000404, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x69bd86` | **BRANCH** | `` | `(ram, 0x69bd8b, 1)` | Unconditional jump to target address |
| | | | | | |
| 150 | `0x69bd88` | **INT_ADD** | `(unique, 0x10000400, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 151 | `0x69bd88` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x69bd8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 153 | `0x69bd8b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 154 | `0x69bd99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x69bd99` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x69bd9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x69bd9c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x69bda5` | **CALL** | `` | `(ram, 0x69b860, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 159 | `0x69bda5` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x69bda5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x69bda5` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x69bda5` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x69bda5` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x69bda5` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x69bda5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x69bda5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x69bda5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x69bdaa` | **INT_ADD** | `(unique, 0x10000408, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 169 | `0x69bdaa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x69bdaa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000408, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x69bdad` | **INT_ADD** | `(unique, 0x1000040c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 172 | `0x69bdad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x69bdad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x69bdb3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 175 | `0x69bdb5` | **CBRANCH** | `` | `(ram, 0x69bdbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x69bdb7` | **INT_ADD** | `(unique, 0x10000414, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 177 | `0x69bdb7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000414, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x69bdba` | **BRANCH** | `` | `(ram, 0x69bdbf, 1)` | Unconditional jump to target address |
| | | | | | |
| 179 | `0x69bdbc` | **INT_ADD** | `(unique, 0x10000410, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 180 | `0x69bdbc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000410, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x69bdbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 182 | `0x69bdbf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 183 | `0x69bdc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x69bdc8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 185 | `0x69bdcb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x69bdcb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 187 | `0x69bdd4` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 188 | `0x69bddc` | **CALL** | `` | `(ram, 0x69b5b0, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 189 | `0x69bddc` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x69bddc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x69bddc` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x69bddc` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x69bddc` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x69bddc` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x69bddc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x69bddc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x69bddc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x69bdef` | **COPY** | `(stack, 0xfffffffffffffd30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x69bdf3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xfffffffffffffe3c, 4)` | Signed integer less-than (<) |
| 200 | `0x69bdf3` | **CBRANCH** | `` | `(ram, 0x69c06a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x69bdf9` | **PTRADD** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x69be00` | **MULTIEQUAL** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (ram, 0xc1a554, 1)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x69be00` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x69be00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x69be00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (stack, 0xfffffffffffffd3...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x69be00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3c, 4)` | `(register, 0x1c, 4), (stack, 0xfffffffffffffd3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x69be00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x69be00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x69be00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x69be00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x69be00` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 212 | `0x69be04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 213 | `0x69be04` | **PTRSUB** | `(unique, 0x100003bd, 4)` | `(register, 0x10, 4), (const, 0xfffffe40, 4)` | Pointer subtraction or struct field offset access |
| 214 | `0x69be04` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100003bd, 4), (stack, 0xfffffffffffffd30, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x69be14` | **CALL** | `(unique, 0x10000418, 4)` | `(ram, 0x5f7660, 8), (unique, 0x17200, 4), (stack, 0xfffff...` | Direct function call |
| 216 | `0x69be14` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x69be14` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x69be14` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x69be14` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x69be14` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x69be14` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x69be14` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x69be14` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x69be14` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x69be14` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000418, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x69be19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 227 | `0x69be1b` | **CBRANCH** | `` | `(ram, 0x69be64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x69be1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 229 | `0x69be21` | **INT_ADD** | `(unique, 0x1000041c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 230 | `0x69be21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 231 | `0x69be21` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 232 | `0x69be21` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x69be21` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x69be21` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x69be21` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x69be21` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x69be21` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x69be21` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x69be21` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x69be21` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x69be21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x69be29` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x406, 4)` | Signed integer less-than (<) |
| 243 | `0x69be29` | **CBRANCH** | `` | `(ram, 0x69be4e, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x69be30` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x404, 4)` | Signed integer less-than (<) |
| 245 | `0x69be30` | **CBRANCH** | `` | `(ram, 0x69c04f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x69be47` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 247 | `0x69be4e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x44d, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 248 | `0x69be53` | **CBRANCH** | `` | `(ram, 0x69c04f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x69be59` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x5de, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 250 | `0x69be5e` | **CBRANCH** | `` | `(ram, 0x69c04f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x69be64` | **MULTIEQUAL** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (ram, 0xc1a554, 1), (ram, 0xc1a554, 1)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x69be64` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x69be64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (stack, 0xfffffffffffffd3...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x69be64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (stack, 0xfffffffffffffd3...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x69be64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x69be64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x69be64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x69be64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x69be64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 260 | `0x69be68` | **CALL** | `` | `(ram, 0x632bd0, 8)` | Direct function call |
| 261 | `0x69be68` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x69be68` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x69be68` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x69be68` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x69be68` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x69be68` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x69be68` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x69be68` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x69be68` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 270 | `0x69be6d` | **INT_ADD** | `(unique, 0x10000420, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 271 | `0x69be6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 272 | `0x69be6d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000420, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x69be73` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000194, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 274 | `0x69be73` | **INT_AND** | `(unique, 0x10000194, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 275 | `0x69be76` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 276 | `0x69be7d` | **CBRANCH** | `` | `(ram, 0x69bec9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 277 | `0x69be7f` | **INT_ADD** | `(unique, 0x10000424, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 278 | `0x69be7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 279 | `0x69be7f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 280 | `0x69be7f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000424, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x69be85` | **CBRANCH** | `` | `(ram, 0x69bec9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x69be89` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x34, 4)` | Direct function call |
| 283 | `0x69be89` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x69be89` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x69be89` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x69be89` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x69be89` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x69be89` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x69be89` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x69be89` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x69be89` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 292 | `0x69be95` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 293 | `0x69be97` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 294 | `0x69be97` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x69be9f` | **CBRANCH** | `` | `(ram, 0x69beb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x69bea1` | **INT_ADD** | `(unique, 0x10000428, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 297 | `0x69bea1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 298 | `0x69bea1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000428, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x69beaf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63b8c0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 300 | `0x69beaf` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x69beaf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x69beaf` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x69beaf` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x69beaf` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x69beaf` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x69beaf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x69beaf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x69beaf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x69beaf` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 310 | `0x69beb4` | **BRANCH** | `` | `(ram, 0x69beb8, 1)` | Unconditional jump to target address |
| | | | | | |
| 311 | `0x69beb6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x69beb8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x69beb8` | **MULTIEQUAL** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (ram, 0xc1a554, 1)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x69beb8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x69beb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (stack, 0xfffffffffffffd3...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x69beb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (stack, 0xfffffffffffffd3...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x69beb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x69beb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x69beb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x69beb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x69beb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 322 | `0x69bebd` | **INT_LEFT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000379, 4), (const, 0x8, 4)` | Left bit shift |
| 323 | `0x69bebd` | **INT_ZEXT** | `(unique, 0x10000379, 4)` | `(stack, 0xfffffffffffffffd, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 324 | `0x69bec4` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 325 | `0x69bec4` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x69bec4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x69bec4` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x69bec4` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x69bec4` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x69bec4` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x69bec4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x69bec4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x69bec4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 334 | `0x69bec9` | **INT_ADD** | `(unique, 0x1000042c, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 335 | `0x69bec9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 336 | `0x69bec9` | **MULTIEQUAL** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (ram, 0xc1a554, 1), (ram, 0xc1a554, 1)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x69bec9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x69bec9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (stack, 0xfffffffffffffd3...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x69bec9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (stack, 0xfffffffffffffd3...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x69bec9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x69bec9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x69bec9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x69bec9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x69bec9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x69bec9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x69becf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 347 | `0x69bed1` | **CBRANCH** | `` | `(ram, 0x69bf2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 348 | `0x69bed5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x14, 4)` | Direct function call |
| 349 | `0x69bed5` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x69bed5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x69bed5` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x69bed5` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x69bed5` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x69bed5` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x69bed5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x69bed5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x69bed5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 358 | `0x69bee1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 359 | `0x69bee3` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 360 | `0x69bee3` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 361 | `0x69beeb` | **CBRANCH** | `` | `(ram, 0x69bf12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 362 | `0x69beed` | **INT_ADD** | `(unique, 0x10000438, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 363 | `0x69beed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 364 | `0x69beed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000438, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x69bef0` | **INT_ADD** | `(unique, 0x1000043c, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 366 | `0x69bef0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 367 | `0x69bef0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x69bef7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x622240, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 369 | `0x69bef7` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x69bef7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x69bef7` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x69bef7` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x69bef7` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x69bef7` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x69bef7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x69bef7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x69bef7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x69bef7` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 379 | `0x69bf01` | **INT_LEFT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000037d, 4), (const, 0x8, 4)` | Left bit shift |
| 380 | `0x69bf01` | **INT_ZEXT** | `(unique, 0x1000037d, 4)` | `(stack, 0xfffffffffffffffd, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 381 | `0x69bf08` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 382 | `0x69bf08` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x69bf08` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x69bf08` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x69bf08` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x69bf08` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x69bf08` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x69bf08` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x69bf08` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x69bf08` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 391 | `0x69bf0d` | **BRANCH** | `` | `(ram, 0x69bfef, 1)` | Unconditional jump to target address |
| | | | | | |
| 392 | `0x69bf19` | **INT_LEFT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000381, 4), (const, 0x8, 4)` | Left bit shift |
| 393 | `0x69bf19` | **INT_ZEXT** | `(unique, 0x10000381, 4)` | `(stack, 0xfffffffffffffffd, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 394 | `0x69bf20` | **CALL** | `` | `(ram, 0x632d10, 8), (const, 0x0, 4)` | Direct function call |
| 395 | `0x69bf20` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x69bf20` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x69bf20` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x69bf20` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x69bf20` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x69bf20` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x69bf20` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x69bf20` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x69bf20` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 404 | `0x69bf25` | **BRANCH** | `` | `(ram, 0x69bfef, 1)` | Unconditional jump to target address |
| | | | | | |
| 405 | `0x69bf2c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x38, 4)` | Direct function call |
| 406 | `0x69bf2c` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x69bf2c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x69bf2c` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x69bf2c` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x69bf2c` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x69bf2c` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x69bf2c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x69bf2c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x69bf2c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 415 | `0x69bf38` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 416 | `0x69bf3a` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 417 | `0x69bf3a` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 418 | `0x69bf42` | **CBRANCH** | `` | `(ram, 0x69bf57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 419 | `0x69bf44` | **INT_ADD** | `(unique, 0x10000430, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 420 | `0x69bf44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 421 | `0x69bf44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000430, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x69bf50` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x620e30, 8), (unique, 0x17200, 4), (const, 0xfffff...` | Direct function call |
| 423 | `0x69bf50` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x69bf50` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x69bf50` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x69bf50` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x69bf50` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x69bf50` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x69bf50` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x69bf50` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x69bf50` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x69bf50` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 433 | `0x69bf55` | **BRANCH** | `` | `(ram, 0x69bf59, 1)` | Unconditional jump to target address |
| | | | | | |
| 434 | `0x69bf57` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 435 | `0x69bf59` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x69bf59` | **MULTIEQUAL** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (ram, 0xc1a554, 1)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x69bf59` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x69bf59` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (stack, 0xfffffffffffffd3...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x69bf59` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (stack, 0xfffffffffffffd3...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x69bf59` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x69bf59` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x69bf59` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x69bf59` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x69bf59` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 445 | `0x69bf5e` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 446 | `0x69bf65` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 447 | `0x69bf65` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x69bf65` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x69bf65` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x69bf65` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x69bf65` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x69bf65` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x69bf65` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x69bf65` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x69bf65` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x69bf65` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 457 | `0x69bf6c` | **CALL** | `(unique, 0x10000434, 4)` | `(ram, 0x61a5a0, 8), (const, 0x34, 4)` | Direct function call |
| 458 | `0x69bf6c` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x69bf6c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x69bf6c` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x69bf6c` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x69bf6c` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x69bf6c` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x69bf6c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x69bf6c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x69bf6c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x69bf6c` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x69bf6c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000434, 4)` | Type cast without changing bit representation |
| | | | | | |
| 469 | `0x69bf7a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 470 | `0x69bf7c` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 471 | `0x69bf84` | **CBRANCH** | `` | `(ram, 0x69bfd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 472 | `0x69bf86` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 473 | `0x69bf86` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x69bf86` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x69bf86` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x69bf86` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x69bf86` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x69bf86` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x69bf86` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x69bf86` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x69bf86` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x69bf86` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 483 | `0x69bfaf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (const, 0x1a6, 4), (unique, 0x1000039...` | Direct function call |
| 484 | `0x69bfaf` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x69bfaf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x69bfaf` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x69bfaf` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x69bfaf` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x69bfaf` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x69bfaf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x69bfaf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x69bfaf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x69bfaf` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x69bfaf` | **COPY** | `(unique, 0x10000391, 4)` | `(const, 0x85a18c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 495 | `0x69bfb9` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x3e8, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 496 | `0x69bfcb` | **CALL** | `` | `(ram, 0x61abe0, 8), (const, 0x0, 4), (const, 0x9, 4), (co...` | Direct function call |
| 497 | `0x69bfcb` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x69bfcb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x69bfcb` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x69bfcb` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x69bfcb` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x69bfcb` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x69bfcb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x69bfcb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x69bfcb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x69bfcb` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 507 | `0x69bfd0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000038...` | Store value to memory address |
| 508 | `0x69bfd0` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x69bfd0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x69bfd0` | **PTRSUB** | `(unique, 0x1000038d, 4)` | `(const, 0x0, 4), (const, 0x85a164, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 511 | `0x69bfd6` | **BRANCH** | `` | `(ram, 0x69bfda, 1)` | Unconditional jump to target address |
| | | | | | |
| 512 | `0x69bfd8` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 513 | `0x69bfda` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x69bfda` | **MULTIEQUAL** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (ram, 0xc1a554, 1)` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x69bfda` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x69bfda` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (stack, 0xfffffffffffffd3...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x69bfda` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (stack, 0xfffffffffffffd3...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x69bfda` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x69bfda` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x69bfda` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x69bfda` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x69bfda` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 523 | `0x69bfdf` | **INT_LEFT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000385, 4), (const, 0x8, 4)` | Left bit shift |
| 524 | `0x69bfdf` | **INT_ZEXT** | `(unique, 0x10000385, 4)` | `(stack, 0xfffffffffffffffd, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 525 | `0x69bfe6` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x18, 4)` | Direct function call |
| 526 | `0x69bfe6` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x69bfe6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x69bfe6` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x69bfe6` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x69bfe6` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x69bfe6` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x69bfe6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x69bfe6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x69bfe6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 535 | `0x69bfef` | **MULTIEQUAL** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (ram, 0xc1a554, 1), (ram, 0xc1a554, 1)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x69bfef` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x69bfef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (stack, 0xfffffffffffffd3...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x69bfef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (stack, 0xfffffffffffffd3...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x69bfef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x69bfef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x69bfef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x69bfef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x69bfef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 544 | `0x69bff3` | **CALL** | `` | `(ram, 0x61a390, 8)` | Direct function call |
| 545 | `0x69bff3` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x69bff3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x69bff3` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x69bff3` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x69bff3` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x69bff3` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x69bff3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x69bff3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x69bff3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 554 | `0x69bff8` | **PTRSUB** | `(stack, 0xfffffffffffffd34, 4)` | `(const, 0x0, 4), (const, 0x859cfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 555 | `0x69c008` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffd34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 556 | `0x69c00e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffd40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 557 | `0x69c016` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 558 | `0x69c016` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 559 | `0x69c01e` | **CALL** | `` | `(ram, 0x5f8510, 8), (unique, 0x17200, 4), (const, 0x1, 4)...` | Direct function call |
| 560 | `0x69c01e` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x69c01e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x69c01e` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x69c01e` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x69c01e` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x69c01e` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x69c01e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x69c01e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x69c01e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x69c01e` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 570 | `0x69c027` | **INT_LEFT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000389, 4), (const, 0x8, 4)` | Left bit shift |
| 571 | `0x69c027` | **INT_ZEXT** | `(unique, 0x10000389, 4)` | `(stack, 0xfffffffffffffffd, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 572 | `0x69c02e` | **PTRSUB** | `(stack, 0xfffffffffffffd34, 4)` | `(const, 0x0, 4), (const, 0x859cfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 573 | `0x69c036` | **CALL** | `` | `(ram, 0x61a3a0, 8)` | Direct function call |
| 574 | `0x69c036` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x69c036` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x69c036` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x69c036` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x69c036` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x69c036` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x69c036` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x69c036` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x69c036` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 583 | `0x69c03f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 584 | `0x69c046` | **CALL** | `` | `(ram, 0x6389f0, 8)` | Direct function call |
| 585 | `0x69c046` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x69c046` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x69c046` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x69c046` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x69c046` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x69c046` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x69c046` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x69c046` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x69c046` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 594 | `0x69c04f` | **MULTIEQUAL** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (ram, 0xc1a554, 1), (ram, 0xc1a554, 1...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x69c04f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x69c04f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (stack, 0xfffffffffffffd3...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x69c04f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (stack, 0xfffffffffffffd3...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x69c04f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x69c04f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x69c04f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x69c04f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x69c04f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 603 | `0x69c056` | **INT_ADD** | `(register, 0x14, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 604 | `0x69c05d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (stack, 0xfffffffffffffe3c, 4)` | Signed integer less-than (<) |
| 605 | `0x69c05d` | **CBRANCH** | `` | `(ram, 0x69be00, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 606 | `0x69c06a` | **MULTIEQUAL** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (ram, 0xc1a554, 1), (ram, 0xc1a554, 1...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x69c06a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x69c06a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (stack, 0xfffffffffffffd3...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x69c06a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (stack, 0xfffffffffffffd3...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x69c06a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x69c06a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x69c06a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x69c06a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 614 | `0x69c071` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 615 | `0x69c075` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xfffffffffffffdc0, 4)` | Signed integer less-than (<) |
| 616 | `0x69c075` | **CBRANCH** | `` | `(ram, 0x69c203, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 617 | `0x69c07b` | **PTRADD** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 618 | `0x69c080` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 619 | `0x69c080` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x69c080` | **MULTIEQUAL** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (ram, 0xc1a554, 1)` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x69c080` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x69c080` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (stack, 0xfffffffffffffd3...` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x69c080` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (stack, 0xfffffffffffffd3...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x69c080` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x69c080` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x69c080` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x69c080` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x69c080` | **PTRSUB** | `(unique, 0x100003d9, 4)` | `(register, 0x10, 4), (const, 0xfffffdc4, 4)` | Pointer subtraction or struct field offset access |
| 629 | `0x69c080` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100003d9, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 630 | `0x69c090` | **CALL** | `(unique, 0x10000440, 4)` | `(ram, 0x5f7660, 8), (unique, 0x17200, 4), (register, 0x1c...` | Direct function call |
| 631 | `0x69c090` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x69c090` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x69c090` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x69c090` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x69c090` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x69c090` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x69c090` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x69c090` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x69c090` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000440, 4)` | Type cast without changing bit representation |
| | | | | | |
| 640 | `0x69c095` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 641 | `0x69c097` | **CBRANCH** | `` | `(ram, 0x69c0e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 642 | `0x69c099` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 643 | `0x69c09d` | **INT_ADD** | `(unique, 0x10000444, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 644 | `0x69c09d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 645 | `0x69c09d` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 646 | `0x69c09d` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x69c09d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x69c09d` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x69c09d` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x69c09d` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x69c09d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x69c09d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x69c09d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x69c09d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000444, 4)` | Type cast without changing bit representation |
| | | | | | |
| 655 | `0x69c0a5` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x406, 4)` | Signed integer less-than (<) |
| 656 | `0x69c0a5` | **CBRANCH** | `` | `(ram, 0x69c0ca, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 657 | `0x69c0ac` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x404, 4)` | Signed integer less-than (<) |
| 658 | `0x69c0ac` | **CBRANCH** | `` | `(ram, 0x69c1f3, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 659 | `0x69c0c3` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 660 | `0x69c0ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x44d, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 661 | `0x69c0cf` | **CBRANCH** | `` | `(ram, 0x69c1f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 662 | `0x69c0d5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x5de, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 663 | `0x69c0da` | **CBRANCH** | `` | `(ram, 0x69c1f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 664 | `0x69c0e0` | **MULTIEQUAL** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (ram, 0xc1a554, 1), (ram, 0xc1a554, 1)` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x69c0e0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x69c0e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (stack, 0xfffffffffffffd3...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x69c0e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (stack, 0xfffffffffffffd3...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x69c0e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x69c0e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x69c0e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x69c0e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 672 | `0x69c0e4` | **CALL** | `` | `(ram, 0x632bd0, 8)` | Direct function call |
| 673 | `0x69c0e4` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x69c0e4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x69c0e4` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x69c0e4` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x69c0e4` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x69c0e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x69c0e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x69c0e4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 681 | `0x69c0e9` | **INT_ADD** | `(unique, 0x10000448, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 682 | `0x69c0e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 683 | `0x69c0e9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000448, 4)` | Type cast without changing bit representation |
| | | | | | |
| 684 | `0x69c0ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002c8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 685 | `0x69c0ef` | **INT_AND** | `(unique, 0x100002c8, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 686 | `0x69c0f2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 687 | `0x69c0fd` | **CBRANCH** | `` | `(ram, 0x69c14a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 688 | `0x69c0ff` | **INT_ADD** | `(unique, 0x1000044c, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 689 | `0x69c0ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 690 | `0x69c0ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 691 | `0x69c0ff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000044c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 692 | `0x69c105` | **CBRANCH** | `` | `(ram, 0x69c14a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 693 | `0x69c109` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x34, 4)` | Direct function call |
| 694 | `0x69c109` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x69c109` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x69c109` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x69c109` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x69c109` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x69c109` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x69c109` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x69c109` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 702 | `0x69c115` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 703 | `0x69c117` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 704 | `0x69c117` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x7, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 705 | `0x69c11f` | **CBRANCH** | `` | `(ram, 0x69c136, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 706 | `0x69c121` | **INT_ADD** | `(unique, 0x10000450, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 707 | `0x69c121` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 708 | `0x69c121` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000450, 4)` | Type cast without changing bit representation |
| | | | | | |
| 709 | `0x69c12f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63b8c0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 710 | `0x69c12f` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x69c12f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x69c12f` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x69c12f` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x69c12f` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x69c12f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x69c12f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x69c12f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x69c12f` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 719 | `0x69c134` | **BRANCH** | `` | `(ram, 0x69c138, 1)` | Unconditional jump to target address |
| | | | | | |
| 720 | `0x69c136` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 721 | `0x69c138` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x69c138` | **MULTIEQUAL** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (ram, 0xc1a554, 1)` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x69c138` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x69c138` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (stack, 0xfffffffffffffd3...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x69c138` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (stack, 0xfffffffffffffd3...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x69c138` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x69c138` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x69c138` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x69c138` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 730 | `0x69c13d` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x6, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 731 | `0x69c145` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 732 | `0x69c145` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x69c145` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x69c145` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x69c145` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x69c145` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x69c145` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x69c145` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x69c145` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 740 | `0x69c14a` | **MULTIEQUAL** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (ram, 0xc1a554, 1), (ram, 0xc1a554, 1)` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x69c14a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x69c14a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (stack, 0xfffffffffffffd3...` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x69c14a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (stack, 0xfffffffffffffd3...` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x69c14a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x69c14a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x69c14a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x69c14a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 748 | `0x69c14e` | **INT_ADD** | `(unique, 0x10000454, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 749 | `0x69c14e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 750 | `0x69c14e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 751 | `0x69c14e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000454, 4)` | Type cast without changing bit representation |
| | | | | | |
| 752 | `0x69c152` | **CBRANCH** | `` | `(ram, 0x69c183, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 753 | `0x69c156` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x14, 4)` | Direct function call |
| 754 | `0x69c156` | **INDIRECT** | `(ram, 0xc1a554, 1)` | `(ram, 0xc1a554, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x69c156` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x69c156` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x69c156` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x69c156` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)