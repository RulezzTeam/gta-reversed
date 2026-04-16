_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0107d7e0`

> **Function:** `FUN_0107d7e0` | **Entry:** `0x107d7e0` | **Total ops:** 1808

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0108a2d0` | `0x108a2d0` | — | [method.md](../FUN_0108a2d0_0x108a2d0/method.md) | No |
| `FUN_0108a350` | `0x108a350` | — | [method.md](../FUN_0108a350_0x108a350/method.md) | No |
| `?` | `(ram, 0x1557682, 4)` | — | — | Yes |
| `operator_new` | `0x115cedd` | — | [method.md](../operator_new_0x115cedd/method.md) | No |
| `FUN_01022080` | `0x1022080` | — | [method.md](../FUN_01022080_0x1022080/method.md) | No |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |
| `FUN_0108a3a0` | `0x108a3a0` | — | [method.md](../FUN_0108a3a0_0x108a3a0/method.md) | No |
| `FUN_0108a430` | `0x108a430` | — | [method.md](../FUN_0108a430_0x108a430/method.md) | No |
| `FUN_0108a480` | `0x108a480` | — | [method.md](../FUN_0108a480_0x108a480/method.md) | No |
| `_memcmp` | `0x115c5b0` | — | [method.md](../memcmp_0x115c5b0/method.md) | No |
| `FUN_0108a500` | `0x108a500` | — | [method.md](../FUN_0108a500_0x108a500/method.md) | No |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `FUN_0108a570` | `0x108a570` | — | [method.md](../FUN_0108a570_0x108a570/method.md) | No |
| `FUN_0108a540` | `0x108a540` | — | [method.md](../FUN_0108a540_0x108a540/method.md) | No |
| `_free` | `0x115ced8` | — | [method.md](../free_0x115ced8/method.md) | No |
| `FUN_0108a310` | `0x108a310` | — | [method.md](../FUN_0108a310_0x108a310/method.md) | No |
| `FUN_0107e720` | `0x107e720` | — | [method.md](../FUN_0107e720_0x107e720/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| uint[3] | uint[3 | — |
| void * | void | — |
| byte | byte | — |
| undefined * | undefined | — |
| uint | uint | — |
| undefined4[2] | undefined4[2 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x107d7ed` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x107d7f4` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x107d7fb` | **COPY** | `(stack, 0xfffffffffffff7c4, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x107d80a` | **COPY** | `(stack, 0xfffffffffffff7c8, 4)` | `(ram, 0x14568e4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x107d816` | **COPY** | `(stack, 0xfffffffffffff7cc, 4)` | `(ram, 0x14568e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x107d81c` | **COPY** | `(stack, 0xfffffffffffff7d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x107d826` | **COPY** | `(stack, 0xfffffffffffff7bc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x107d82d` | **COPY** | `(stack, 0xfffffffffffff7bd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x107d83a` | **COPY** | `(stack, 0xfffffffffffff4a4, 4)` | `(ram, 0x1396094, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x107d840` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff4a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x107d84e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a2d0, 8), (ram, 0x1396094, 4), (unique, 0x6800...` | Direct function call |
| 11 | `0x107d84e` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x107d84e` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x107d84e` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x107d84e` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x107d84e` | **INDIRECT** | `(stack, 0xfffffffffffff018, 4)` | `(stack, 0xfffffffffffff018, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x107d84e` | **INDIRECT** | `(stack, 0xfffffffffffff01c, 4)` | `(stack, 0xfffffffffffff01c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x107d84e` | **INDIRECT** | `(stack, 0xfffffffffffff128, 4)` | `(stack, 0xfffffffffffff128, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x107d84e` | **INDIRECT** | `(stack, 0xfffffffffffff12c, 4)` | `(stack, 0xfffffffffffff12c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x107d84e` | **INDIRECT** | `(stack, 0xfffffffffffff348, 4)` | `(stack, 0xfffffffffffff348, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x107d84e` | **INDIRECT** | `(stack, 0xfffffffffffff34c, 4)` | `(stack, 0xfffffffffffff34c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x107d84e` | **INDIRECT** | `(stack, 0xfffffffffffff350, 4)` | `(stack, 0xfffffffffffff350, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x107d84e` | **INDIRECT** | `(stack, 0xfffffffffffff45c, 4)` | `(stack, 0xfffffffffffff45c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x107d84e` | **INDIRECT** | `(stack, 0xfffffffffffff468, 4)` | `(stack, 0xfffffffffffff468, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x107d84e` | **INDIRECT** | `(stack, 0xfffffffffffff46f, 1)` | `(stack, 0xfffffffffffff46f, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x107d84e` | **INDIRECT** | `(stack, 0xfffffffffffff470, 4)` | `(stack, 0xfffffffffffff470, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x107d84e` | **INDIRECT** | `(stack, 0xfffffffffffff474, 4)` | `(stack, 0xfffffffffffff474, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x107d84e` | **INDIRECT** | `(stack, 0xfffffffffffff478, 4)` | `(stack, 0xfffffffffffff478, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x107d84e` | **INDIRECT** | `(stack, 0xfffffffffffff47c, 4)` | `(stack, 0xfffffffffffff47c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x107d84e` | **INDIRECT** | `(stack, 0xfffffffffffff480, 4)` | `(stack, 0xfffffffffffff480, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x107d84e` | **INDIRECT** | `(stack, 0xfffffffffffff484, 4)` | `(stack, 0xfffffffffffff484, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x107d84e` | **INDIRECT** | `(stack, 0xfffffffffffff488, 4)` | `(stack, 0xfffffffffffff488, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x107d84e` | **INDIRECT** | `(stack, 0xfffffffffffff48c, 4)` | `(stack, 0xfffffffffffff48c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x107d84e` | **INDIRECT** | `(stack, 0xfffffffffffff498, 4)` | `(stack, 0xfffffffffffff498, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x107d84e` | **INDIRECT** | `(stack, 0xfffffffffffff49f, 1)` | `(stack, 0xfffffffffffff49f, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x107d84e` | **INDIRECT** | `(stack, 0xfffffffffffff4a0, 4)` | `(stack, 0xfffffffffffff4a0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x107d84e` | **INDIRECT** | `(stack, 0xfffffffffffff4a4, 4)` | `(stack, 0xfffffffffffff4a4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x107d84e` | **INDIRECT** | `(stack, 0xfffffffffffff4b0, 4)` | `(stack, 0xfffffffffffff4b0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x107d84e` | **INDIRECT** | `(stack, 0xfffffffffffff7bc, 1)` | `(stack, 0xfffffffffffff7bc, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x107d84e` | **INDIRECT** | `(stack, 0xfffffffffffff7bd, 1)` | `(stack, 0xfffffffffffff7bd, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x107d84e` | **INDIRECT** | `(stack, 0xfffffffffffff7c4, 4)` | `(stack, 0xfffffffffffff7c4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x107d84e` | **INDIRECT** | `(stack, 0xfffffffffffff7c8, 4)` | `(stack, 0xfffffffffffff7c8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x107d84e` | **INDIRECT** | `(stack, 0xfffffffffffff7cc, 4)` | `(stack, 0xfffffffffffff7cc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x107d84e` | **INDIRECT** | `(stack, 0xfffffffffffff7d0, 4)` | `(stack, 0xfffffffffffff7d0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x107d84e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x107d84e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x107d84e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x107d84e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x107d84e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x107d85c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x107d863` | **CBRANCH** | `` | `(ram, 0x107dc9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x107d869` | **COPY** | `(stack, 0xfffffffffffff7bc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x107d870` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff4b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x107d877` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff4a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x107d885` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a350, 8), (stack, 0xfffffffffffff4a4, 4), (uni...` | Direct function call |
| 55 | `0x107d885` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x107d885` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x107d885` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x107d885` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x107d885` | **INDIRECT** | `(stack, 0xfffffffffffff018, 4)` | `(stack, 0xfffffffffffff018, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x107d885` | **INDIRECT** | `(stack, 0xfffffffffffff01c, 4)` | `(stack, 0xfffffffffffff01c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x107d885` | **INDIRECT** | `(stack, 0xfffffffffffff128, 4)` | `(stack, 0xfffffffffffff128, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x107d885` | **INDIRECT** | `(stack, 0xfffffffffffff12c, 4)` | `(stack, 0xfffffffffffff12c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x107d885` | **INDIRECT** | `(stack, 0xfffffffffffff348, 4)` | `(stack, 0xfffffffffffff348, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x107d885` | **INDIRECT** | `(stack, 0xfffffffffffff34c, 4)` | `(stack, 0xfffffffffffff34c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x107d885` | **INDIRECT** | `(stack, 0xfffffffffffff350, 4)` | `(stack, 0xfffffffffffff350, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x107d885` | **INDIRECT** | `(stack, 0xfffffffffffff45c, 4)` | `(stack, 0xfffffffffffff45c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x107d885` | **INDIRECT** | `(stack, 0xfffffffffffff468, 4)` | `(stack, 0xfffffffffffff468, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x107d885` | **INDIRECT** | `(stack, 0xfffffffffffff46f, 1)` | `(stack, 0xfffffffffffff46f, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x107d885` | **INDIRECT** | `(stack, 0xfffffffffffff474, 4)` | `(stack, 0xfffffffffffff474, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x107d885` | **INDIRECT** | `(stack, 0xfffffffffffff478, 4)` | `(stack, 0xfffffffffffff478, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x107d885` | **INDIRECT** | `(stack, 0xfffffffffffff47c, 4)` | `(stack, 0xfffffffffffff47c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x107d885` | **INDIRECT** | `(stack, 0xfffffffffffff480, 4)` | `(stack, 0xfffffffffffff480, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x107d885` | **INDIRECT** | `(stack, 0xfffffffffffff484, 4)` | `(stack, 0xfffffffffffff484, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x107d885` | **INDIRECT** | `(stack, 0xfffffffffffff488, 4)` | `(stack, 0xfffffffffffff488, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x107d885` | **INDIRECT** | `(stack, 0xfffffffffffff48c, 4)` | `(stack, 0xfffffffffffff48c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x107d885` | **INDIRECT** | `(stack, 0xfffffffffffff498, 4)` | `(stack, 0xfffffffffffff498, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x107d885` | **INDIRECT** | `(stack, 0xfffffffffffff49f, 1)` | `(stack, 0xfffffffffffff49f, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x107d885` | **INDIRECT** | `(stack, 0xfffffffffffff4a0, 4)` | `(stack, 0xfffffffffffff4a0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x107d885` | **INDIRECT** | `(stack, 0xfffffffffffff4a4, 4)` | `(stack, 0xfffffffffffff4a4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x107d885` | **INDIRECT** | `(stack, 0xfffffffffffff4ac, 4)` | `(register, 0x0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x107d885` | **INDIRECT** | `(stack, 0xfffffffffffff7bc, 1)` | `(stack, 0xfffffffffffff7bc, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x107d885` | **INDIRECT** | `(stack, 0xfffffffffffff7bd, 1)` | `(stack, 0xfffffffffffff7bd, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x107d885` | **INDIRECT** | `(stack, 0xfffffffffffff7c4, 4)` | `(stack, 0xfffffffffffff7c4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x107d885` | **INDIRECT** | `(stack, 0xfffffffffffff7c8, 4)` | `(stack, 0xfffffffffffff7c8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x107d885` | **INDIRECT** | `(stack, 0xfffffffffffff7cc, 4)` | `(stack, 0xfffffffffffff7cc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x107d885` | **INDIRECT** | `(stack, 0xfffffffffffff7d0, 4)` | `(stack, 0xfffffffffffff7d0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x107d885` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x107d885` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x107d885` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x107d885` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x107d885` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x107d893` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x107d89a` | **CBRANCH** | `` | `(ram, 0x107da90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x107d8a0` | **COPY** | `(stack, 0xfffffffffffff4a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x107d8aa` | **BRANCH** | `` | `(ram, 0x107d8bb, 1)` | Unconditional jump to target address |
| 96 | `0x107d8aa` | **COPY** | `(unique, 0x100003ab, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x107d8b2` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffff4a0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 98 | `0x107d8bb` | **MULTIEQUAL** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (ram, 0x1396094, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x107d8bb` | **MULTIEQUAL** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (ram, 0x14568e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x107d8bb` | **MULTIEQUAL** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (ram, 0x14568e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x107d8bb` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x107d8bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffff018, 4)` | `(stack, 0xfffffffffffff018, 4), (stack, 0xfffffffffffff01...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x107d8bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffff01c, 4)` | `(stack, 0xfffffffffffff01c, 4), (stack, 0xfffffffffffff01...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x107d8bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffff128, 4)` | `(stack, 0xfffffffffffff128, 4), (stack, 0xfffffffffffff12...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x107d8bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffff12c, 4)` | `(stack, 0xfffffffffffff12c, 4), (stack, 0xfffffffffffff12...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x107d8bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffff348, 4)` | `(stack, 0xfffffffffffff348, 4), (stack, 0xfffffffffffff34...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x107d8bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffff34c, 4)` | `(stack, 0xfffffffffffff34c, 4), (stack, 0xfffffffffffff34...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x107d8bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffff350, 4)` | `(stack, 0xfffffffffffff350, 4), (stack, 0xfffffffffffff35...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x107d8bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffff45c, 4)` | `(stack, 0xfffffffffffff45c, 4), (stack, 0xfffffffffffff45...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x107d8bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffff468, 4)` | `(stack, 0xfffffffffffff468, 4), (stack, 0xfffffffffffff46...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x107d8bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffff46f, 1)` | `(stack, 0xfffffffffffff46f, 1), (stack, 0xfffffffffffff46...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x107d8bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffff474, 4)` | `(stack, 0xfffffffffffff474, 4), (stack, 0xfffffffffffff47...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x107d8bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffff478, 4)` | `(stack, 0xfffffffffffff478, 4), (stack, 0xfffffffffffff47...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x107d8bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffff480, 4)` | `(stack, 0xfffffffffffff480, 4), (stack, 0xfffffffffffff48...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x107d8bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffff484, 4)` | `(stack, 0xfffffffffffff484, 4), (stack, 0xfffffffffffff48...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x107d8bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffff48c, 4)` | `(stack, 0xfffffffffffff48c, 4), (stack, 0xfffffffffffff48...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x107d8bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffff498, 4)` | `(stack, 0xfffffffffffff498, 4), (stack, 0xfffffffffffff49...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x107d8bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffff49f, 1)` | `(stack, 0xfffffffffffff49f, 1), (stack, 0xfffffffffffff49...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x107d8bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffff4a0, 4)` | `(stack, 0xfffffffffffff4a0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x107d8bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffff4a4, 4)` | `(stack, 0xfffffffffffff4a4, 4), (stack, 0xfffffffffffff4a...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x107d8bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffff4ac, 4)` | `(unique, 0x100003ab, 4), (stack, 0xfffffffffffff4ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x107d8bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7bc, 1)` | `(stack, 0xfffffffffffff7bc, 1), (stack, 0xfffffffffffff7b...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x107d8bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7bd, 1)` | `(stack, 0xfffffffffffff7bd, 1), (stack, 0xfffffffffffff7b...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x107d8bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7c4, 4)` | `(stack, 0xfffffffffffff7c4, 4), (stack, 0xfffffffffffff7c...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x107d8bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7c8, 4)` | `(stack, 0xfffffffffffff7c8, 4), (stack, 0xfffffffffffff7c...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x107d8bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7cc, 4)` | `(stack, 0xfffffffffffff7cc, 4), (stack, 0xfffffffffffff7c...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x107d8bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7d0, 4)` | `(stack, 0xfffffffffffff7d0, 4), (stack, 0xfffffffffffff7d...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x107d8bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x107d8bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x107d8bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x107d8bb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x107d8bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 133 | `0x107d8c2` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffff4a0, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 134 | `0x107d8c2` | **CBRANCH** | `` | `(ram, 0x107d93e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x107d8c4` | **COPY** | `(stack, 0xfffffffffffff49f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x107d8cb` | **COPY** | `(stack, 0xfffffffffffff498, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x107d8d5` | **BRANCH** | `` | `(ram, 0x107d8e6, 1)` | Unconditional jump to target address |
| | | | | | |
| 138 | `0x107d8dd` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffff498, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 139 | `0x107d8e6` | **MULTIEQUAL** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (ram, 0x1396094, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x107d8e6` | **MULTIEQUAL** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (ram, 0x14568e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x107d8e6` | **MULTIEQUAL** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (ram, 0x14568e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x107d8e6` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x107d8e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff018, 4)` | `(stack, 0xfffffffffffff018, 4), (stack, 0xfffffffffffff01...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x107d8e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff01c, 4)` | `(stack, 0xfffffffffffff01c, 4), (stack, 0xfffffffffffff01...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x107d8e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff128, 4)` | `(stack, 0xfffffffffffff128, 4), (stack, 0xfffffffffffff12...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x107d8e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff12c, 4)` | `(stack, 0xfffffffffffff12c, 4), (stack, 0xfffffffffffff12...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x107d8e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff348, 4)` | `(stack, 0xfffffffffffff348, 4), (stack, 0xfffffffffffff34...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x107d8e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff34c, 4)` | `(stack, 0xfffffffffffff34c, 4), (stack, 0xfffffffffffff34...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x107d8e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff350, 4)` | `(stack, 0xfffffffffffff350, 4), (stack, 0xfffffffffffff35...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x107d8e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff45c, 4)` | `(stack, 0xfffffffffffff45c, 4), (stack, 0xfffffffffffff45...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x107d8e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff468, 4)` | `(stack, 0xfffffffffffff468, 4), (stack, 0xfffffffffffff46...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x107d8e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff46f, 1)` | `(stack, 0xfffffffffffff46f, 1), (stack, 0xfffffffffffff46...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x107d8e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff474, 4)` | `(stack, 0xfffffffffffff474, 4), (stack, 0xfffffffffffff47...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x107d8e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff478, 4)` | `(stack, 0xfffffffffffff478, 4), (stack, 0xfffffffffffff47...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x107d8e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff480, 4)` | `(stack, 0xfffffffffffff480, 4), (stack, 0xfffffffffffff48...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x107d8e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff484, 4)` | `(stack, 0xfffffffffffff484, 4), (stack, 0xfffffffffffff48...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x107d8e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff48c, 4)` | `(stack, 0xfffffffffffff48c, 4), (stack, 0xfffffffffffff48...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x107d8e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff498, 4)` | `(stack, 0xfffffffffffff498, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x107d8e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff49f, 1)` | `(stack, 0xfffffffffffff49f, 1), (register, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x107d8e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff4a0, 4)` | `(stack, 0xfffffffffffff4a0, 4), (stack, 0xfffffffffffff4a...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x107d8e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff4a4, 4)` | `(stack, 0xfffffffffffff4a4, 4), (stack, 0xfffffffffffff4a...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x107d8e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff4ac, 4)` | `(stack, 0xfffffffffffff4ac, 4), (stack, 0xfffffffffffff4a...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x107d8e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7bc, 1)` | `(stack, 0xfffffffffffff7bc, 1), (stack, 0xfffffffffffff7b...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x107d8e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7bd, 1)` | `(stack, 0xfffffffffffff7bd, 1), (stack, 0xfffffffffffff7b...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x107d8e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7c4, 4)` | `(stack, 0xfffffffffffff7c4, 4), (stack, 0xfffffffffffff7c...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x107d8e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7c8, 4)` | `(stack, 0xfffffffffffff7c8, 4), (stack, 0xfffffffffffff7c...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x107d8e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7cc, 4)` | `(stack, 0xfffffffffffff7cc, 4), (stack, 0xfffffffffffff7c...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x107d8e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7d0, 4)` | `(stack, 0xfffffffffffff7d0, 4), (stack, 0xfffffffffffff7d...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x107d8e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x107d8e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x107d8e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x107d8e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x107d8e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 174 | `0x107d8ed` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffff498, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 175 | `0x107d8ed` | **CBRANCH** | `` | `(ram, 0x107d91e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x107d8ef` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff48c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 177 | `0x107d8f6` | **CALLIND** | `` | `(ram, 0x1557682, 4), (unique, 0x6800, 4)` | Indirect (virtual/computed) function call |
| 178 | `0x107d8f6` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x107d8f6` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x107d8f6` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x107d8f6` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x107d8f6` | **INDIRECT** | `(stack, 0xfffffffffffff018, 4)` | `(stack, 0xfffffffffffff018, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x107d8f6` | **INDIRECT** | `(stack, 0xfffffffffffff01c, 4)` | `(stack, 0xfffffffffffff01c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x107d8f6` | **INDIRECT** | `(stack, 0xfffffffffffff128, 4)` | `(stack, 0xfffffffffffff128, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x107d8f6` | **INDIRECT** | `(stack, 0xfffffffffffff12c, 4)` | `(stack, 0xfffffffffffff12c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x107d8f6` | **INDIRECT** | `(stack, 0xfffffffffffff348, 4)` | `(stack, 0xfffffffffffff348, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x107d8f6` | **INDIRECT** | `(stack, 0xfffffffffffff34c, 4)` | `(stack, 0xfffffffffffff34c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x107d8f6` | **INDIRECT** | `(stack, 0xfffffffffffff350, 4)` | `(stack, 0xfffffffffffff350, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x107d8f6` | **INDIRECT** | `(stack, 0xfffffffffffff45c, 4)` | `(stack, 0xfffffffffffff45c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x107d8f6` | **INDIRECT** | `(stack, 0xfffffffffffff468, 4)` | `(stack, 0xfffffffffffff468, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x107d8f6` | **INDIRECT** | `(stack, 0xfffffffffffff46f, 1)` | `(stack, 0xfffffffffffff46f, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x107d8f6` | **INDIRECT** | `(stack, 0xfffffffffffff474, 4)` | `(stack, 0xfffffffffffff474, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x107d8f6` | **INDIRECT** | `(stack, 0xfffffffffffff478, 4)` | `(stack, 0xfffffffffffff478, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x107d8f6` | **INDIRECT** | `(stack, 0xfffffffffffff480, 4)` | `(stack, 0xfffffffffffff480, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x107d8f6` | **INDIRECT** | `(stack, 0xfffffffffffff484, 4)` | `(stack, 0xfffffffffffff484, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x107d8f6` | **INDIRECT** | `(stack, 0xfffffffffffff48c, 4)` | `(stack, 0xfffffffffffff48c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x107d8f6` | **INDIRECT** | `(stack, 0xfffffffffffff498, 4)` | `(stack, 0xfffffffffffff498, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x107d8f6` | **INDIRECT** | `(stack, 0xfffffffffffff49f, 1)` | `(stack, 0xfffffffffffff49f, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x107d8f6` | **INDIRECT** | `(stack, 0xfffffffffffff4a0, 4)` | `(stack, 0xfffffffffffff4a0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x107d8f6` | **INDIRECT** | `(stack, 0xfffffffffffff4a4, 4)` | `(stack, 0xfffffffffffff4a4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x107d8f6` | **INDIRECT** | `(stack, 0xfffffffffffff4ac, 4)` | `(stack, 0xfffffffffffff4ac, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x107d8f6` | **INDIRECT** | `(stack, 0xfffffffffffff7bc, 1)` | `(stack, 0xfffffffffffff7bc, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x107d8f6` | **INDIRECT** | `(stack, 0xfffffffffffff7bd, 1)` | `(stack, 0xfffffffffffff7bd, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x107d8f6` | **INDIRECT** | `(stack, 0xfffffffffffff7c4, 4)` | `(stack, 0xfffffffffffff7c4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x107d8f6` | **INDIRECT** | `(stack, 0xfffffffffffff7c8, 4)` | `(stack, 0xfffffffffffff7c8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x107d8f6` | **INDIRECT** | `(stack, 0xfffffffffffff7cc, 4)` | `(stack, 0xfffffffffffff7cc, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x107d8f6` | **INDIRECT** | `(stack, 0xfffffffffffff7d0, 4)` | `(stack, 0xfffffffffffff7d0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x107d8f6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x107d8f6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x107d8f6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x107d8f6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x107d8f6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 213 | `0x107d909` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffff48c, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 214 | `0x107d912` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 215 | `0x107d912` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 216 | `0x107d912` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0xfffffffffffff498, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 217 | `0x107d914` | **INT_OR** | `(register, 0x8, 1)` | `(stack, 0xfffffffffffff49f, 1), (unique, 0x10000399, 1)` | Bitwise OR |
| | | | | | |
| 218 | `0x107d916` | **SUBPIECE** | `(unique, 0x10000399, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 219 | `0x107d932` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 220 | `0x107d932` | **INDIRECT** | `(stack, 0xfffffffffffff7bc, 1)` | `(stack, 0xfffffffffffff7bc, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x107d932` | **INDIRECT** | `(stack, 0xfffffffffffff7bd, 1)` | `(stack, 0xfffffffffffff7bd, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x107d932` | **INDIRECT** | `(stack, 0xfffffffffffff7c4, 4)` | `(stack, 0xfffffffffffff7c4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x107d932` | **INDIRECT** | `(stack, 0xfffffffffffff7c8, 4)` | `(stack, 0xfffffffffffff7c8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x107d932` | **INDIRECT** | `(stack, 0xfffffffffffff7cc, 4)` | `(stack, 0xfffffffffffff7cc, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x107d932` | **INDIRECT** | `(stack, 0xfffffffffffff7d0, 4)` | `(stack, 0xfffffffffffff7d0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x107d932` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x107d932` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x107d932` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x107d932` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x107d932` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x107d932` | **PTRSUB** | `(unique, 0x100003cb, 4)` | `(register, 0x10, 4), (const, 0xfffff5b8, 4)` | Pointer subtraction or struct field offset access |
| 232 | `0x107d932` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100003cb, 4), (stack, 0xfffffffffffff4a0, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0x107d951` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115cedd, 8), (const, 0x8, 4)` | Direct function call |
| 234 | `0x107d951` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x107d951` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x107d951` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x107d951` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x107d951` | **INDIRECT** | `(stack, 0xfffffffffffff018, 4)` | `(stack, 0xfffffffffffff018, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x107d951` | **INDIRECT** | `(stack, 0xfffffffffffff01c, 4)` | `(stack, 0xfffffffffffff01c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x107d951` | **INDIRECT** | `(stack, 0xfffffffffffff128, 4)` | `(stack, 0xfffffffffffff128, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x107d951` | **INDIRECT** | `(stack, 0xfffffffffffff12c, 4)` | `(stack, 0xfffffffffffff12c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x107d951` | **INDIRECT** | `(stack, 0xfffffffffffff348, 4)` | `(stack, 0xfffffffffffff348, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x107d951` | **INDIRECT** | `(stack, 0xfffffffffffff34c, 4)` | `(stack, 0xfffffffffffff34c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x107d951` | **INDIRECT** | `(stack, 0xfffffffffffff350, 4)` | `(stack, 0xfffffffffffff350, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x107d951` | **INDIRECT** | `(stack, 0xfffffffffffff45c, 4)` | `(stack, 0xfffffffffffff45c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x107d951` | **INDIRECT** | `(stack, 0xfffffffffffff468, 4)` | `(stack, 0xfffffffffffff468, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x107d951` | **INDIRECT** | `(stack, 0xfffffffffffff46f, 1)` | `(stack, 0xfffffffffffff46f, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x107d951` | **INDIRECT** | `(stack, 0xfffffffffffff474, 4)` | `(stack, 0xfffffffffffff474, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x107d951` | **INDIRECT** | `(stack, 0xfffffffffffff478, 4)` | `(stack, 0xfffffffffffff478, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x107d951` | **INDIRECT** | `(stack, 0xfffffffffffff480, 4)` | `(stack, 0xfffffffffffff480, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x107d951` | **INDIRECT** | `(stack, 0xfffffffffffff484, 4)` | `(stack, 0xfffffffffffff484, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x107d951` | **INDIRECT** | `(stack, 0xfffffffffffff498, 4)` | `(stack, 0xfffffffffffff498, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x107d951` | **INDIRECT** | `(stack, 0xfffffffffffff49f, 1)` | `(stack, 0xfffffffffffff49f, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x107d951` | **INDIRECT** | `(stack, 0xfffffffffffff4a0, 4)` | `(stack, 0xfffffffffffff4a0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x107d951` | **INDIRECT** | `(stack, 0xfffffffffffff4a4, 4)` | `(stack, 0xfffffffffffff4a4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x107d951` | **INDIRECT** | `(stack, 0xfffffffffffff4ac, 4)` | `(stack, 0xfffffffffffff4ac, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x107d951` | **INDIRECT** | `(stack, 0xfffffffffffff7bc, 1)` | `(stack, 0xfffffffffffff7bc, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x107d951` | **INDIRECT** | `(stack, 0xfffffffffffff7bd, 1)` | `(stack, 0xfffffffffffff7bd, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x107d951` | **INDIRECT** | `(stack, 0xfffffffffffff7c4, 4)` | `(stack, 0xfffffffffffff7c4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x107d951` | **INDIRECT** | `(stack, 0xfffffffffffff7c8, 4)` | `(stack, 0xfffffffffffff7c8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x107d951` | **INDIRECT** | `(stack, 0xfffffffffffff7cc, 4)` | `(stack, 0xfffffffffffff7cc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x107d951` | **INDIRECT** | `(stack, 0xfffffffffffff7d0, 4)` | `(stack, 0xfffffffffffff7d0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x107d951` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x107d951` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x107d951` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x107d951` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x107d951` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 268 | `0x107d96b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 269 | `0x107d972` | **CBRANCH** | `` | `(ram, 0x107d9c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 270 | `0x107d974` | **COPY** | `(stack, 0xfffffffffffff484, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 271 | `0x107d97e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff484, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 272 | `0x107d98e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff4b4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 273 | `0x107d997` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1022080, 8), (const, 0x1, 4), (unique, 0x6800, 4)...` | Direct function call |
| 274 | `0x107d997` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x107d997` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x107d997` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x107d997` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x107d997` | **INDIRECT** | `(stack, 0xfffffffffffff018, 4)` | `(stack, 0xfffffffffffff018, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x107d997` | **INDIRECT** | `(stack, 0xfffffffffffff01c, 4)` | `(stack, 0xfffffffffffff01c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x107d997` | **INDIRECT** | `(stack, 0xfffffffffffff128, 4)` | `(stack, 0xfffffffffffff128, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x107d997` | **INDIRECT** | `(stack, 0xfffffffffffff12c, 4)` | `(stack, 0xfffffffffffff12c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x107d997` | **INDIRECT** | `(stack, 0xfffffffffffff348, 4)` | `(stack, 0xfffffffffffff348, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x107d997` | **INDIRECT** | `(stack, 0xfffffffffffff34c, 4)` | `(stack, 0xfffffffffffff34c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x107d997` | **INDIRECT** | `(stack, 0xfffffffffffff350, 4)` | `(stack, 0xfffffffffffff350, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x107d997` | **INDIRECT** | `(stack, 0xfffffffffffff45c, 4)` | `(stack, 0xfffffffffffff45c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x107d997` | **INDIRECT** | `(stack, 0xfffffffffffff468, 4)` | `(stack, 0xfffffffffffff468, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x107d997` | **INDIRECT** | `(stack, 0xfffffffffffff46f, 1)` | `(stack, 0xfffffffffffff46f, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x107d997` | **INDIRECT** | `(stack, 0xfffffffffffff474, 4)` | `(stack, 0xfffffffffffff474, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x107d997` | **INDIRECT** | `(stack, 0xfffffffffffff478, 4)` | `(stack, 0xfffffffffffff478, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x107d997` | **INDIRECT** | `(stack, 0xfffffffffffff484, 4)` | `(stack, 0xfffffffffffff484, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x107d997` | **INDIRECT** | `(stack, 0xfffffffffffff488, 4)` | `(register, 0x0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x107d997` | **INDIRECT** | `(stack, 0xfffffffffffff498, 4)` | `(stack, 0xfffffffffffff498, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x107d997` | **INDIRECT** | `(stack, 0xfffffffffffff49f, 1)` | `(stack, 0xfffffffffffff49f, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x107d997` | **INDIRECT** | `(stack, 0xfffffffffffff4a0, 4)` | `(stack, 0xfffffffffffff4a0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x107d997` | **INDIRECT** | `(stack, 0xfffffffffffff4a4, 4)` | `(stack, 0xfffffffffffff4a4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x107d997` | **INDIRECT** | `(stack, 0xfffffffffffff4ac, 4)` | `(stack, 0xfffffffffffff4ac, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x107d997` | **INDIRECT** | `(stack, 0xfffffffffffff7bc, 1)` | `(stack, 0xfffffffffffff7bc, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x107d997` | **INDIRECT** | `(stack, 0xfffffffffffff7bd, 1)` | `(stack, 0xfffffffffffff7bd, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x107d997` | **INDIRECT** | `(stack, 0xfffffffffffff7c4, 4)` | `(stack, 0xfffffffffffff7c4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x107d997` | **INDIRECT** | `(stack, 0xfffffffffffff7c8, 4)` | `(stack, 0xfffffffffffff7c8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x107d997` | **INDIRECT** | `(stack, 0xfffffffffffff7cc, 4)` | `(stack, 0xfffffffffffff7cc, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x107d997` | **INDIRECT** | `(stack, 0xfffffffffffff7d0, 4)` | `(stack, 0xfffffffffffff7d0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x107d997` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x107d997` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x107d997` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x107d997` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x107d997` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 308 | `0x107d9a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 309 | `0x107d9ac` | **CBRANCH** | `` | `(ram, 0x107d9c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x107d9b7` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff4b4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 311 | `0x107d9be` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 312 | `0x107d9be` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x107d9be` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x107d9be` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x107d9be` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x107d9be` | **INDIRECT** | `(stack, 0xfffffffffffff018, 4)` | `(stack, 0xfffffffffffff018, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x107d9be` | **INDIRECT** | `(stack, 0xfffffffffffff01c, 4)` | `(stack, 0xfffffffffffff01c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x107d9be` | **INDIRECT** | `(stack, 0xfffffffffffff128, 4)` | `(stack, 0xfffffffffffff128, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x107d9be` | **INDIRECT** | `(stack, 0xfffffffffffff12c, 4)` | `(stack, 0xfffffffffffff12c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x107d9be` | **INDIRECT** | `(stack, 0xfffffffffffff348, 4)` | `(stack, 0xfffffffffffff348, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x107d9be` | **INDIRECT** | `(stack, 0xfffffffffffff34c, 4)` | `(stack, 0xfffffffffffff34c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x107d9be` | **INDIRECT** | `(stack, 0xfffffffffffff350, 4)` | `(stack, 0xfffffffffffff350, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x107d9be` | **INDIRECT** | `(stack, 0xfffffffffffff45c, 4)` | `(stack, 0xfffffffffffff45c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x107d9be` | **INDIRECT** | `(stack, 0xfffffffffffff468, 4)` | `(stack, 0xfffffffffffff468, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x107d9be` | **INDIRECT** | `(stack, 0xfffffffffffff46f, 1)` | `(stack, 0xfffffffffffff46f, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x107d9be` | **INDIRECT** | `(stack, 0xfffffffffffff474, 4)` | `(stack, 0xfffffffffffff474, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x107d9be` | **INDIRECT** | `(stack, 0xfffffffffffff478, 4)` | `(stack, 0xfffffffffffff478, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x107d9be` | **INDIRECT** | `(stack, 0xfffffffffffff480, 4)` | `(register, 0x0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x107d9be` | **INDIRECT** | `(stack, 0xfffffffffffff484, 4)` | `(stack, 0xfffffffffffff484, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x107d9be` | **INDIRECT** | `(stack, 0xfffffffffffff488, 4)` | `(stack, 0xfffffffffffff488, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x107d9be` | **INDIRECT** | `(stack, 0xfffffffffffff498, 4)` | `(stack, 0xfffffffffffff498, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x107d9be` | **INDIRECT** | `(stack, 0xfffffffffffff49f, 1)` | `(stack, 0xfffffffffffff49f, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x107d9be` | **INDIRECT** | `(stack, 0xfffffffffffff4a0, 4)` | `(stack, 0xfffffffffffff4a0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x107d9be` | **INDIRECT** | `(stack, 0xfffffffffffff4a4, 4)` | `(stack, 0xfffffffffffff4a4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x107d9be` | **INDIRECT** | `(stack, 0xfffffffffffff4ac, 4)` | `(stack, 0xfffffffffffff4ac, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x107d9be` | **INDIRECT** | `(stack, 0xfffffffffffff7bc, 1)` | `(stack, 0xfffffffffffff7bc, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x107d9be` | **INDIRECT** | `(stack, 0xfffffffffffff7bd, 1)` | `(stack, 0xfffffffffffff7bd, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x107d9be` | **INDIRECT** | `(stack, 0xfffffffffffff7c4, 4)` | `(stack, 0xfffffffffffff7c4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x107d9be` | **INDIRECT** | `(stack, 0xfffffffffffff7c8, 4)` | `(stack, 0xfffffffffffff7c8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x107d9be` | **INDIRECT** | `(stack, 0xfffffffffffff7cc, 4)` | `(stack, 0xfffffffffffff7cc, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x107d9be` | **INDIRECT** | `(stack, 0xfffffffffffff7d0, 4)` | `(stack, 0xfffffffffffff7d0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x107d9be` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x107d9be` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x107d9be` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x107d9be` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x107d9be` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 347 | `0x107d9c6` | **MULTIEQUAL** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (ram, 0x1396094, 4), (ram, 0x1396094...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x107d9c6` | **MULTIEQUAL** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (ram, 0x14568e4, 4), (ram, 0x14568e4...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x107d9c6` | **MULTIEQUAL** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (ram, 0x14568e8, 4), (ram, 0x14568e8...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x107d9c6` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4), (ram, 0x1557682...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x107d9c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff018, 4)` | `(stack, 0xfffffffffffff018, 4), (stack, 0xfffffffffffff01...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x107d9c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff01c, 4)` | `(stack, 0xfffffffffffff01c, 4), (stack, 0xfffffffffffff01...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x107d9c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff128, 4)` | `(stack, 0xfffffffffffff128, 4), (stack, 0xfffffffffffff12...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x107d9c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff12c, 4)` | `(stack, 0xfffffffffffff12c, 4), (stack, 0xfffffffffffff12...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x107d9c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff348, 4)` | `(stack, 0xfffffffffffff348, 4), (stack, 0xfffffffffffff34...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x107d9c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff34c, 4)` | `(stack, 0xfffffffffffff34c, 4), (stack, 0xfffffffffffff34...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x107d9c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff350, 4)` | `(stack, 0xfffffffffffff350, 4), (stack, 0xfffffffffffff35...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x107d9c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff45c, 4)` | `(stack, 0xfffffffffffff45c, 4), (stack, 0xfffffffffffff45...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x107d9c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff468, 4)` | `(stack, 0xfffffffffffff468, 4), (stack, 0xfffffffffffff46...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x107d9c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff46f, 1)` | `(stack, 0xfffffffffffff46f, 1), (stack, 0xfffffffffffff46...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x107d9c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff474, 4)` | `(stack, 0xfffffffffffff474, 4), (stack, 0xfffffffffffff47...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x107d9c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff478, 4)` | `(stack, 0xfffffffffffff478, 4), (stack, 0xfffffffffffff47...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x107d9c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff480, 4)` | `(stack, 0xfffffffffffff480, 4), (register, 0x0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x107d9c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff484, 4)` | `(stack, 0xfffffffffffff484, 4), (stack, 0xfffffffffffff48...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x107d9c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff488, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffff488, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x107d9c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff498, 4)` | `(stack, 0xfffffffffffff498, 4), (stack, 0xfffffffffffff49...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x107d9c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff49f, 1)` | `(stack, 0xfffffffffffff49f, 1), (stack, 0xfffffffffffff49...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x107d9c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff4a0, 4)` | `(stack, 0xfffffffffffff4a0, 4), (stack, 0xfffffffffffff4a...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x107d9c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff4a4, 4)` | `(stack, 0xfffffffffffff4a4, 4), (stack, 0xfffffffffffff4a...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x107d9c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff4ac, 4)` | `(stack, 0xfffffffffffff4ac, 4), (stack, 0xfffffffffffff4a...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x107d9c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7bc, 1)` | `(stack, 0xfffffffffffff7bc, 1), (stack, 0xfffffffffffff7b...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x107d9c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7bd, 1)` | `(stack, 0xfffffffffffff7bd, 1), (stack, 0xfffffffffffff7b...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x107d9c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7c4, 4)` | `(stack, 0xfffffffffffff7c4, 4), (stack, 0xfffffffffffff7c...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x107d9c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7c8, 4)` | `(stack, 0xfffffffffffff7c8, 4), (stack, 0xfffffffffffff7c...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x107d9c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7cc, 4)` | `(stack, 0xfffffffffffff7cc, 4), (stack, 0xfffffffffffff7c...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x107d9c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7d0, 4)` | `(stack, 0xfffffffffffff7d0, 4), (stack, 0xfffffffffffff7d...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x107d9c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x107d9c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x107d9c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x107d9c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x107d9c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 382 | `0x107d9d9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115cedd, 8), (const, 0x8, 4)` | Direct function call |
| 383 | `0x107d9d9` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x107d9d9` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x107d9d9` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x107d9d9` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x107d9d9` | **INDIRECT** | `(stack, 0xfffffffffffff018, 4)` | `(stack, 0xfffffffffffff018, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x107d9d9` | **INDIRECT** | `(stack, 0xfffffffffffff01c, 4)` | `(stack, 0xfffffffffffff01c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x107d9d9` | **INDIRECT** | `(stack, 0xfffffffffffff128, 4)` | `(stack, 0xfffffffffffff128, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x107d9d9` | **INDIRECT** | `(stack, 0xfffffffffffff12c, 4)` | `(stack, 0xfffffffffffff12c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x107d9d9` | **INDIRECT** | `(stack, 0xfffffffffffff348, 4)` | `(stack, 0xfffffffffffff348, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x107d9d9` | **INDIRECT** | `(stack, 0xfffffffffffff34c, 4)` | `(stack, 0xfffffffffffff34c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x107d9d9` | **INDIRECT** | `(stack, 0xfffffffffffff350, 4)` | `(stack, 0xfffffffffffff350, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x107d9d9` | **INDIRECT** | `(stack, 0xfffffffffffff45c, 4)` | `(stack, 0xfffffffffffff45c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x107d9d9` | **INDIRECT** | `(stack, 0xfffffffffffff468, 4)` | `(stack, 0xfffffffffffff468, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x107d9d9` | **INDIRECT** | `(stack, 0xfffffffffffff46f, 1)` | `(stack, 0xfffffffffffff46f, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x107d9d9` | **INDIRECT** | `(stack, 0xfffffffffffff474, 4)` | `(stack, 0xfffffffffffff474, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x107d9d9` | **INDIRECT** | `(stack, 0xfffffffffffff478, 4)` | `(stack, 0xfffffffffffff478, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x107d9d9` | **INDIRECT** | `(stack, 0xfffffffffffff480, 4)` | `(stack, 0xfffffffffffff480, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x107d9d9` | **INDIRECT** | `(stack, 0xfffffffffffff484, 4)` | `(stack, 0xfffffffffffff484, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x107d9d9` | **INDIRECT** | `(stack, 0xfffffffffffff488, 4)` | `(stack, 0xfffffffffffff488, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x107d9d9` | **INDIRECT** | `(stack, 0xfffffffffffff498, 4)` | `(stack, 0xfffffffffffff498, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x107d9d9` | **INDIRECT** | `(stack, 0xfffffffffffff49f, 1)` | `(stack, 0xfffffffffffff49f, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x107d9d9` | **INDIRECT** | `(stack, 0xfffffffffffff4a0, 4)` | `(stack, 0xfffffffffffff4a0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x107d9d9` | **INDIRECT** | `(stack, 0xfffffffffffff4a4, 4)` | `(stack, 0xfffffffffffff4a4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x107d9d9` | **INDIRECT** | `(stack, 0xfffffffffffff4ac, 4)` | `(stack, 0xfffffffffffff4ac, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x107d9d9` | **INDIRECT** | `(stack, 0xfffffffffffff7bc, 1)` | `(stack, 0xfffffffffffff7bc, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x107d9d9` | **INDIRECT** | `(stack, 0xfffffffffffff7bd, 1)` | `(stack, 0xfffffffffffff7bd, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x107d9d9` | **INDIRECT** | `(stack, 0xfffffffffffff7c4, 4)` | `(stack, 0xfffffffffffff7c4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x107d9d9` | **INDIRECT** | `(stack, 0xfffffffffffff7c8, 4)` | `(stack, 0xfffffffffffff7c8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x107d9d9` | **INDIRECT** | `(stack, 0xfffffffffffff7cc, 4)` | `(stack, 0xfffffffffffff7cc, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x107d9d9` | **INDIRECT** | `(stack, 0xfffffffffffff7d0, 4)` | `(stack, 0xfffffffffffff7d0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x107d9d9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x107d9d9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x107d9d9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x107d9d9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x107d9d9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 418 | `0x107d9f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 419 | `0x107d9fa` | **CBRANCH** | `` | `(ram, 0x107da4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 420 | `0x107d9fc` | **COPY** | `(stack, 0xfffffffffffff478, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 421 | `0x107da06` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff478, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 422 | `0x107da16` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff5b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 423 | `0x107da1f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1022080, 8), (const, 0x1, 4), (unique, 0x6800, 4)...` | Direct function call |
| 424 | `0x107da1f` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x107da1f` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x107da1f` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x107da1f` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x107da1f` | **INDIRECT** | `(stack, 0xfffffffffffff018, 4)` | `(stack, 0xfffffffffffff018, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x107da1f` | **INDIRECT** | `(stack, 0xfffffffffffff01c, 4)` | `(stack, 0xfffffffffffff01c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x107da1f` | **INDIRECT** | `(stack, 0xfffffffffffff128, 4)` | `(stack, 0xfffffffffffff128, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x107da1f` | **INDIRECT** | `(stack, 0xfffffffffffff12c, 4)` | `(stack, 0xfffffffffffff12c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x107da1f` | **INDIRECT** | `(stack, 0xfffffffffffff348, 4)` | `(stack, 0xfffffffffffff348, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x107da1f` | **INDIRECT** | `(stack, 0xfffffffffffff34c, 4)` | `(stack, 0xfffffffffffff34c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x107da1f` | **INDIRECT** | `(stack, 0xfffffffffffff350, 4)` | `(stack, 0xfffffffffffff350, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x107da1f` | **INDIRECT** | `(stack, 0xfffffffffffff45c, 4)` | `(stack, 0xfffffffffffff45c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x107da1f` | **INDIRECT** | `(stack, 0xfffffffffffff468, 4)` | `(stack, 0xfffffffffffff468, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x107da1f` | **INDIRECT** | `(stack, 0xfffffffffffff46f, 1)` | `(stack, 0xfffffffffffff46f, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x107da1f` | **INDIRECT** | `(stack, 0xfffffffffffff478, 4)` | `(stack, 0xfffffffffffff478, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x107da1f` | **INDIRECT** | `(stack, 0xfffffffffffff47c, 4)` | `(register, 0x0, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x107da1f` | **INDIRECT** | `(stack, 0xfffffffffffff480, 4)` | `(stack, 0xfffffffffffff480, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x107da1f` | **INDIRECT** | `(stack, 0xfffffffffffff484, 4)` | `(stack, 0xfffffffffffff484, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x107da1f` | **INDIRECT** | `(stack, 0xfffffffffffff488, 4)` | `(stack, 0xfffffffffffff488, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x107da1f` | **INDIRECT** | `(stack, 0xfffffffffffff498, 4)` | `(stack, 0xfffffffffffff498, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x107da1f` | **INDIRECT** | `(stack, 0xfffffffffffff49f, 1)` | `(stack, 0xfffffffffffff49f, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x107da1f` | **INDIRECT** | `(stack, 0xfffffffffffff4a0, 4)` | `(stack, 0xfffffffffffff4a0, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x107da1f` | **INDIRECT** | `(stack, 0xfffffffffffff4a4, 4)` | `(stack, 0xfffffffffffff4a4, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x107da1f` | **INDIRECT** | `(stack, 0xfffffffffffff4ac, 4)` | `(stack, 0xfffffffffffff4ac, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x107da1f` | **INDIRECT** | `(stack, 0xfffffffffffff7bc, 1)` | `(stack, 0xfffffffffffff7bc, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x107da1f` | **INDIRECT** | `(stack, 0xfffffffffffff7bd, 1)` | `(stack, 0xfffffffffffff7bd, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x107da1f` | **INDIRECT** | `(stack, 0xfffffffffffff7c4, 4)` | `(stack, 0xfffffffffffff7c4, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x107da1f` | **INDIRECT** | `(stack, 0xfffffffffffff7c8, 4)` | `(stack, 0xfffffffffffff7c8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x107da1f` | **INDIRECT** | `(stack, 0xfffffffffffff7cc, 4)` | `(stack, 0xfffffffffffff7cc, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x107da1f` | **INDIRECT** | `(stack, 0xfffffffffffff7d0, 4)` | `(stack, 0xfffffffffffff7d0, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x107da1f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x107da1f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x107da1f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x107da1f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x107da1f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 459 | `0x107da2d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 460 | `0x107da34` | **CBRANCH** | `` | `(ram, 0x107da4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 461 | `0x107da3f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff5b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 462 | `0x107da46` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 463 | `0x107da46` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x107da46` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x107da46` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x107da46` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x107da46` | **INDIRECT** | `(stack, 0xfffffffffffff018, 4)` | `(stack, 0xfffffffffffff018, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x107da46` | **INDIRECT** | `(stack, 0xfffffffffffff01c, 4)` | `(stack, 0xfffffffffffff01c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x107da46` | **INDIRECT** | `(stack, 0xfffffffffffff128, 4)` | `(stack, 0xfffffffffffff128, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x107da46` | **INDIRECT** | `(stack, 0xfffffffffffff12c, 4)` | `(stack, 0xfffffffffffff12c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x107da46` | **INDIRECT** | `(stack, 0xfffffffffffff348, 4)` | `(stack, 0xfffffffffffff348, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x107da46` | **INDIRECT** | `(stack, 0xfffffffffffff34c, 4)` | `(stack, 0xfffffffffffff34c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x107da46` | **INDIRECT** | `(stack, 0xfffffffffffff350, 4)` | `(stack, 0xfffffffffffff350, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x107da46` | **INDIRECT** | `(stack, 0xfffffffffffff45c, 4)` | `(stack, 0xfffffffffffff45c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x107da46` | **INDIRECT** | `(stack, 0xfffffffffffff468, 4)` | `(stack, 0xfffffffffffff468, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x107da46` | **INDIRECT** | `(stack, 0xfffffffffffff46f, 1)` | `(stack, 0xfffffffffffff46f, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x107da46` | **INDIRECT** | `(stack, 0xfffffffffffff474, 4)` | `(register, 0x0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x107da46` | **INDIRECT** | `(stack, 0xfffffffffffff478, 4)` | `(stack, 0xfffffffffffff478, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x107da46` | **INDIRECT** | `(stack, 0xfffffffffffff47c, 4)` | `(stack, 0xfffffffffffff47c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x107da46` | **INDIRECT** | `(stack, 0xfffffffffffff480, 4)` | `(stack, 0xfffffffffffff480, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x107da46` | **INDIRECT** | `(stack, 0xfffffffffffff484, 4)` | `(stack, 0xfffffffffffff484, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x107da46` | **INDIRECT** | `(stack, 0xfffffffffffff488, 4)` | `(stack, 0xfffffffffffff488, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x107da46` | **INDIRECT** | `(stack, 0xfffffffffffff498, 4)` | `(stack, 0xfffffffffffff498, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x107da46` | **INDIRECT** | `(stack, 0xfffffffffffff49f, 1)` | `(stack, 0xfffffffffffff49f, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x107da46` | **INDIRECT** | `(stack, 0xfffffffffffff4a0, 4)` | `(stack, 0xfffffffffffff4a0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x107da46` | **INDIRECT** | `(stack, 0xfffffffffffff4a4, 4)` | `(stack, 0xfffffffffffff4a4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x107da46` | **INDIRECT** | `(stack, 0xfffffffffffff4ac, 4)` | `(stack, 0xfffffffffffff4ac, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x107da46` | **INDIRECT** | `(stack, 0xfffffffffffff7bc, 1)` | `(stack, 0xfffffffffffff7bc, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x107da46` | **INDIRECT** | `(stack, 0xfffffffffffff7bd, 1)` | `(stack, 0xfffffffffffff7bd, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x107da46` | **INDIRECT** | `(stack, 0xfffffffffffff7c4, 4)` | `(stack, 0xfffffffffffff7c4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x107da46` | **INDIRECT** | `(stack, 0xfffffffffffff7c8, 4)` | `(stack, 0xfffffffffffff7c8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x107da46` | **INDIRECT** | `(stack, 0xfffffffffffff7cc, 4)` | `(stack, 0xfffffffffffff7cc, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x107da46` | **INDIRECT** | `(stack, 0xfffffffffffff7d0, 4)` | `(stack, 0xfffffffffffff7d0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x107da46` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x107da46` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x107da46` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x107da46` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x107da46` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 499 | `0x107da4e` | **MULTIEQUAL** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (ram, 0x1396094, 4), (ram, 0x1396094...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x107da4e` | **MULTIEQUAL** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (ram, 0x14568e4, 4), (ram, 0x14568e4...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x107da4e` | **MULTIEQUAL** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (ram, 0x14568e8, 4), (ram, 0x14568e8...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x107da4e` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4), (ram, 0x1557682...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x107da4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffff018, 4)` | `(stack, 0xfffffffffffff018, 4), (stack, 0xfffffffffffff01...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x107da4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffff01c, 4)` | `(stack, 0xfffffffffffff01c, 4), (stack, 0xfffffffffffff01...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x107da4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffff128, 4)` | `(stack, 0xfffffffffffff128, 4), (stack, 0xfffffffffffff12...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x107da4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffff12c, 4)` | `(stack, 0xfffffffffffff12c, 4), (stack, 0xfffffffffffff12...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x107da4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffff348, 4)` | `(stack, 0xfffffffffffff348, 4), (stack, 0xfffffffffffff34...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x107da4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffff34c, 4)` | `(stack, 0xfffffffffffff34c, 4), (stack, 0xfffffffffffff34...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x107da4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffff350, 4)` | `(stack, 0xfffffffffffff350, 4), (stack, 0xfffffffffffff35...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x107da4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffff45c, 4)` | `(stack, 0xfffffffffffff45c, 4), (stack, 0xfffffffffffff45...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x107da4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffff468, 4)` | `(stack, 0xfffffffffffff468, 4), (stack, 0xfffffffffffff46...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x107da4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffff46f, 1)` | `(stack, 0xfffffffffffff46f, 1), (stack, 0xfffffffffffff46...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x107da4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffff474, 4)` | `(stack, 0xfffffffffffff474, 4), (register, 0x0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x107da4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffff478, 4)` | `(stack, 0xfffffffffffff478, 4), (stack, 0xfffffffffffff47...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x107da4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffff47c, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffff47c, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x107da4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffff480, 4)` | `(stack, 0xfffffffffffff480, 4), (stack, 0xfffffffffffff48...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x107da4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffff484, 4)` | `(stack, 0xfffffffffffff484, 4), (stack, 0xfffffffffffff48...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x107da4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffff488, 4)` | `(stack, 0xfffffffffffff488, 4), (stack, 0xfffffffffffff48...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x107da4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffff498, 4)` | `(stack, 0xfffffffffffff498, 4), (stack, 0xfffffffffffff49...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x107da4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffff49f, 1)` | `(stack, 0xfffffffffffff49f, 1), (stack, 0xfffffffffffff49...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x107da4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffff4a0, 4)` | `(stack, 0xfffffffffffff4a0, 4), (stack, 0xfffffffffffff4a...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x107da4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffff4a4, 4)` | `(stack, 0xfffffffffffff4a4, 4), (stack, 0xfffffffffffff4a...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x107da4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffff4ac, 4)` | `(stack, 0xfffffffffffff4ac, 4), (stack, 0xfffffffffffff4a...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x107da4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7bc, 1)` | `(stack, 0xfffffffffffff7bc, 1), (stack, 0xfffffffffffff7b...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x107da4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7bd, 1)` | `(stack, 0xfffffffffffff7bd, 1), (stack, 0xfffffffffffff7b...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x107da4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7c4, 4)` | `(stack, 0xfffffffffffff7c4, 4), (stack, 0xfffffffffffff7c...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x107da4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7c8, 4)` | `(stack, 0xfffffffffffff7c8, 4), (stack, 0xfffffffffffff7c...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x107da4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7cc, 4)` | `(stack, 0xfffffffffffff7cc, 4), (stack, 0xfffffffffffff7c...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x107da4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7d0, 4)` | `(stack, 0xfffffffffffff7d0, 4), (stack, 0xfffffffffffff7d...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x107da4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x107da4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x107da4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x107da4e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x107da4e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 535 | `0x107da56` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff5b4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 536 | `0x107da5d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff4b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 537 | `0x107da64` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff4a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 538 | `0x107da72` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a3a0, 8), (stack, 0xfffffffffffff4a4, 4), (uni...` | Direct function call |
| 539 | `0x107da72` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x107da72` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x107da72` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x107da72` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x107da72` | **INDIRECT** | `(stack, 0xfffffffffffff018, 4)` | `(stack, 0xfffffffffffff018, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x107da72` | **INDIRECT** | `(stack, 0xfffffffffffff01c, 4)` | `(stack, 0xfffffffffffff01c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x107da72` | **INDIRECT** | `(stack, 0xfffffffffffff128, 4)` | `(stack, 0xfffffffffffff128, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x107da72` | **INDIRECT** | `(stack, 0xfffffffffffff12c, 4)` | `(stack, 0xfffffffffffff12c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x107da72` | **INDIRECT** | `(stack, 0xfffffffffffff348, 4)` | `(stack, 0xfffffffffffff348, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x107da72` | **INDIRECT** | `(stack, 0xfffffffffffff34c, 4)` | `(stack, 0xfffffffffffff34c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x107da72` | **INDIRECT** | `(stack, 0xfffffffffffff350, 4)` | `(stack, 0xfffffffffffff350, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x107da72` | **INDIRECT** | `(stack, 0xfffffffffffff45c, 4)` | `(stack, 0xfffffffffffff45c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x107da72` | **INDIRECT** | `(stack, 0xfffffffffffff468, 4)` | `(stack, 0xfffffffffffff468, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x107da72` | **INDIRECT** | `(stack, 0xfffffffffffff46f, 1)` | `(stack, 0xfffffffffffff46f, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x107da72` | **INDIRECT** | `(stack, 0xfffffffffffff474, 4)` | `(stack, 0xfffffffffffff474, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x107da72` | **INDIRECT** | `(stack, 0xfffffffffffff478, 4)` | `(stack, 0xfffffffffffff478, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x107da72` | **INDIRECT** | `(stack, 0xfffffffffffff47c, 4)` | `(stack, 0xfffffffffffff47c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x107da72` | **INDIRECT** | `(stack, 0xfffffffffffff480, 4)` | `(stack, 0xfffffffffffff480, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x107da72` | **INDIRECT** | `(stack, 0xfffffffffffff484, 4)` | `(stack, 0xfffffffffffff484, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x107da72` | **INDIRECT** | `(stack, 0xfffffffffffff488, 4)` | `(stack, 0xfffffffffffff488, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x107da72` | **INDIRECT** | `(stack, 0xfffffffffffff498, 4)` | `(stack, 0xfffffffffffff498, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x107da72` | **INDIRECT** | `(stack, 0xfffffffffffff49f, 1)` | `(stack, 0xfffffffffffff49f, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x107da72` | **INDIRECT** | `(stack, 0xfffffffffffff4a0, 4)` | `(stack, 0xfffffffffffff4a0, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x107da72` | **INDIRECT** | `(stack, 0xfffffffffffff4a4, 4)` | `(stack, 0xfffffffffffff4a4, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x107da72` | **INDIRECT** | `(stack, 0xfffffffffffff4ac, 4)` | `(stack, 0xfffffffffffff4ac, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x107da72` | **INDIRECT** | `(stack, 0xfffffffffffff7bc, 1)` | `(stack, 0xfffffffffffff7bc, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x107da72` | **INDIRECT** | `(stack, 0xfffffffffffff7bd, 1)` | `(stack, 0xfffffffffffff7bd, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x107da72` | **INDIRECT** | `(stack, 0xfffffffffffff7c4, 4)` | `(stack, 0xfffffffffffff7c4, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x107da72` | **INDIRECT** | `(stack, 0xfffffffffffff7c8, 4)` | `(stack, 0xfffffffffffff7c8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x107da72` | **INDIRECT** | `(stack, 0xfffffffffffff7cc, 4)` | `(stack, 0xfffffffffffff7cc, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x107da72` | **INDIRECT** | `(stack, 0xfffffffffffff7d0, 4)` | `(stack, 0xfffffffffffff7d0, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x107da72` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x107da72` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x107da72` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x107da72` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x107da72` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 575 | `0x107da80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 576 | `0x107da87` | **CBRANCH** | `` | `(ram, 0x107da90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 577 | `0x107da89` | **COPY** | `(stack, 0xfffffffffffff7bc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 578 | `0x107da90` | **MULTIEQUAL** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (ram, 0x1396094, 4), (ram, 0x1396094...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x107da90` | **MULTIEQUAL** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (ram, 0x14568e4, 4), (ram, 0x14568e4...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x107da90` | **MULTIEQUAL** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (ram, 0x14568e8, 4), (ram, 0x14568e8...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x107da90` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4), (ram, 0x1557682...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x107da90` | **MULTIEQUAL** | `(stack, 0xfffffffffffff018, 4)` | `(stack, 0xfffffffffffff018, 4), (stack, 0xfffffffffffff01...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x107da90` | **MULTIEQUAL** | `(stack, 0xfffffffffffff01c, 4)` | `(stack, 0xfffffffffffff01c, 4), (stack, 0xfffffffffffff01...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x107da90` | **MULTIEQUAL** | `(stack, 0xfffffffffffff128, 4)` | `(stack, 0xfffffffffffff128, 4), (stack, 0xfffffffffffff12...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x107da90` | **MULTIEQUAL** | `(stack, 0xfffffffffffff12c, 4)` | `(stack, 0xfffffffffffff12c, 4), (stack, 0xfffffffffffff12...` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x107da90` | **MULTIEQUAL** | `(stack, 0xfffffffffffff348, 4)` | `(stack, 0xfffffffffffff348, 4), (stack, 0xfffffffffffff34...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x107da90` | **MULTIEQUAL** | `(stack, 0xfffffffffffff34c, 4)` | `(stack, 0xfffffffffffff34c, 4), (stack, 0xfffffffffffff34...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x107da90` | **MULTIEQUAL** | `(stack, 0xfffffffffffff350, 4)` | `(stack, 0xfffffffffffff350, 4), (stack, 0xfffffffffffff35...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x107da90` | **MULTIEQUAL** | `(stack, 0xfffffffffffff45c, 4)` | `(stack, 0xfffffffffffff45c, 4), (stack, 0xfffffffffffff45...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x107da90` | **MULTIEQUAL** | `(stack, 0xfffffffffffff468, 4)` | `(stack, 0xfffffffffffff468, 4), (stack, 0xfffffffffffff46...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x107da90` | **MULTIEQUAL** | `(stack, 0xfffffffffffff46f, 1)` | `(stack, 0xfffffffffffff46f, 1), (stack, 0xfffffffffffff46...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x107da90` | **MULTIEQUAL** | `(stack, 0xfffffffffffff474, 4)` | `(stack, 0xfffffffffffff474, 4), (stack, 0xfffffffffffff47...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x107da90` | **MULTIEQUAL** | `(stack, 0xfffffffffffff478, 4)` | `(stack, 0xfffffffffffff478, 4), (stack, 0xfffffffffffff47...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x107da90` | **MULTIEQUAL** | `(stack, 0xfffffffffffff47c, 4)` | `(stack, 0xfffffffffffff47c, 4), (stack, 0xfffffffffffff47...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x107da90` | **MULTIEQUAL** | `(stack, 0xfffffffffffff480, 4)` | `(stack, 0xfffffffffffff480, 4), (stack, 0xfffffffffffff48...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x107da90` | **MULTIEQUAL** | `(stack, 0xfffffffffffff484, 4)` | `(stack, 0xfffffffffffff484, 4), (stack, 0xfffffffffffff48...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x107da90` | **MULTIEQUAL** | `(stack, 0xfffffffffffff488, 4)` | `(stack, 0xfffffffffffff488, 4), (stack, 0xfffffffffffff48...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x107da90` | **MULTIEQUAL** | `(stack, 0xfffffffffffff498, 4)` | `(stack, 0xfffffffffffff498, 4), (stack, 0xfffffffffffff49...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x107da90` | **MULTIEQUAL** | `(stack, 0xfffffffffffff49f, 1)` | `(stack, 0xfffffffffffff49f, 1), (stack, 0xfffffffffffff49...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x107da90` | **MULTIEQUAL** | `(stack, 0xfffffffffffff4a0, 4)` | `(stack, 0xfffffffffffff4a0, 4), (stack, 0xfffffffffffff4a...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x107da90` | **MULTIEQUAL** | `(stack, 0xfffffffffffff4a4, 4)` | `(stack, 0xfffffffffffff4a4, 4), (stack, 0xfffffffffffff4a...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x107da90` | **MULTIEQUAL** | `(stack, 0xfffffffffffff4ac, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x107da90` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7bc, 1)` | `(stack, 0xfffffffffffff7bc, 1), (stack, 0xfffffffffffff7b...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x107da90` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7c4, 4)` | `(stack, 0xfffffffffffff7c4, 4), (stack, 0xfffffffffffff7c...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x107da90` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7c8, 4)` | `(stack, 0xfffffffffffff7c8, 4), (stack, 0xfffffffffffff7c...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x107da90` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7cc, 4)` | `(stack, 0xfffffffffffff7cc, 4), (stack, 0xfffffffffffff7c...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x107da90` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7d0, 4)` | `(stack, 0xfffffffffffff7d0, 4), (stack, 0xfffffffffffff7d...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x107da90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x107da90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x107da90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x107da90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x107da90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 613 | `0x107da98` | **COPY** | `(stack, 0xfffffffffffff7bd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 614 | `0x107da9f` | **COPY** | `(stack, 0xfffffffffffff470, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 615 | `0x107daa9` | **BRANCH** | `` | `(ram, 0x107daba, 1)` | Unconditional jump to target address |
| | | | | | |
| 616 | `0x107dab1` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffff470, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 617 | `0x107daba` | **MULTIEQUAL** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (ram, 0x1396094, 4)` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x107daba` | **MULTIEQUAL** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (ram, 0x14568e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x107daba` | **MULTIEQUAL** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (ram, 0x14568e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x107daba` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4)` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x107daba` | **MULTIEQUAL** | `(stack, 0xfffffffffffff018, 4)` | `(stack, 0xfffffffffffff018, 4), (stack, 0xfffffffffffff01...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x107daba` | **MULTIEQUAL** | `(stack, 0xfffffffffffff01c, 4)` | `(stack, 0xfffffffffffff01c, 4), (stack, 0xfffffffffffff01...` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x107daba` | **MULTIEQUAL** | `(stack, 0xfffffffffffff128, 4)` | `(stack, 0xfffffffffffff128, 4), (stack, 0xfffffffffffff12...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x107daba` | **MULTIEQUAL** | `(stack, 0xfffffffffffff12c, 4)` | `(stack, 0xfffffffffffff12c, 4), (stack, 0xfffffffffffff12...` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x107daba` | **MULTIEQUAL** | `(stack, 0xfffffffffffff348, 4)` | `(stack, 0xfffffffffffff348, 4), (stack, 0xfffffffffffff34...` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x107daba` | **MULTIEQUAL** | `(stack, 0xfffffffffffff34c, 4)` | `(stack, 0xfffffffffffff34c, 4), (stack, 0xfffffffffffff34...` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x107daba` | **MULTIEQUAL** | `(stack, 0xfffffffffffff350, 4)` | `(stack, 0xfffffffffffff350, 4), (stack, 0xfffffffffffff35...` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x107daba` | **MULTIEQUAL** | `(stack, 0xfffffffffffff45c, 4)` | `(stack, 0xfffffffffffff45c, 4), (stack, 0xfffffffffffff45...` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x107daba` | **MULTIEQUAL** | `(stack, 0xfffffffffffff468, 4)` | `(stack, 0xfffffffffffff468, 4), (stack, 0xfffffffffffff46...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x107daba` | **MULTIEQUAL** | `(stack, 0xfffffffffffff46f, 1)` | `(stack, 0xfffffffffffff46f, 1), (stack, 0xfffffffffffff46...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x107daba` | **MULTIEQUAL** | `(stack, 0xfffffffffffff470, 4)` | `(stack, 0xfffffffffffff470, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x107daba` | **MULTIEQUAL** | `(stack, 0xfffffffffffff474, 4)` | `(stack, 0xfffffffffffff474, 4), (stack, 0xfffffffffffff47...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x107daba` | **MULTIEQUAL** | `(stack, 0xfffffffffffff478, 4)` | `(stack, 0xfffffffffffff478, 4), (stack, 0xfffffffffffff47...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x107daba` | **MULTIEQUAL** | `(stack, 0xfffffffffffff47c, 4)` | `(stack, 0xfffffffffffff47c, 4), (stack, 0xfffffffffffff47...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x107daba` | **MULTIEQUAL** | `(stack, 0xfffffffffffff480, 4)` | `(stack, 0xfffffffffffff480, 4), (stack, 0xfffffffffffff48...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x107daba` | **MULTIEQUAL** | `(stack, 0xfffffffffffff484, 4)` | `(stack, 0xfffffffffffff484, 4), (stack, 0xfffffffffffff48...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x107daba` | **MULTIEQUAL** | `(stack, 0xfffffffffffff488, 4)` | `(stack, 0xfffffffffffff488, 4), (stack, 0xfffffffffffff48...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x107daba` | **MULTIEQUAL** | `(stack, 0xfffffffffffff498, 4)` | `(stack, 0xfffffffffffff498, 4), (stack, 0xfffffffffffff49...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x107daba` | **MULTIEQUAL** | `(stack, 0xfffffffffffff49f, 1)` | `(stack, 0xfffffffffffff49f, 1), (stack, 0xfffffffffffff49...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x107daba` | **MULTIEQUAL** | `(stack, 0xfffffffffffff4a0, 4)` | `(stack, 0xfffffffffffff4a0, 4), (stack, 0xfffffffffffff4a...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x107daba` | **MULTIEQUAL** | `(stack, 0xfffffffffffff4a4, 4)` | `(stack, 0xfffffffffffff4a4, 4), (stack, 0xfffffffffffff4a...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x107daba` | **MULTIEQUAL** | `(stack, 0xfffffffffffff4ac, 4)` | `(stack, 0xfffffffffffff4ac, 4), (stack, 0xfffffffffffff4a...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x107daba` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7bc, 1)` | `(stack, 0xfffffffffffff7bc, 1), (stack, 0xfffffffffffff7b...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x107daba` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7bd, 1)` | `(stack, 0xfffffffffffff7bd, 1), (stack, 0xfffffffffffff7b...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x107daba` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7c4, 4)` | `(stack, 0xfffffffffffff7c4, 4), (stack, 0xfffffffffffff7c...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x107daba` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7c8, 4)` | `(stack, 0xfffffffffffff7c8, 4), (stack, 0xfffffffffffff7c...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x107daba` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7cc, 4)` | `(stack, 0xfffffffffffff7cc, 4), (stack, 0xfffffffffffff7c...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x107daba` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7d0, 4)` | `(stack, 0xfffffffffffff7d0, 4), (stack, 0xfffffffffffff7d...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x107daba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x107daba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x107daba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x107daba` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x107daba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 654 | `0x107dac1` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffff470, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 655 | `0x107dac1` | **CBRANCH** | `` | `(ram, 0x107db3d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 656 | `0x107dac3` | **COPY** | `(stack, 0xfffffffffffff46f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 657 | `0x107daca` | **COPY** | `(stack, 0xfffffffffffff468, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 658 | `0x107dad4` | **BRANCH** | `` | `(ram, 0x107dae5, 1)` | Unconditional jump to target address |
| | | | | | |
| 659 | `0x107dadc` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffff468, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 660 | `0x107dae5` | **MULTIEQUAL** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (ram, 0x1396094, 4)` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x107dae5` | **MULTIEQUAL** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (ram, 0x14568e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x107dae5` | **MULTIEQUAL** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (ram, 0x14568e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x107dae5` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4)` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x107dae5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff018, 4)` | `(stack, 0xfffffffffffff018, 4), (stack, 0xfffffffffffff01...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x107dae5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff01c, 4)` | `(stack, 0xfffffffffffff01c, 4), (stack, 0xfffffffffffff01...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x107dae5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff128, 4)` | `(stack, 0xfffffffffffff128, 4), (stack, 0xfffffffffffff12...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x107dae5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff12c, 4)` | `(stack, 0xfffffffffffff12c, 4), (stack, 0xfffffffffffff12...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x107dae5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff348, 4)` | `(stack, 0xfffffffffffff348, 4), (stack, 0xfffffffffffff34...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x107dae5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff34c, 4)` | `(stack, 0xfffffffffffff34c, 4), (stack, 0xfffffffffffff34...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x107dae5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff350, 4)` | `(stack, 0xfffffffffffff350, 4), (stack, 0xfffffffffffff35...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x107dae5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff45c, 4)` | `(stack, 0xfffffffffffff45c, 4), (stack, 0xfffffffffffff45...` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x107dae5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff468, 4)` | `(stack, 0xfffffffffffff468, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x107dae5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff46f, 1)` | `(stack, 0xfffffffffffff46f, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x107dae5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff470, 4)` | `(stack, 0xfffffffffffff470, 4), (stack, 0xfffffffffffff47...` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x107dae5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff474, 4)` | `(stack, 0xfffffffffffff474, 4), (stack, 0xfffffffffffff47...` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x107dae5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff478, 4)` | `(stack, 0xfffffffffffff478, 4), (stack, 0xfffffffffffff47...` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x107dae5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff47c, 4)` | `(stack, 0xfffffffffffff47c, 4), (stack, 0xfffffffffffff47...` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x107dae5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff480, 4)` | `(stack, 0xfffffffffffff480, 4), (stack, 0xfffffffffffff48...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x107dae5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff484, 4)` | `(stack, 0xfffffffffffff484, 4), (stack, 0xfffffffffffff48...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x107dae5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff488, 4)` | `(stack, 0xfffffffffffff488, 4), (stack, 0xfffffffffffff48...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x107dae5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff498, 4)` | `(stack, 0xfffffffffffff498, 4), (stack, 0xfffffffffffff49...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x107dae5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff49f, 1)` | `(stack, 0xfffffffffffff49f, 1), (stack, 0xfffffffffffff49...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x107dae5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff4a0, 4)` | `(stack, 0xfffffffffffff4a0, 4), (stack, 0xfffffffffffff4a...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x107dae5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff4a4, 4)` | `(stack, 0xfffffffffffff4a4, 4), (stack, 0xfffffffffffff4a...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x107dae5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff4ac, 4)` | `(stack, 0xfffffffffffff4ac, 4), (stack, 0xfffffffffffff4a...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x107dae5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7bc, 1)` | `(stack, 0xfffffffffffff7bc, 1), (stack, 0xfffffffffffff7b...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x107dae5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7bd, 1)` | `(stack, 0xfffffffffffff7bd, 1), (stack, 0xfffffffffffff7b...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x107dae5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7c4, 4)` | `(stack, 0xfffffffffffff7c4, 4), (stack, 0xfffffffffffff7c...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x107dae5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7c8, 4)` | `(stack, 0xfffffffffffff7c8, 4), (stack, 0xfffffffffffff7c...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x107dae5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7cc, 4)` | `(stack, 0xfffffffffffff7cc, 4), (stack, 0xfffffffffffff7c...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x107dae5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7d0, 4)` | `(stack, 0xfffffffffffff7d0, 4), (stack, 0xfffffffffffff7d...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x107dae5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x107dae5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x107dae5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x107dae5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x107dae5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 697 | `0x107daec` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffff468, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 698 | `0x107daec` | **CBRANCH** | `` | `(ram, 0x107db1d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 699 | `0x107daee` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff45c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 700 | `0x107daf5` | **CALLIND** | `` | `(ram, 0x1557682, 4), (unique, 0x6800, 4)` | Indirect (virtual/computed) function call |
| 701 | `0x107daf5` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x107daf5` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x107daf5` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x107daf5` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x107daf5` | **INDIRECT** | `(stack, 0xfffffffffffff018, 4)` | `(stack, 0xfffffffffffff018, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x107daf5` | **INDIRECT** | `(stack, 0xfffffffffffff01c, 4)` | `(stack, 0xfffffffffffff01c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x107daf5` | **INDIRECT** | `(stack, 0xfffffffffffff128, 4)` | `(stack, 0xfffffffffffff128, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x107daf5` | **INDIRECT** | `(stack, 0xfffffffffffff12c, 4)` | `(stack, 0xfffffffffffff12c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x107daf5` | **INDIRECT** | `(stack, 0xfffffffffffff348, 4)` | `(stack, 0xfffffffffffff348, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x107daf5` | **INDIRECT** | `(stack, 0xfffffffffffff34c, 4)` | `(stack, 0xfffffffffffff34c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x107daf5` | **INDIRECT** | `(stack, 0xfffffffffffff350, 4)` | `(stack, 0xfffffffffffff350, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x107daf5` | **INDIRECT** | `(stack, 0xfffffffffffff45c, 4)` | `(stack, 0xfffffffffffff45c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x107daf5` | **INDIRECT** | `(stack, 0xfffffffffffff468, 4)` | `(stack, 0xfffffffffffff468, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x107daf5` | **INDIRECT** | `(stack, 0xfffffffffffff46f, 1)` | `(stack, 0xfffffffffffff46f, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x107daf5` | **INDIRECT** | `(stack, 0xfffffffffffff470, 4)` | `(stack, 0xfffffffffffff470, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x107daf5` | **INDIRECT** | `(stack, 0xfffffffffffff474, 4)` | `(stack, 0xfffffffffffff474, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x107daf5` | **INDIRECT** | `(stack, 0xfffffffffffff478, 4)` | `(stack, 0xfffffffffffff478, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x107daf5` | **INDIRECT** | `(stack, 0xfffffffffffff47c, 4)` | `(stack, 0xfffffffffffff47c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x107daf5` | **INDIRECT** | `(stack, 0xfffffffffffff480, 4)` | `(stack, 0xfffffffffffff480, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x107daf5` | **INDIRECT** | `(stack, 0xfffffffffffff484, 4)` | `(stack, 0xfffffffffffff484, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x107daf5` | **INDIRECT** | `(stack, 0xfffffffffffff488, 4)` | `(stack, 0xfffffffffffff488, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x107daf5` | **INDIRECT** | `(stack, 0xfffffffffffff498, 4)` | `(stack, 0xfffffffffffff498, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x107daf5` | **INDIRECT** | `(stack, 0xfffffffffffff49f, 1)` | `(stack, 0xfffffffffffff49f, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x107daf5` | **INDIRECT** | `(stack, 0xfffffffffffff4a0, 4)` | `(stack, 0xfffffffffffff4a0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x107daf5` | **INDIRECT** | `(stack, 0xfffffffffffff4a4, 4)` | `(stack, 0xfffffffffffff4a4, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x107daf5` | **INDIRECT** | `(stack, 0xfffffffffffff4ac, 4)` | `(stack, 0xfffffffffffff4ac, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x107daf5` | **INDIRECT** | `(stack, 0xfffffffffffff7bc, 1)` | `(stack, 0xfffffffffffff7bc, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x107daf5` | **INDIRECT** | `(stack, 0xfffffffffffff7bd, 1)` | `(stack, 0xfffffffffffff7bd, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x107daf5` | **INDIRECT** | `(stack, 0xfffffffffffff7c4, 4)` | `(stack, 0xfffffffffffff7c4, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x107daf5` | **INDIRECT** | `(stack, 0xfffffffffffff7c8, 4)` | `(stack, 0xfffffffffffff7c8, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x107daf5` | **INDIRECT** | `(stack, 0xfffffffffffff7cc, 4)` | `(stack, 0xfffffffffffff7cc, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x107daf5` | **INDIRECT** | `(stack, 0xfffffffffffff7d0, 4)` | `(stack, 0xfffffffffffff7d0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x107daf5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x107daf5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x107daf5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x107daf5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x107daf5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 738 | `0x107db08` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffff45c, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 739 | `0x107db11` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 740 | `0x107db11` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 741 | `0x107db11` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0xfffffffffffff468, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 742 | `0x107db13` | **INT_OR** | `(register, 0x0, 1)` | `(stack, 0xfffffffffffff46f, 1), (unique, 0x10000393, 1)` | Bitwise OR |
| | | | | | |
| 743 | `0x107db15` | **SUBPIECE** | `(unique, 0x10000393, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 744 | `0x107db31` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 745 | `0x107db31` | **INDIRECT** | `(stack, 0xfffffffffffff7bc, 1)` | `(stack, 0xfffffffffffff7bc, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x107db31` | **INDIRECT** | `(stack, 0xfffffffffffff7bd, 1)` | `(stack, 0xfffffffffffff7bd, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x107db31` | **INDIRECT** | `(stack, 0xfffffffffffff7c4, 4)` | `(stack, 0xfffffffffffff7c4, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x107db31` | **INDIRECT** | `(stack, 0xfffffffffffff7c8, 4)` | `(stack, 0xfffffffffffff7c8, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x107db31` | **INDIRECT** | `(stack, 0xfffffffffffff7cc, 4)` | `(stack, 0xfffffffffffff7cc, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x107db31` | **INDIRECT** | `(stack, 0xfffffffffffff7d0, 4)` | `(stack, 0xfffffffffffff7d0, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x107db31` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x107db31` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x107db31` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x107db31` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x107db31` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x107db31` | **PTRSUB** | `(unique, 0x10000403, 4)` | `(register, 0x10, 4), (const, 0xfffff4b4, 4)` | Pointer subtraction or struct field offset access |
| 757 | `0x107db31` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000403, 4), (stack, 0xfffffffffffff470, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 758 | `0x107db45` | **COPY** | `(stack, 0xfffffffffffff4b0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 759 | `0x107db4f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff4b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 760 | `0x107db56` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff4a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 761 | `0x107db64` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a430, 8), (stack, 0xfffffffffffff4a4, 4), (uni...` | Direct function call |
| 762 | `0x107db64` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x107db64` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x107db64` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x107db64` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x107db64` | **INDIRECT** | `(stack, 0xfffffffffffff018, 4)` | `(stack, 0xfffffffffffff018, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x107db64` | **INDIRECT** | `(stack, 0xfffffffffffff01c, 4)` | `(stack, 0xfffffffffffff01c, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x107db64` | **INDIRECT** | `(stack, 0xfffffffffffff128, 4)` | `(stack, 0xfffffffffffff128, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x107db64` | **INDIRECT** | `(stack, 0xfffffffffffff12c, 4)` | `(stack, 0xfffffffffffff12c, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x107db64` | **INDIRECT** | `(stack, 0xfffffffffffff348, 4)` | `(stack, 0xfffffffffffff348, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x107db64` | **INDIRECT** | `(stack, 0xfffffffffffff34c, 4)` | `(stack, 0xfffffffffffff34c, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x107db64` | **INDIRECT** | `(stack, 0xfffffffffffff350, 4)` | `(stack, 0xfffffffffffff350, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x107db64` | **INDIRECT** | `(stack, 0xfffffffffffff468, 4)` | `(stack, 0xfffffffffffff468, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x107db64` | **INDIRECT** | `(stack, 0xfffffffffffff46f, 1)` | `(stack, 0xfffffffffffff46f, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x107db64` | **INDIRECT** | `(stack, 0xfffffffffffff470, 4)` | `(stack, 0xfffffffffffff470, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x107db64` | **INDIRECT** | `(stack, 0xfffffffffffff474, 4)` | `(stack, 0xfffffffffffff474, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x107db64` | **INDIRECT** | `(stack, 0xfffffffffffff478, 4)` | `(stack, 0xfffffffffffff478, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x107db64` | **INDIRECT** | `(stack, 0xfffffffffffff47c, 4)` | `(stack, 0xfffffffffffff47c, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x107db64` | **INDIRECT** | `(stack, 0xfffffffffffff480, 4)` | `(stack, 0xfffffffffffff480, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x107db64` | **INDIRECT** | `(stack, 0xfffffffffffff484, 4)` | `(stack, 0xfffffffffffff484, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x107db64` | **INDIRECT** | `(stack, 0xfffffffffffff488, 4)` | `(stack, 0xfffffffffffff488, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x107db64` | **INDIRECT** | `(stack, 0xfffffffffffff498, 4)` | `(stack, 0xfffffffffffff498, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x107db64` | **INDIRECT** | `(stack, 0xfffffffffffff49f, 1)` | `(stack, 0xfffffffffffff49f, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x107db64` | **INDIRECT** | `(stack, 0xfffffffffffff4a0, 4)` | `(stack, 0xfffffffffffff4a0, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x107db64` | **INDIRECT** | `(stack, 0xfffffffffffff4a4, 4)` | `(stack, 0xfffffffffffff4a4, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x107db64` | **INDIRECT** | `(stack, 0xfffffffffffff4ac, 4)` | `(stack, 0xfffffffffffff4ac, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x107db64` | **INDIRECT** | `(stack, 0xfffffffffffff4b0, 4)` | `(stack, 0xfffffffffffff4b0, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x107db64` | **INDIRECT** | `(stack, 0xfffffffffffff7bc, 1)` | `(stack, 0xfffffffffffff7bc, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x107db64` | **INDIRECT** | `(stack, 0xfffffffffffff7bd, 1)` | `(stack, 0xfffffffffffff7bd, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x107db64` | **INDIRECT** | `(stack, 0xfffffffffffff7c4, 4)` | `(stack, 0xfffffffffffff7c4, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x107db64` | **INDIRECT** | `(stack, 0xfffffffffffff7c8, 4)` | `(stack, 0xfffffffffffff7c8, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x107db64` | **INDIRECT** | `(stack, 0xfffffffffffff7cc, 4)` | `(stack, 0xfffffffffffff7cc, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x107db64` | **INDIRECT** | `(stack, 0xfffffffffffff7d0, 4)` | `(stack, 0xfffffffffffff7d0, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x107db64` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x107db64` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x107db64` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x107db64` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x107db64` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 799 | `0x107db72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 800 | `0x107db79` | **CBRANCH** | `` | `(ram, 0x107dc61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 801 | `0x107db7f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff6b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 802 | `0x107db86` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff354, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 803 | `0x107db8d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff4a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 804 | `0x107db9b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a480, 8), (stack, 0xfffffffffffff4a4, 4), (uni...` | Direct function call |
| 805 | `0x107db9b` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x107db9b` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x107db9b` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x107db9b` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x107db9b` | **INDIRECT** | `(stack, 0xfffffffffffff018, 4)` | `(stack, 0xfffffffffffff018, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x107db9b` | **INDIRECT** | `(stack, 0xfffffffffffff01c, 4)` | `(stack, 0xfffffffffffff01c, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x107db9b` | **INDIRECT** | `(stack, 0xfffffffffffff128, 4)` | `(stack, 0xfffffffffffff128, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x107db9b` | **INDIRECT** | `(stack, 0xfffffffffffff12c, 4)` | `(stack, 0xfffffffffffff12c, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x107db9b` | **INDIRECT** | `(stack, 0xfffffffffffff348, 4)` | `(stack, 0xfffffffffffff348, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x107db9b` | **INDIRECT** | `(stack, 0xfffffffffffff34c, 4)` | `(stack, 0xfffffffffffff34c, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x107db9b` | **INDIRECT** | `(stack, 0xfffffffffffff350, 4)` | `(stack, 0xfffffffffffff350, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x107db9b` | **INDIRECT** | `(stack, 0xfffffffffffff468, 4)` | `(stack, 0xfffffffffffff468, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x107db9b` | **INDIRECT** | `(stack, 0xfffffffffffff46f, 1)` | `(stack, 0xfffffffffffff46f, 1), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x107db9b` | **INDIRECT** | `(stack, 0xfffffffffffff470, 4)` | `(stack, 0xfffffffffffff470, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x107db9b` | **INDIRECT** | `(stack, 0xfffffffffffff474, 4)` | `(stack, 0xfffffffffffff474, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x107db9b` | **INDIRECT** | `(stack, 0xfffffffffffff478, 4)` | `(stack, 0xfffffffffffff478, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x107db9b` | **INDIRECT** | `(stack, 0xfffffffffffff47c, 4)` | `(stack, 0xfffffffffffff47c, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x107db9b` | **INDIRECT** | `(stack, 0xfffffffffffff480, 4)` | `(stack, 0xfffffffffffff480, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x107db9b` | **INDIRECT** | `(stack, 0xfffffffffffff484, 4)` | `(stack, 0xfffffffffffff484, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x107db9b` | **INDIRECT** | `(stack, 0xfffffffffffff488, 4)` | `(stack, 0xfffffffffffff488, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x107db9b` | **INDIRECT** | `(stack, 0xfffffffffffff498, 4)` | `(stack, 0xfffffffffffff498, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x107db9b` | **INDIRECT** | `(stack, 0xfffffffffffff49f, 1)` | `(stack, 0xfffffffffffff49f, 1), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x107db9b` | **INDIRECT** | `(stack, 0xfffffffffffff4a0, 4)` | `(stack, 0xfffffffffffff4a0, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x107db9b` | **INDIRECT** | `(stack, 0xfffffffffffff4a4, 4)` | `(stack, 0xfffffffffffff4a4, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x107db9b` | **INDIRECT** | `(stack, 0xfffffffffffff4ac, 4)` | `(register, 0x0, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x107db9b` | **INDIRECT** | `(stack, 0xfffffffffffff4b0, 4)` | `(stack, 0xfffffffffffff4b0, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x107db9b` | **INDIRECT** | `(stack, 0xfffffffffffff7bc, 1)` | `(stack, 0xfffffffffffff7bc, 1), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x107db9b` | **INDIRECT** | `(stack, 0xfffffffffffff7bd, 1)` | `(stack, 0xfffffffffffff7bd, 1), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x107db9b` | **INDIRECT** | `(stack, 0xfffffffffffff7c4, 4)` | `(stack, 0xfffffffffffff7c4, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x107db9b` | **INDIRECT** | `(stack, 0xfffffffffffff7c8, 4)` | `(stack, 0xfffffffffffff7c8, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x107db9b` | **INDIRECT** | `(stack, 0xfffffffffffff7cc, 4)` | `(stack, 0xfffffffffffff7cc, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x107db9b` | **INDIRECT** | `(stack, 0xfffffffffffff7d0, 4)` | `(stack, 0xfffffffffffff7d0, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x107db9b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x107db9b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x107db9b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x107db9b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x107db9b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 842 | `0x107dba9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 843 | `0x107dbb0` | **CBRANCH** | `` | `(ram, 0x107dc61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 844 | `0x107dbc1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115cedd, 8), (const, 0x8, 4)` | Direct function call |
| 845 | `0x107dbc1` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x107dbc1` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)