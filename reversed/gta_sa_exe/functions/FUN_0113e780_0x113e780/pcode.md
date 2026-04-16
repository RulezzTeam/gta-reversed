_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0113e780`

> **Function:** `FUN_0113e780` | **Entry:** `0x113e780` | **Total ops:** 2164

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0113f140` | `0x113f140` | — | [method.md](../FUN_0113f140_0x113f140/method.md) | No |
| `FUN_012431c0` | `0x12431c0` | — | [method.md](../FUN_012431c0_0x12431c0/method.md) | No |
| `?` | `(register, 0x0, 4)` | — | — | Yes |
| `FUN_00e3be40` | `0xe3be40` | — | [method.md](../FUN_00e3be40_0xe3be40/method.md) | No |
| `FUN_00e3ab50` | `0xe3ab50` | — | [method.md](../FUN_00e3ab50_0xe3ab50/method.md) | No |
| `FUN_01134db0` | `0x1134db0` | — | [method.md](../FUN_01134db0_0x1134db0/method.md) | No |
| `FUN_00e3bf80` | `0xe3bf80` | — | [method.md](../FUN_00e3bf80_0xe3bf80/method.md) | No |
| `FUN_00e3bd50` | `0xe3bd50` | — | [method.md](../FUN_00e3bd50_0xe3bd50/method.md) | No |
| `?` | `(ram, 0x1557622, 4)` | — | — | Yes |
| `FUN_00e3c380` | `0xe3c380` | — | [method.md](../FUN_00e3c380_0xe3c380/method.md) | No |
| `FUN_0113eca0` | `0x113eca0` | — | [method.md](../FUN_0113eca0_0x113eca0/method.md) | No |
| `FUN_00e3aee0` | `0xe3aee0` | — | [method.md](../FUN_00e3aee0_0xe3aee0/method.md) | No |
| `FUN_01138ca0` | `0x1138ca0` | — | [method.md](../FUN_01138ca0_0x1138ca0/method.md) | No |
| `FUN_01138bd0` | `0x1138bd0` | — | [method.md](../FUN_01138bd0_0x1138bd0/method.md) | No |
| `FUN_00e3bed0` | `0xe3bed0` | — | [method.md](../FUN_00e3bed0_0xe3bed0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined1 * | undefined1 | — |
| undefined * | undefined | — |
| char | char | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x113e783` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x113e785` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12c19e7, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x113e790` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x113e790` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x113e7a7` | **COPY** | `(stack, 0xfffffffffffffdc0, 4)` | `(const, 0x113e7ac, 4)` | Direct copy/assignment of a value |
| 5 | `0x113e7a7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x113f140, 8)` | Direct function call |
| 6 | `0x113e7a7` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x113e7a7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000337, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x113e7a7` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x113e7a7` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x113e7a7` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x113e7a7` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x113e7a7` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x113e7a7` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x113e7a7` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x113e7a7` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x113e7a7` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x113e7a7` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x113e7a7` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x113e7a7` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x113e7a7` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x113e7a7` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x113e7a7` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(const, 0x0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x113e7a7` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x113e7a7` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x113e7a7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x113e7a7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x113e7a7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x113e7a7` | **COPY** | `(unique, 0x10000337, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x113e7ac` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x108, 4)` | Integer addition |
| | | | | | |
| 30 | `0x113e7b5` | **COPY** | `(stack, 0xfffffffffffffdbc, 4)` | `(const, 0x113e7ba, 4)` | Direct copy/assignment of a value |
| 31 | `0x113e7b5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x113f140, 8)` | Direct function call |
| 32 | `0x113e7b5` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x113e7b5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x113e7b5` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x113e7b5` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x113e7b5` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x113e7b5` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x113e7b5` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x113e7b5` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x113e7b5` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x113e7b5` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x113e7b5` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x113e7b5` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x113e7b5` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x113e7b5` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x113e7b5` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x113e7b5` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x113e7b5` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x113e7b5` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x113e7b5` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x113e7b5` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x113e7b5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x113e7b5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x113e7b5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x113e7ba` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 56 | `0x113e7c7` | **COPY** | `(stack, 0xfffffffffffffdb8, 4)` | `(const, 0x113e7cc, 4)` | Direct copy/assignment of a value |
| 57 | `0x113e7c7` | **CALL** | `(unique, 0x1000034e, 4)` | `(ram, 0x12431c0, 8)` | Direct function call |
| 58 | `0x113e7c7` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x113e7c7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x113e7c7` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x113e7c7` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x113e7c7` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x113e7c7` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x113e7c7` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(register, 0x0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x113e7c7` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x113e7c7` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x113e7c7` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x113e7c7` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x113e7c7` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x113e7c7` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x113e7c7` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x113e7c7` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x113e7c7` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x113e7c7` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x113e7c7` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x113e7c7` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x113e7c7` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x113e7c7` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x113e7c7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x113e7c7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x113e7c7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x113e7c7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000034e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x113e7cc` | **COPY** | `(stack, 0xfffffffffffffdb8, 4)` | `(const, 0x113e7ce, 4)` | Direct copy/assignment of a value |
| 84 | `0x113e7cc` | **CALLIND** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 85 | `0x113e7cc` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x113e7cc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x113e7cc` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x113e7cc` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x113e7cc` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x113e7cc` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x113e7cc` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x113e7cc` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x113e7cc` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x113e7cc` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x113e7cc` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x113e7cc` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x113e7cc` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x113e7cc` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x113e7cc` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x113e7cc` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x113e7cc` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x113e7cc` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x113e7cc` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x113e7cc` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x113e7cc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x113e7cc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x113e7cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x113e7cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x113e7d8` | **COPY** | `(stack, 0xfffffffffffffdb4, 4)` | `(const, 0x113e7dd, 4)` | Direct copy/assignment of a value |
| 110 | `0x113e7d8` | **CALL** | `(unique, 0x10000352, 4)` | `(ram, 0x12431c0, 8)` | Direct function call |
| 111 | `0x113e7d8` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x113e7d8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x113e7d8` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x113e7d8` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x113e7d8` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x113e7d8` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x113e7d8` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(register, 0x0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x113e7d8` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x113e7d8` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x113e7d8` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x113e7d8` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x113e7d8` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x113e7d8` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x113e7d8` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x113e7d8` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x113e7d8` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x113e7d8` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x113e7d8` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x113e7d8` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x113e7d8` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x113e7d8` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x113e7d8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x113e7d8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x113e7d8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x113e7d8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x113e7d8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000352, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x113e7dd` | **COPY** | `(stack, 0xfffffffffffffdb4, 4)` | `(const, 0x113e7df, 4)` | Direct copy/assignment of a value |
| 138 | `0x113e7dd` | **CALLIND** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 139 | `0x113e7dd` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x113e7dd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x113e7dd` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x113e7dd` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x113e7dd` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x113e7dd` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x113e7dd` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x113e7dd` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x113e7dd` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x113e7dd` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x113e7dd` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x113e7dd` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x113e7dd` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x113e7dd` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x113e7dd` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x113e7dd` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x113e7dd` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x113e7dd` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x113e7dd` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x113e7dd` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x113e7dd` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x113e7dd` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x113e7dd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x113e7dd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x113e7dd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0x113e7e6` | **COPY** | `(stack, 0xfffffffffffffdb0, 4)` | `(const, 0x113e7eb, 4)` | Direct copy/assignment of a value |
| 165 | `0x113e7e6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3be40, 8)` | Direct function call |
| 166 | `0x113e7e6` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x113e7e6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x113e7e6` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x113e7e6` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x113e7e6` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x113e7e6` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x113e7e6` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(register, 0x0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x113e7e6` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x113e7e6` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x113e7e6` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x113e7e6` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x113e7e6` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x113e7e6` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x113e7e6` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x113e7e6` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x113e7e6` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x113e7e6` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x113e7e6` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x113e7e6` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x113e7e6` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x113e7e6` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x113e7e6` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x113e7e6` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x113e7e6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x113e7e6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x113e7e6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 192 | `0x113e7fd` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x113e80a` | **COPY** | `(stack, 0xfffffffffffffdb4, 4)` | `(const, 0x113e80f, 4)` | Direct copy/assignment of a value |
| 194 | `0x113e80a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12431c0, 8)` | Direct function call |
| 195 | `0x113e80a` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x113e80a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x113e80a` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x113e80a` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x113e80a` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x113e80a` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x113e80a` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x113e80a` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x113e80a` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x113e80a` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x113e80a` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x113e80a` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x113e80a` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x113e80a` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x113e80a` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x113e80a` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x113e80a` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x113e80a` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x113e80a` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x113e80a` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x113e80a` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(register, 0x0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x113e80a` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(unique, 0x10000347, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x113e80a` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x113e80a` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x113e80a` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x113e80a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x113e80a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x113e80a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x113e80a` | **COPY** | `(unique, 0x10000347, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x113e816` | **COPY** | `(stack, 0xfffffffffffffdb0, 4)` | `(const, 0x113e81b, 4)` | Direct copy/assignment of a value |
| 225 | `0x113e816` | **CALL** | `` | `(ram, 0xe3be40, 8)` | Direct function call |
| 226 | `0x113e816` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x113e816` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x113e816` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x113e816` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x113e816` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x113e816` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x113e816` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(register, 0x0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x113e816` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x113e816` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x113e816` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x113e816` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x113e816` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x113e816` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x113e816` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x113e816` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x113e816` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x113e816` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x113e816` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x113e816` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x113e816` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x113e816` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x113e816` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x113e816` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x113e816` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x113e816` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x113e816` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x113e816` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x113e816` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x113e81b` | **SUBPIECE** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 255 | `0x113e81b` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 256 | `0x113e825` | **COPY** | `(stack, 0xfffffffffffffdb4, 4)` | `(const, 0x113e82a, 4)` | Direct copy/assignment of a value |
| 257 | `0x113e825` | **CALL** | `` | `(ram, 0xe3ab50, 8)` | Direct function call |
| 258 | `0x113e825` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x113e825` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x113e825` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x113e825` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x113e825` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x113e825` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x113e825` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x113e825` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x113e825` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x113e825` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x113e825` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x113e825` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x113e825` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x113e825` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x113e825` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x113e825` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x113e825` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x113e825` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x113e825` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x113e825` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x113e825` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x113e825` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x113e825` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x113e825` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x113e825` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x113e825` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x113e825` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x113e825` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x113e825` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 287 | `0x113e830` | **COPY** | `(stack, 0xfffffffffffffdb4, 4)` | `(const, 0x113e835, 4)` | Direct copy/assignment of a value |
| 288 | `0x113e830` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12431c0, 8)` | Direct function call |
| 289 | `0x113e830` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x113e830` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x113e830` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x113e830` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x113e830` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x113e830` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x113e830` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x113e830` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x113e830` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x113e830` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x113e830` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x113e830` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x113e830` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x113e830` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x113e830` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x113e830` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x113e830` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x113e830` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x113e830` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x113e830` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x113e830` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x113e830` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x113e830` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x113e830` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x113e830` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x113e830` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x113e830` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x113e830` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x113e830` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 318 | `0x113e835` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 319 | `0x113e837` | **CBRANCH** | `` | `(ram, 0x113e9ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 320 | `0x113e840` | **COPY** | `(stack, 0xfffffffffffffdb4, 4)` | `(const, 0x113e845, 4)` | Direct copy/assignment of a value |
| 321 | `0x113e840` | **CALL** | `(unique, 0x10000356, 4)` | `(ram, 0x113f140, 8)` | Direct function call |
| 322 | `0x113e840` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x113e840` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x113e840` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x113e840` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x113e840` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x113e840` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x113e840` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x113e840` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x113e840` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x113e840` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x113e840` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x113e840` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x113e840` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x113e840` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x113e840` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x113e840` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x113e840` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x113e840` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x113e840` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x113e840` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x113e840` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x113e840` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x113e840` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x113e840` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x113e840` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x113e840` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x113e840` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x113e840` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x113e840` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000356, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x113e845` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 352 | `0x113e84d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xde6490d8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 353 | `0x113e857` | **CBRANCH** | `` | `(ram, 0x113e931, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x113e85d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x117fabf5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 355 | `0x113e867` | **CBRANCH** | `` | `(ram, 0x113e86e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 356 | `0x113e871` | **COPY** | `(stack, 0xfffffffffffffdb4, 4)` | `(const, 0x113e876, 4)` | Direct copy/assignment of a value |
| 357 | `0x113e871` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x113f140, 8)` | Direct function call |
| 358 | `0x113e871` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x113e871` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x113e871` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x113e871` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x113e871` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x113e871` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x113e871` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x113e871` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x113e871` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x113e871` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x113e871` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x113e871` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x113e871` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(unique, 0x17200, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x113e871` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x113e871` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x113e871` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x113e871` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x113e871` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x113e871` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x113e871` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x113e871` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 379 | `0x113e876` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x108, 4)` | Integer addition |
| | | | | | |
| 380 | `0x113e87c` | **PTRSUB** | `(stack, 0xfffffffffffffdb0, 4)` | `(const, 0x0, 4), (const, 0x1545378, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 381 | `0x113e881` | **COPY** | `(stack, 0xfffffffffffffdac, 4)` | `(const, 0x113e886, 4)` | Direct copy/assignment of a value |
| 382 | `0x113e881` | **CALL** | `(unique, 0x1000036e, 4)` | `(ram, 0x1134db0, 8)` | Direct function call |
| 383 | `0x113e881` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x113e881` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x113e881` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x113e881` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x113e881` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(register, 0x0, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x113e881` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x113e881` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x113e881` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x113e881` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x113e881` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x113e881` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x113e881` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x113e881` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x113e881` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x113e881` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x113e881` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x113e881` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x113e881` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x113e881` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x113e881` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x113e881` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x113e881` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x113e881` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000036e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x113e893` | **COPY** | `(stack, 0xfffffffffffffdac, 4)` | `(const, 0x113e898, 4)` | Direct copy/assignment of a value |
| 407 | `0x113e893` | **CALL** | `(unique, 0x10000372, 4)` | `(ram, 0x12431c0, 8)` | Direct function call |
| 408 | `0x113e893` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x113e893` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x113e893` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x113e893` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(register, 0x0, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x113e893` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x113e893` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x113e893` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x113e893` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x113e893` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x113e893` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x113e893` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x113e893` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x113e893` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x113e893` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x113e893` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x113e893` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x113e893` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x113e893` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x113e893` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x113e893` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x113e893` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x113e893` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x113e893` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000372, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x113e898` | **COPY** | `(stack, 0xfffffffffffffdac, 4)` | `(const, 0x113e89a, 4)` | Direct copy/assignment of a value |
| 432 | `0x113e898` | **CALLIND** | `(unique, 0x10000376, 4)` | `(register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 433 | `0x113e898` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x113e898` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x113e898` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x113e898` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x113e898` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x113e898` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x113e898` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x113e898` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x113e898` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x113e898` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x113e898` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x113e898` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x113e898` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x113e898` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x113e898` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x113e898` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x113e898` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x113e898` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x113e898` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x113e898` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x113e898` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x113e898` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x113e898` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000376, 4)` | Type cast without changing bit representation |
| | | | | | |
| 456 | `0x113e8a4` | **COPY** | `(stack, 0xfffffffffffffda8, 4)` | `(const, 0x113e8a9, 4)` | Direct copy/assignment of a value |
| 457 | `0x113e8a4` | **CALL** | `(unique, 0x1000037a, 4)` | `(ram, 0x12431c0, 8)` | Direct function call |
| 458 | `0x113e8a4` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x113e8a4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x113e8a4` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x113e8a4` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(register, 0x0, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x113e8a4` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x113e8a4` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x113e8a4` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x113e8a4` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x113e8a4` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x113e8a4` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x113e8a4` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x113e8a4` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x113e8a4` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x113e8a4` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x113e8a4` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x113e8a4` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x113e8a4` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x113e8a4` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x113e8a4` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x113e8a4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x113e8a4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x113e8a4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x113e8a4` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x113e8a4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000037a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x113e8a9` | **COPY** | `(stack, 0xfffffffffffffda8, 4)` | `(const, 0x113e8ab, 4)` | Direct copy/assignment of a value |
| 483 | `0x113e8a9` | **CALLIND** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 484 | `0x113e8a9` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x113e8a9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x113e8a9` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x113e8a9` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x113e8a9` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x113e8a9` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x113e8a9` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x113e8a9` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x113e8a9` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x113e8a9` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x113e8a9` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x113e8a9` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x113e8a9` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x113e8a9` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x113e8a9` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x113e8a9` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x113e8a9` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x113e8a9` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x113e8a9` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x113e8a9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x113e8a9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x113e8a9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x113e8a9` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 507 | `0x113e8b2` | **COPY** | `(stack, 0xfffffffffffffda4, 4)` | `(const, 0x113e8b7, 4)` | Direct copy/assignment of a value |
| 508 | `0x113e8b2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3be40, 8)` | Direct function call |
| 509 | `0x113e8b2` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x113e8b2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x113e8b2` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x113e8b2` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(register, 0x0, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x113e8b2` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x113e8b2` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x113e8b2` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x113e8b2` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x113e8b2` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x113e8b2` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x113e8b2` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x113e8b2` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x113e8b2` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x113e8b2` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x113e8b2` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x113e8b2` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x113e8b2` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x113e8b2` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x113e8b2` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x113e8b2` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x113e8b2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x113e8b2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x113e8b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x113e8b2` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 533 | `0x113e8c9` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 534 | `0x113e8d3` | **COPY** | `(stack, 0xfffffffffffffda8, 4)` | `(const, 0x113e8d8, 4)` | Direct copy/assignment of a value |
| 535 | `0x113e8d3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12431c0, 8)` | Direct function call |
| 536 | `0x113e8d3` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x113e8d3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x113e8d3` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x113e8d3` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x113e8d3` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x113e8d3` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x113e8d3` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x113e8d3` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x113e8d3` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x113e8d3` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x113e8d3` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x113e8d3` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x113e8d3` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x113e8d3` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x113e8d3` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x113e8d3` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(register, 0x0, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x113e8d3` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(unique, 0x10000343, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x113e8d3` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x113e8d3` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x113e8d3` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x113e8d3` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x113e8d3` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x113e8d3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x113e8d3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x113e8d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x113e8d3` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x113e8d3` | **COPY** | `(unique, 0x10000343, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 563 | `0x113e8d8` | **PTRSUB** | `(unique, 0x1000037e, 4)` | `(register, 0x10, 4), (const, 0xfffffd78, 4)` | Pointer subtraction or struct field offset access |
| 564 | `0x113e8d8` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000037e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 565 | `0x113e8e4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3be40, 8), (register, 0x0, 4)` | Direct function call |
| 566 | `0x113e8e4` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x113e8e4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x113e8e4` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x113e8e4` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x113e8e4` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x113e8e4` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x113e8e4` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x113e8e4` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x113e8e4` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x113e8e4` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x113e8e4` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x113e8e4` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x113e8e4` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x113e8e4` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x113e8e4` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x113e8e4` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x113e8e4` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x113e8e4` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x113e8e4` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x113e8e4` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x113e8e4` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x113e8e4` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x113e8e4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x10, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x113e8e4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x113e8e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x113e8e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x113e8e4` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 593 | `0x113e8ef` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffeb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 594 | `0x113e8fc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3bf80, 8), (unique, 0x6800, 4)` | Direct function call |
| 595 | `0x113e8fc` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x113e8fc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x113e8fc` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x113e8fc` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x113e8fc` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x113e8fc` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x113e8fc` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x113e8fc` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x113e8fc` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x113e8fc` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x113e8fc` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x113e8fc` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x113e8fc` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x113e8fc` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x113e8fc` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x113e8fc` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(register, 0x0, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x113e8fc` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x113e8fc` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x113e8fc` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x113e8fc` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x113e8fc` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x113e8fc` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x113e8fc` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x113e8fc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x113e8fc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x113e8fc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x113e8fc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x113e8fc` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 623 | `0x113e90d` | **COPY** | `(stack, 0xfffffffffffffda8, 4)` | `(const, 0x113e912, 4)` | Direct copy/assignment of a value |
| 624 | `0x113e90d` | **CALL** | `` | `(ram, 0xe3ab50, 8)` | Direct function call |
| 625 | `0x113e90d` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x113e90d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x113e90d` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x113e90d` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x113e90d` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x113e90d` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x113e90d` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x113e90d` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x113e90d` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x113e90d` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x113e90d` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x113e90d` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x113e90d` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x113e90d` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x113e90d` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x113e90d` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(register, 0x0, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x113e90d` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x113e90d` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x113e90d` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x113e90d` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x113e90d` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x113e90d` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x113e90d` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x113e90d` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x113e90d` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x113e90d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x113e90d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x113e90d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x113e90d` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x343, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 654 | `0x113e912` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 655 | `0x113e91c` | **COPY** | `(stack, 0xfffffffffffffda8, 4)` | `(const, 0x113e921, 4)` | Direct copy/assignment of a value |
| 656 | `0x113e91c` | **CALL** | `` | `(ram, 0xe3ab50, 8)` | Direct function call |
| 657 | `0x113e91c` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x113e91c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x113e91c` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x113e91c` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x113e91c` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x113e91c` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x113e91c` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x113e91c` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x113e91c` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x113e91c` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x113e91c` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x113e91c` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x113e91c` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x113e91c` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x113e91c` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x113e91c` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x113e91c` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x113e91c` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x113e91c` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x113e91c` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x113e91c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x113e91c` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x113e91c` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x113e91c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x113e91c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x113e91c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x113e91c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x113e91c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x113e91c` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 686 | `0x113e927` | **COPY** | `(stack, 0xfffffffffffffdb4, 4)` | `(const, 0x113e92c, 4)` | Direct copy/assignment of a value |
| 687 | `0x113e927` | **CALL** | `` | `(ram, 0x12431c0, 8)` | Direct function call |
| 688 | `0x113e927` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x113e927` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x113e927` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x113e927` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x113e927` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x113e927` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x113e927` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x113e927` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x113e927` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x113e927` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x113e927` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x113e927` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x113e927` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x113e927` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x113e927` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x113e927` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x113e927` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x113e927` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x113e927` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x113e927` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x113e927` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x113e927` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x113e927` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x113e927` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x113e927` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x113e927` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x113e927` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x113e927` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x113e927` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 717 | `0x113e92c` | **BRANCH** | `` | `(ram, 0x113e9ef, 1)` | Unconditional jump to target address |
| | | | | | |
| 718 | `0x113e934` | **COPY** | `(stack, 0xfffffffffffffdb4, 4)` | `(const, 0x113e939, 4)` | Direct copy/assignment of a value |
| 719 | `0x113e934` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x113f140, 8)` | Direct function call |
| 720 | `0x113e934` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x113e934` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x113e934` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x113e934` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x113e934` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x113e934` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x113e934` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x113e934` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x113e934` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x113e934` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x113e934` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x113e934` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x113e934` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(unique, 0x17200, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x113e934` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x113e934` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x113e934` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x113e934` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x113e934` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x113e934` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x113e934` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x113e934` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 741 | `0x113e939` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x108, 4)` | Integer addition |
| | | | | | |
| 742 | `0x113e93f` | **PTRSUB** | `(stack, 0xfffffffffffffdb0, 4)` | `(const, 0x0, 4), (const, 0x1545378, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 743 | `0x113e944` | **COPY** | `(stack, 0xfffffffffffffdac, 4)` | `(const, 0x113e949, 4)` | Direct copy/assignment of a value |
| 744 | `0x113e944` | **CALL** | `(unique, 0x1000035a, 4)` | `(ram, 0x1134db0, 8)` | Direct function call |
| 745 | `0x113e944` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x113e944` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x113e944` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x113e944` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x113e944` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(register, 0x0, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x113e944` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x113e944` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x113e944` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x113e944` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x113e944` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x113e944` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x113e944` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x113e944` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x113e944` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x113e944` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x113e944` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x113e944` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x113e944` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x113e944` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x113e944` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x113e944` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x113e944` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x368, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x113e944` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000035a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 768 | `0x113e956` | **COPY** | `(stack, 0xfffffffffffffdac, 4)` | `(const, 0x113e95b, 4)` | Direct copy/assignment of a value |
| 769 | `0x113e956` | **CALL** | `(unique, 0x1000035e, 4)` | `(ram, 0x12431c0, 8)` | Direct function call |
| 770 | `0x113e956` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x113e956` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x113e956` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x113e956` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(register, 0x0, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x113e956` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x113e956` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x113e956` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x113e956` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x113e956` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x113e956` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x113e956` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x113e956` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x113e956` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x113e956` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x113e956` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x113e956` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x113e956` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x113e956` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x113e956` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x113e956` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x113e956` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x113e956` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x113e956` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000035e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 793 | `0x113e95b` | **COPY** | `(stack, 0xfffffffffffffdac, 4)` | `(const, 0x113e95d, 4)` | Direct copy/assignment of a value |
| 794 | `0x113e95b` | **CALLIND** | `(unique, 0x10000362, 4)` | `(register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 795 | `0x113e95b` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x113e95b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x113e95b` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x113e95b` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x113e95b` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x113e95b` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x113e95b` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x113e95b` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x113e95b` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x113e95b` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x113e95b` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x113e95b` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x113e95b` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x113e95b` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x113e95b` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x113e95b` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x113e95b` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x113e95b` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x113e95b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x113e95b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x113e95b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x113e95b` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x387, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x113e95b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000362, 4)` | Type cast without changing bit representation |
| | | | | | |
| 818 | `0x113e967` | **COPY** | `(stack, 0xfffffffffffffda8, 4)` | `(const, 0x113e96c, 4)` | Direct copy/assignment of a value |
| 819 | `0x113e967` | **CALL** | `(unique, 0x10000366, 4)` | `(ram, 0x12431c0, 8)` | Direct function call |
| 820 | `0x113e967` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x113e967` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x113e967` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x113e967` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(register, 0x0, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x113e967` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x113e967` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x113e967` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x113e967` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x113e967` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x113e967` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x113e967` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x113e967` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x113e967` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x113e967` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x113e967` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x113e967` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x113e967` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x113e967` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x113e967` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x113e967` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x113e967` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x113e967` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x113e967` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x113e967` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000366, 4)` | Type cast without changing bit representation |
| | | | | | |
| 844 | `0x113e96c` | **COPY** | `(stack, 0xfffffffffffffda8, 4)` | `(const, 0x113e96e, 4)` | Direct copy/assignment of a value |
| 845 | `0x113e96c` | **CALLIND** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 846 | `0x113e96c` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x113e96c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x113e96c` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x113e96c` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x113e96c` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x113e96c` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x113e96c` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x113e96c` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x113e96c` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x113e96c` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x113e96c` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x113e96c` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x113e96c` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x113e96c` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x113e96c` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x113e96c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x113e96c` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x113e96c` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x113e96c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x113e96c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x113e96c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x113e96c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x113e96c` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 869 | `0x113e975` | **COPY** | `(stack, 0xfffffffffffffda4, 4)` | `(const, 0x113e97a, 4)` | Direct copy/assignment of a value |
| 870 | `0x113e975` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3be40, 8)` | Direct function call |
| 871 | `0x113e975` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x113e975` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x113e975` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x113e975` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(register, 0x0, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x113e975` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x113e975` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x113e975` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x113e975` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x113e975` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x113e975` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x113e975` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x113e975` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x113e975` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x113e975` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x113e975` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x113e975` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x113e975` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x113e975` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x113e975` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x113e975` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x113e975` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x113e975` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x113e975` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x113e975` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 895 | `0x113e98c` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |

---

[Next part →](pcode_2.md)