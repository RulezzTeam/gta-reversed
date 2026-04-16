_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0107df40`

> **Function:** `FUN_0107df40` | **Entry:** `0x107df40` | **Total ops:** 1890

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0107eae0` | `0x107eae0` | — | [method.md](../FUN_0107eae0_0x107eae0/method.md) | No |
| `FUN_0107eb80` | `0x107eb80` | — | [method.md](../FUN_0107eb80_0x107eb80/method.md) | No |
| `FUN_0115b460` | `0x115b460` | — | [method.md](../FUN_0115b460_0x115b460/method.md) | No |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |
| `FUN_0108a2d0` | `0x108a2d0` | — | [method.md](../FUN_0108a2d0_0x108a2d0/method.md) | No |
| `FUN_0108a350` | `0x108a350` | — | [method.md](../FUN_0108a350_0x108a350/method.md) | No |
| `?` | `(ram, 0x1557682, 4)` | — | — | Yes |
| `operator_new` | `0x115cedd` | — | [method.md](../operator_new_0x115cedd/method.md) | No |
| `FUN_01022080` | `0x1022080` | — | [method.md](../FUN_01022080_0x1022080/method.md) | No |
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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |
| int | int | — |
| uint | uint | — |
| undefined4[2] | undefined4[2 | — |
| void * | void | — |
| char | char | — |
| uint[3] | uint[3 | — |
| byte | byte | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x107df48` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x107df4d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x107df4d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x107eae0, 8)` | Direct function call |
| 2 | `0x107df4d` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x107df4d` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x107df4d` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x107df4d` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x107df4d` | **INDIRECT** | `(stack, 0xffffffffffffef08, 4)` | `(stack, 0xffffffffffffef08, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x107df4d` | **INDIRECT** | `(stack, 0xffffffffffffef0c, 4)` | `(stack, 0xffffffffffffef0c, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x107df4d` | **INDIRECT** | `(stack, 0xfffffffffffff018, 4)` | `(stack, 0xfffffffffffff018, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x107df4d` | **INDIRECT** | `(stack, 0xfffffffffffff01c, 4)` | `(stack, 0xfffffffffffff01c, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x107df4d` | **INDIRECT** | `(stack, 0xfffffffffffff238, 4)` | `(stack, 0xfffffffffffff238, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x107df4d` | **INDIRECT** | `(stack, 0xfffffffffffff23c, 4)` | `(stack, 0xfffffffffffff23c, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x107df4d` | **INDIRECT** | `(stack, 0xfffffffffffff240, 4)` | `(stack, 0xfffffffffffff240, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x107df4d` | **INDIRECT** | `(stack, 0xfffffffffffff34c, 4)` | `(stack, 0xfffffffffffff34c, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x107df4d` | **INDIRECT** | `(stack, 0xfffffffffffff358, 4)` | `(stack, 0xfffffffffffff358, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x107df4d` | **INDIRECT** | `(stack, 0xfffffffffffff35f, 1)` | `(stack, 0xfffffffffffff35f, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x107df4d` | **INDIRECT** | `(stack, 0xfffffffffffff360, 4)` | `(stack, 0xfffffffffffff360, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x107df4d` | **INDIRECT** | `(stack, 0xfffffffffffff364, 4)` | `(stack, 0xfffffffffffff364, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x107df4d` | **INDIRECT** | `(stack, 0xfffffffffffff368, 4)` | `(stack, 0xfffffffffffff368, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x107df4d` | **INDIRECT** | `(stack, 0xfffffffffffff36c, 4)` | `(stack, 0xfffffffffffff36c, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x107df4d` | **INDIRECT** | `(stack, 0xfffffffffffff370, 4)` | `(stack, 0xfffffffffffff370, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x107df4d` | **INDIRECT** | `(stack, 0xfffffffffffff374, 4)` | `(stack, 0xfffffffffffff374, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x107df4d` | **INDIRECT** | `(stack, 0xfffffffffffff378, 4)` | `(stack, 0xfffffffffffff378, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x107df4d` | **INDIRECT** | `(stack, 0xfffffffffffff37c, 4)` | `(stack, 0xfffffffffffff37c, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x107df4d` | **INDIRECT** | `(stack, 0xfffffffffffff388, 4)` | `(stack, 0xfffffffffffff388, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x107df4d` | **INDIRECT** | `(stack, 0xfffffffffffff38f, 1)` | `(stack, 0xfffffffffffff38f, 1), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x107df4d` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x107df4d` | **INDIRECT** | `(stack, 0xfffffffffffff3a0, 4)` | `(stack, 0xfffffffffffff3a0, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x107df4d` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x107df4d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x107df55` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x107eb80, 8)` | Direct function call |
| 31 | `0x107df55` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x107df55` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x107df55` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x107df55` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x107df55` | **INDIRECT** | `(stack, 0xffffffffffffef08, 4)` | `(stack, 0xffffffffffffef08, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x107df55` | **INDIRECT** | `(stack, 0xffffffffffffef0c, 4)` | `(stack, 0xffffffffffffef0c, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x107df55` | **INDIRECT** | `(stack, 0xfffffffffffff018, 4)` | `(stack, 0xfffffffffffff018, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x107df55` | **INDIRECT** | `(stack, 0xfffffffffffff01c, 4)` | `(stack, 0xfffffffffffff01c, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x107df55` | **INDIRECT** | `(stack, 0xfffffffffffff238, 4)` | `(stack, 0xfffffffffffff238, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x107df55` | **INDIRECT** | `(stack, 0xfffffffffffff23c, 4)` | `(stack, 0xfffffffffffff23c, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x107df55` | **INDIRECT** | `(stack, 0xfffffffffffff240, 4)` | `(stack, 0xfffffffffffff240, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x107df55` | **INDIRECT** | `(stack, 0xfffffffffffff34c, 4)` | `(stack, 0xfffffffffffff34c, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x107df55` | **INDIRECT** | `(stack, 0xfffffffffffff358, 4)` | `(stack, 0xfffffffffffff358, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x107df55` | **INDIRECT** | `(stack, 0xfffffffffffff35f, 1)` | `(stack, 0xfffffffffffff35f, 1), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x107df55` | **INDIRECT** | `(stack, 0xfffffffffffff360, 4)` | `(stack, 0xfffffffffffff360, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x107df55` | **INDIRECT** | `(stack, 0xfffffffffffff364, 4)` | `(stack, 0xfffffffffffff364, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x107df55` | **INDIRECT** | `(stack, 0xfffffffffffff368, 4)` | `(stack, 0xfffffffffffff368, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x107df55` | **INDIRECT** | `(stack, 0xfffffffffffff36c, 4)` | `(stack, 0xfffffffffffff36c, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x107df55` | **INDIRECT** | `(stack, 0xfffffffffffff370, 4)` | `(stack, 0xfffffffffffff370, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x107df55` | **INDIRECT** | `(stack, 0xfffffffffffff374, 4)` | `(stack, 0xfffffffffffff374, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x107df55` | **INDIRECT** | `(stack, 0xfffffffffffff378, 4)` | `(stack, 0xfffffffffffff378, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x107df55` | **INDIRECT** | `(stack, 0xfffffffffffff37c, 4)` | `(stack, 0xfffffffffffff37c, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x107df55` | **INDIRECT** | `(stack, 0xfffffffffffff388, 4)` | `(stack, 0xfffffffffffff388, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x107df55` | **INDIRECT** | `(stack, 0xfffffffffffff38f, 1)` | `(stack, 0xfffffffffffff38f, 1), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x107df55` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x107df55` | **INDIRECT** | `(stack, 0xfffffffffffff3a0, 4)` | `(stack, 0xfffffffffffff3a0, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x107df55` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x107df55` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(register, 0x0, 1), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x107df55` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x107df5d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x107df68` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x107df6f` | **CALL** | `` | `(ram, 0x115b460, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 63 | `0x107df6f` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x107df6f` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x107df6f` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x107df6f` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x107df6f` | **INDIRECT** | `(stack, 0xffffffffffffef08, 4)` | `(stack, 0xffffffffffffef08, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x107df6f` | **INDIRECT** | `(stack, 0xffffffffffffef0c, 4)` | `(stack, 0xffffffffffffef0c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x107df6f` | **INDIRECT** | `(stack, 0xfffffffffffff018, 4)` | `(stack, 0xfffffffffffff018, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x107df6f` | **INDIRECT** | `(stack, 0xfffffffffffff01c, 4)` | `(stack, 0xfffffffffffff01c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x107df6f` | **INDIRECT** | `(stack, 0xfffffffffffff238, 4)` | `(stack, 0xfffffffffffff238, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x107df6f` | **INDIRECT** | `(stack, 0xfffffffffffff23c, 4)` | `(stack, 0xfffffffffffff23c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x107df6f` | **INDIRECT** | `(stack, 0xfffffffffffff240, 4)` | `(stack, 0xfffffffffffff240, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x107df6f` | **INDIRECT** | `(stack, 0xfffffffffffff34c, 4)` | `(stack, 0xfffffffffffff34c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x107df6f` | **INDIRECT** | `(stack, 0xfffffffffffff358, 4)` | `(stack, 0xfffffffffffff358, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x107df6f` | **INDIRECT** | `(stack, 0xfffffffffffff35f, 1)` | `(stack, 0xfffffffffffff35f, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x107df6f` | **INDIRECT** | `(stack, 0xfffffffffffff360, 4)` | `(stack, 0xfffffffffffff360, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x107df6f` | **INDIRECT** | `(stack, 0xfffffffffffff364, 4)` | `(stack, 0xfffffffffffff364, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x107df6f` | **INDIRECT** | `(stack, 0xfffffffffffff368, 4)` | `(stack, 0xfffffffffffff368, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x107df6f` | **INDIRECT** | `(stack, 0xfffffffffffff36c, 4)` | `(stack, 0xfffffffffffff36c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x107df6f` | **INDIRECT** | `(stack, 0xfffffffffffff370, 4)` | `(stack, 0xfffffffffffff370, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x107df6f` | **INDIRECT** | `(stack, 0xfffffffffffff374, 4)` | `(stack, 0xfffffffffffff374, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x107df6f` | **INDIRECT** | `(stack, 0xfffffffffffff378, 4)` | `(stack, 0xfffffffffffff378, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x107df6f` | **INDIRECT** | `(stack, 0xfffffffffffff37c, 4)` | `(stack, 0xfffffffffffff37c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x107df6f` | **INDIRECT** | `(stack, 0xfffffffffffff388, 4)` | `(stack, 0xfffffffffffff388, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x107df6f` | **INDIRECT** | `(stack, 0xfffffffffffff38f, 1)` | `(stack, 0xfffffffffffff38f, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x107df6f` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x107df6f` | **INDIRECT** | `(stack, 0xfffffffffffff3a0, 4)` | `(stack, 0xfffffffffffff3a0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x107df6f` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x107df6f` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x107df6f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x107df6f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x107df77` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x107df81` | **COPY** | `(stack, 0xfffffffffffff6b4, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x107df91` | **COPY** | `(stack, 0xfffffffffffff6b8, 4)` | `(ram, 0x14568e4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x107df9c` | **COPY** | `(stack, 0xfffffffffffff6bc, 4)` | `(ram, 0x14568e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x107dfa7` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffeec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 98 | `0x107dfae` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff6c4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 99 | `0x107dfb5` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6800, 4), (unique, 0x6800...` | Direct function call |
| 100 | `0x107dfb5` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x107dfb5` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x107dfb5` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x107dfb5` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x107dfb5` | **INDIRECT** | `(stack, 0xffffffffffffef08, 4)` | `(stack, 0xffffffffffffef08, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x107dfb5` | **INDIRECT** | `(stack, 0xffffffffffffef0c, 4)` | `(stack, 0xffffffffffffef0c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x107dfb5` | **INDIRECT** | `(stack, 0xfffffffffffff018, 4)` | `(stack, 0xfffffffffffff018, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x107dfb5` | **INDIRECT** | `(stack, 0xfffffffffffff01c, 4)` | `(stack, 0xfffffffffffff01c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x107dfb5` | **INDIRECT** | `(stack, 0xfffffffffffff238, 4)` | `(stack, 0xfffffffffffff238, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x107dfb5` | **INDIRECT** | `(stack, 0xfffffffffffff23c, 4)` | `(stack, 0xfffffffffffff23c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x107dfb5` | **INDIRECT** | `(stack, 0xfffffffffffff240, 4)` | `(stack, 0xfffffffffffff240, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x107dfb5` | **INDIRECT** | `(stack, 0xfffffffffffff34c, 4)` | `(stack, 0xfffffffffffff34c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x107dfb5` | **INDIRECT** | `(stack, 0xfffffffffffff358, 4)` | `(stack, 0xfffffffffffff358, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x107dfb5` | **INDIRECT** | `(stack, 0xfffffffffffff35f, 1)` | `(stack, 0xfffffffffffff35f, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x107dfb5` | **INDIRECT** | `(stack, 0xfffffffffffff360, 4)` | `(stack, 0xfffffffffffff360, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x107dfb5` | **INDIRECT** | `(stack, 0xfffffffffffff364, 4)` | `(stack, 0xfffffffffffff364, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x107dfb5` | **INDIRECT** | `(stack, 0xfffffffffffff368, 4)` | `(stack, 0xfffffffffffff368, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x107dfb5` | **INDIRECT** | `(stack, 0xfffffffffffff36c, 4)` | `(stack, 0xfffffffffffff36c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x107dfb5` | **INDIRECT** | `(stack, 0xfffffffffffff370, 4)` | `(stack, 0xfffffffffffff370, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x107dfb5` | **INDIRECT** | `(stack, 0xfffffffffffff374, 4)` | `(stack, 0xfffffffffffff374, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x107dfb5` | **INDIRECT** | `(stack, 0xfffffffffffff378, 4)` | `(stack, 0xfffffffffffff378, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x107dfb5` | **INDIRECT** | `(stack, 0xfffffffffffff37c, 4)` | `(stack, 0xfffffffffffff37c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x107dfb5` | **INDIRECT** | `(stack, 0xfffffffffffff388, 4)` | `(stack, 0xfffffffffffff388, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x107dfb5` | **INDIRECT** | `(stack, 0xfffffffffffff38f, 1)` | `(stack, 0xfffffffffffff38f, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x107dfb5` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x107dfb5` | **INDIRECT** | `(stack, 0xfffffffffffff3a0, 4)` | `(stack, 0xfffffffffffff3a0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x107dfb5` | **INDIRECT** | `(stack, 0xfffffffffffff6b4, 4)` | `(stack, 0xfffffffffffff6b4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x107dfb5` | **INDIRECT** | `(stack, 0xfffffffffffff6b8, 4)` | `(stack, 0xfffffffffffff6b8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x107dfb5` | **INDIRECT** | `(stack, 0xfffffffffffff6bc, 4)` | `(stack, 0xfffffffffffff6bc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x107dfb5` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x107dfb5` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x107dfb5` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x107dfb5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x107dfb5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x107dfbd` | **COPY** | `(stack, 0xfffffffffffff6c0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x107dfc7` | **COPY** | `(stack, 0xfffffffffffff6ac, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x107dfce` | **COPY** | `(stack, 0xfffffffffffff6ad, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x107dfda` | **COPY** | `(stack, 0xfffffffffffff394, 4)` | `(ram, 0x1396094, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x107dfe0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff398, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 139 | `0x107dfee` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a2d0, 8), (ram, 0x1396094, 4), (unique, 0x6800...` | Direct function call |
| 140 | `0x107dfee` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x107dfee` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x107dfee` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x107dfee` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x107dfee` | **INDIRECT** | `(stack, 0xffffffffffffef08, 4)` | `(stack, 0xffffffffffffef08, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x107dfee` | **INDIRECT** | `(stack, 0xffffffffffffef0c, 4)` | `(stack, 0xffffffffffffef0c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x107dfee` | **INDIRECT** | `(stack, 0xfffffffffffff018, 4)` | `(stack, 0xfffffffffffff018, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x107dfee` | **INDIRECT** | `(stack, 0xfffffffffffff01c, 4)` | `(stack, 0xfffffffffffff01c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x107dfee` | **INDIRECT** | `(stack, 0xfffffffffffff238, 4)` | `(stack, 0xfffffffffffff238, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x107dfee` | **INDIRECT** | `(stack, 0xfffffffffffff23c, 4)` | `(stack, 0xfffffffffffff23c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x107dfee` | **INDIRECT** | `(stack, 0xfffffffffffff240, 4)` | `(stack, 0xfffffffffffff240, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x107dfee` | **INDIRECT** | `(stack, 0xfffffffffffff34c, 4)` | `(stack, 0xfffffffffffff34c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x107dfee` | **INDIRECT** | `(stack, 0xfffffffffffff358, 4)` | `(stack, 0xfffffffffffff358, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x107dfee` | **INDIRECT** | `(stack, 0xfffffffffffff35f, 1)` | `(stack, 0xfffffffffffff35f, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x107dfee` | **INDIRECT** | `(stack, 0xfffffffffffff360, 4)` | `(stack, 0xfffffffffffff360, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x107dfee` | **INDIRECT** | `(stack, 0xfffffffffffff364, 4)` | `(stack, 0xfffffffffffff364, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x107dfee` | **INDIRECT** | `(stack, 0xfffffffffffff368, 4)` | `(stack, 0xfffffffffffff368, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x107dfee` | **INDIRECT** | `(stack, 0xfffffffffffff36c, 4)` | `(stack, 0xfffffffffffff36c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x107dfee` | **INDIRECT** | `(stack, 0xfffffffffffff370, 4)` | `(stack, 0xfffffffffffff370, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x107dfee` | **INDIRECT** | `(stack, 0xfffffffffffff374, 4)` | `(stack, 0xfffffffffffff374, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x107dfee` | **INDIRECT** | `(stack, 0xfffffffffffff378, 4)` | `(stack, 0xfffffffffffff378, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x107dfee` | **INDIRECT** | `(stack, 0xfffffffffffff37c, 4)` | `(stack, 0xfffffffffffff37c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x107dfee` | **INDIRECT** | `(stack, 0xfffffffffffff388, 4)` | `(stack, 0xfffffffffffff388, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x107dfee` | **INDIRECT** | `(stack, 0xfffffffffffff38f, 1)` | `(stack, 0xfffffffffffff38f, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x107dfee` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x107dfee` | **INDIRECT** | `(stack, 0xfffffffffffff394, 4)` | `(stack, 0xfffffffffffff394, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x107dfee` | **INDIRECT** | `(stack, 0xfffffffffffff3a0, 4)` | `(stack, 0xfffffffffffff3a0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x107dfee` | **INDIRECT** | `(stack, 0xfffffffffffff6ac, 1)` | `(stack, 0xfffffffffffff6ac, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x107dfee` | **INDIRECT** | `(stack, 0xfffffffffffff6ad, 1)` | `(stack, 0xfffffffffffff6ad, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x107dfee` | **INDIRECT** | `(stack, 0xfffffffffffff6b4, 4)` | `(stack, 0xfffffffffffff6b4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x107dfee` | **INDIRECT** | `(stack, 0xfffffffffffff6b8, 4)` | `(stack, 0xfffffffffffff6b8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x107dfee` | **INDIRECT** | `(stack, 0xfffffffffffff6bc, 4)` | `(stack, 0xfffffffffffff6bc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x107dfee` | **INDIRECT** | `(stack, 0xfffffffffffff6c0, 4)` | `(stack, 0xfffffffffffff6c0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x107dfee` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x107dfee` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x107dfee` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x107dfee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x107dfee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x107dffc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 179 | `0x107e003` | **CBRANCH** | `` | `(ram, 0x107e43b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x107e009` | **COPY** | `(stack, 0xfffffffffffff6ac, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x107e010` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff3a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 182 | `0x107e017` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff398, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 183 | `0x107e025` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a350, 8), (stack, 0xfffffffffffff394, 4), (uni...` | Direct function call |
| 184 | `0x107e025` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x107e025` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x107e025` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x107e025` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x107e025` | **INDIRECT** | `(stack, 0xffffffffffffef08, 4)` | `(stack, 0xffffffffffffef08, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x107e025` | **INDIRECT** | `(stack, 0xffffffffffffef0c, 4)` | `(stack, 0xffffffffffffef0c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x107e025` | **INDIRECT** | `(stack, 0xfffffffffffff018, 4)` | `(stack, 0xfffffffffffff018, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x107e025` | **INDIRECT** | `(stack, 0xfffffffffffff01c, 4)` | `(stack, 0xfffffffffffff01c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x107e025` | **INDIRECT** | `(stack, 0xfffffffffffff238, 4)` | `(stack, 0xfffffffffffff238, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x107e025` | **INDIRECT** | `(stack, 0xfffffffffffff23c, 4)` | `(stack, 0xfffffffffffff23c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x107e025` | **INDIRECT** | `(stack, 0xfffffffffffff240, 4)` | `(stack, 0xfffffffffffff240, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x107e025` | **INDIRECT** | `(stack, 0xfffffffffffff34c, 4)` | `(stack, 0xfffffffffffff34c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x107e025` | **INDIRECT** | `(stack, 0xfffffffffffff358, 4)` | `(stack, 0xfffffffffffff358, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x107e025` | **INDIRECT** | `(stack, 0xfffffffffffff35f, 1)` | `(stack, 0xfffffffffffff35f, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x107e025` | **INDIRECT** | `(stack, 0xfffffffffffff364, 4)` | `(stack, 0xfffffffffffff364, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x107e025` | **INDIRECT** | `(stack, 0xfffffffffffff368, 4)` | `(stack, 0xfffffffffffff368, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x107e025` | **INDIRECT** | `(stack, 0xfffffffffffff36c, 4)` | `(stack, 0xfffffffffffff36c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x107e025` | **INDIRECT** | `(stack, 0xfffffffffffff370, 4)` | `(stack, 0xfffffffffffff370, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x107e025` | **INDIRECT** | `(stack, 0xfffffffffffff374, 4)` | `(stack, 0xfffffffffffff374, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x107e025` | **INDIRECT** | `(stack, 0xfffffffffffff378, 4)` | `(stack, 0xfffffffffffff378, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x107e025` | **INDIRECT** | `(stack, 0xfffffffffffff37c, 4)` | `(stack, 0xfffffffffffff37c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x107e025` | **INDIRECT** | `(stack, 0xfffffffffffff388, 4)` | `(stack, 0xfffffffffffff388, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x107e025` | **INDIRECT** | `(stack, 0xfffffffffffff38f, 1)` | `(stack, 0xfffffffffffff38f, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x107e025` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x107e025` | **INDIRECT** | `(stack, 0xfffffffffffff394, 4)` | `(stack, 0xfffffffffffff394, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x107e025` | **INDIRECT** | `(stack, 0xfffffffffffff39c, 4)` | `(register, 0x0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x107e025` | **INDIRECT** | `(stack, 0xfffffffffffff6ac, 1)` | `(stack, 0xfffffffffffff6ac, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x107e025` | **INDIRECT** | `(stack, 0xfffffffffffff6ad, 1)` | `(stack, 0xfffffffffffff6ad, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x107e025` | **INDIRECT** | `(stack, 0xfffffffffffff6b4, 4)` | `(stack, 0xfffffffffffff6b4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x107e025` | **INDIRECT** | `(stack, 0xfffffffffffff6b8, 4)` | `(stack, 0xfffffffffffff6b8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x107e025` | **INDIRECT** | `(stack, 0xfffffffffffff6bc, 4)` | `(stack, 0xfffffffffffff6bc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x107e025` | **INDIRECT** | `(stack, 0xfffffffffffff6c0, 4)` | `(stack, 0xfffffffffffff6c0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x107e025` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x107e025` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x107e025` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x107e025` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x107e025` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 221 | `0x107e033` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 222 | `0x107e03a` | **CBRANCH** | `` | `(ram, 0x107e230, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x107e040` | **COPY** | `(stack, 0xfffffffffffff390, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x107e04a` | **BRANCH** | `` | `(ram, 0x107e05b, 1)` | Unconditional jump to target address |
| 225 | `0x107e04a` | **COPY** | `(unique, 0x100003e5, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x107e052` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 227 | `0x107e05b` | **MULTIEQUAL** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (ram, 0x1396094, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x107e05b` | **MULTIEQUAL** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (ram, 0x14568e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x107e05b` | **MULTIEQUAL** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (ram, 0x14568e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x107e05b` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x107e05b` | **MULTIEQUAL** | `(stack, 0xffffffffffffef08, 4)` | `(stack, 0xffffffffffffef08, 4), (stack, 0xffffffffffffef0...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x107e05b` | **MULTIEQUAL** | `(stack, 0xffffffffffffef0c, 4)` | `(stack, 0xffffffffffffef0c, 4), (stack, 0xffffffffffffef0...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x107e05b` | **MULTIEQUAL** | `(stack, 0xfffffffffffff018, 4)` | `(stack, 0xfffffffffffff018, 4), (stack, 0xfffffffffffff01...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x107e05b` | **MULTIEQUAL** | `(stack, 0xfffffffffffff01c, 4)` | `(stack, 0xfffffffffffff01c, 4), (stack, 0xfffffffffffff01...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x107e05b` | **MULTIEQUAL** | `(stack, 0xfffffffffffff238, 4)` | `(stack, 0xfffffffffffff238, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x107e05b` | **MULTIEQUAL** | `(stack, 0xfffffffffffff23c, 4)` | `(stack, 0xfffffffffffff23c, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x107e05b` | **MULTIEQUAL** | `(stack, 0xfffffffffffff240, 4)` | `(stack, 0xfffffffffffff240, 4), (stack, 0xfffffffffffff24...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x107e05b` | **MULTIEQUAL** | `(stack, 0xfffffffffffff34c, 4)` | `(stack, 0xfffffffffffff34c, 4), (stack, 0xfffffffffffff34...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x107e05b` | **MULTIEQUAL** | `(stack, 0xfffffffffffff358, 4)` | `(stack, 0xfffffffffffff358, 4), (stack, 0xfffffffffffff35...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x107e05b` | **MULTIEQUAL** | `(stack, 0xfffffffffffff35f, 1)` | `(stack, 0xfffffffffffff35f, 1), (stack, 0xfffffffffffff35...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x107e05b` | **MULTIEQUAL** | `(stack, 0xfffffffffffff364, 4)` | `(stack, 0xfffffffffffff364, 4), (stack, 0xfffffffffffff36...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x107e05b` | **MULTIEQUAL** | `(stack, 0xfffffffffffff368, 4)` | `(stack, 0xfffffffffffff368, 4), (stack, 0xfffffffffffff36...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x107e05b` | **MULTIEQUAL** | `(stack, 0xfffffffffffff370, 4)` | `(stack, 0xfffffffffffff370, 4), (stack, 0xfffffffffffff37...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x107e05b` | **MULTIEQUAL** | `(stack, 0xfffffffffffff374, 4)` | `(stack, 0xfffffffffffff374, 4), (stack, 0xfffffffffffff37...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x107e05b` | **MULTIEQUAL** | `(stack, 0xfffffffffffff37c, 4)` | `(stack, 0xfffffffffffff37c, 4), (stack, 0xfffffffffffff37...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x107e05b` | **MULTIEQUAL** | `(stack, 0xfffffffffffff388, 4)` | `(stack, 0xfffffffffffff388, 4), (stack, 0xfffffffffffff38...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x107e05b` | **MULTIEQUAL** | `(stack, 0xfffffffffffff38f, 1)` | `(stack, 0xfffffffffffff38f, 1), (stack, 0xfffffffffffff38...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x107e05b` | **MULTIEQUAL** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x107e05b` | **MULTIEQUAL** | `(stack, 0xfffffffffffff394, 4)` | `(stack, 0xfffffffffffff394, 4), (stack, 0xfffffffffffff39...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x107e05b` | **MULTIEQUAL** | `(stack, 0xfffffffffffff39c, 4)` | `(unique, 0x100003e5, 4), (stack, 0xfffffffffffff39c, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x107e05b` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6ac, 1)` | `(stack, 0xfffffffffffff6ac, 1), (stack, 0xfffffffffffff6a...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x107e05b` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6ad, 1)` | `(stack, 0xfffffffffffff6ad, 1), (stack, 0xfffffffffffff6a...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x107e05b` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6b4, 4)` | `(stack, 0xfffffffffffff6b4, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x107e05b` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6b8, 4)` | `(stack, 0xfffffffffffff6b8, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x107e05b` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6bc, 4)` | `(stack, 0xfffffffffffff6bc, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x107e05b` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6c0, 4)` | `(stack, 0xfffffffffffff6c0, 4), (stack, 0xfffffffffffff6c...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x107e05b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x107e05b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x107e05b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x107e05b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x107e05b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 262 | `0x107e062` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffff390, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 263 | `0x107e062` | **CBRANCH** | `` | `(ram, 0x107e0de, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x107e064` | **COPY** | `(stack, 0xfffffffffffff38f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x107e06b` | **COPY** | `(stack, 0xfffffffffffff388, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 266 | `0x107e075` | **BRANCH** | `` | `(ram, 0x107e086, 1)` | Unconditional jump to target address |
| | | | | | |
| 267 | `0x107e07d` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffff388, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 268 | `0x107e086` | **MULTIEQUAL** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (ram, 0x1396094, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x107e086` | **MULTIEQUAL** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (ram, 0x14568e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x107e086` | **MULTIEQUAL** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (ram, 0x14568e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x107e086` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x107e086` | **MULTIEQUAL** | `(stack, 0xffffffffffffef08, 4)` | `(stack, 0xffffffffffffef08, 4), (stack, 0xffffffffffffef0...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x107e086` | **MULTIEQUAL** | `(stack, 0xffffffffffffef0c, 4)` | `(stack, 0xffffffffffffef0c, 4), (stack, 0xffffffffffffef0...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x107e086` | **MULTIEQUAL** | `(stack, 0xfffffffffffff018, 4)` | `(stack, 0xfffffffffffff018, 4), (stack, 0xfffffffffffff01...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x107e086` | **MULTIEQUAL** | `(stack, 0xfffffffffffff01c, 4)` | `(stack, 0xfffffffffffff01c, 4), (stack, 0xfffffffffffff01...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x107e086` | **MULTIEQUAL** | `(stack, 0xfffffffffffff238, 4)` | `(stack, 0xfffffffffffff238, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x107e086` | **MULTIEQUAL** | `(stack, 0xfffffffffffff23c, 4)` | `(stack, 0xfffffffffffff23c, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x107e086` | **MULTIEQUAL** | `(stack, 0xfffffffffffff240, 4)` | `(stack, 0xfffffffffffff240, 4), (stack, 0xfffffffffffff24...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x107e086` | **MULTIEQUAL** | `(stack, 0xfffffffffffff34c, 4)` | `(stack, 0xfffffffffffff34c, 4), (stack, 0xfffffffffffff34...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x107e086` | **MULTIEQUAL** | `(stack, 0xfffffffffffff358, 4)` | `(stack, 0xfffffffffffff358, 4), (stack, 0xfffffffffffff35...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x107e086` | **MULTIEQUAL** | `(stack, 0xfffffffffffff35f, 1)` | `(stack, 0xfffffffffffff35f, 1), (stack, 0xfffffffffffff35...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x107e086` | **MULTIEQUAL** | `(stack, 0xfffffffffffff364, 4)` | `(stack, 0xfffffffffffff364, 4), (stack, 0xfffffffffffff36...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x107e086` | **MULTIEQUAL** | `(stack, 0xfffffffffffff368, 4)` | `(stack, 0xfffffffffffff368, 4), (stack, 0xfffffffffffff36...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x107e086` | **MULTIEQUAL** | `(stack, 0xfffffffffffff370, 4)` | `(stack, 0xfffffffffffff370, 4), (stack, 0xfffffffffffff37...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x107e086` | **MULTIEQUAL** | `(stack, 0xfffffffffffff374, 4)` | `(stack, 0xfffffffffffff374, 4), (stack, 0xfffffffffffff37...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x107e086` | **MULTIEQUAL** | `(stack, 0xfffffffffffff37c, 4)` | `(stack, 0xfffffffffffff37c, 4), (stack, 0xfffffffffffff37...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x107e086` | **MULTIEQUAL** | `(stack, 0xfffffffffffff388, 4)` | `(stack, 0xfffffffffffff388, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x107e086` | **MULTIEQUAL** | `(stack, 0xfffffffffffff38f, 1)` | `(stack, 0xfffffffffffff38f, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x107e086` | **MULTIEQUAL** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (stack, 0xfffffffffffff39...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x107e086` | **MULTIEQUAL** | `(stack, 0xfffffffffffff394, 4)` | `(stack, 0xfffffffffffff394, 4), (stack, 0xfffffffffffff39...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x107e086` | **MULTIEQUAL** | `(stack, 0xfffffffffffff39c, 4)` | `(stack, 0xfffffffffffff39c, 4), (stack, 0xfffffffffffff39...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x107e086` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6ac, 1)` | `(stack, 0xfffffffffffff6ac, 1), (stack, 0xfffffffffffff6a...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x107e086` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6ad, 1)` | `(stack, 0xfffffffffffff6ad, 1), (stack, 0xfffffffffffff6a...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x107e086` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6b4, 4)` | `(stack, 0xfffffffffffff6b4, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x107e086` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6b8, 4)` | `(stack, 0xfffffffffffff6b8, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x107e086` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6bc, 4)` | `(stack, 0xfffffffffffff6bc, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x107e086` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6c0, 4)` | `(stack, 0xfffffffffffff6c0, 4), (stack, 0xfffffffffffff6c...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x107e086` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x107e086` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x107e086` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x107e086` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x107e086` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 303 | `0x107e08d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffff388, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 304 | `0x107e08d` | **CBRANCH** | `` | `(ram, 0x107e0be, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 305 | `0x107e08f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff37c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 306 | `0x107e096` | **CALLIND** | `` | `(ram, 0x1557682, 4), (unique, 0x6800, 4)` | Indirect (virtual/computed) function call |
| 307 | `0x107e096` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x107e096` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x107e096` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x107e096` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x107e096` | **INDIRECT** | `(stack, 0xffffffffffffef08, 4)` | `(stack, 0xffffffffffffef08, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x107e096` | **INDIRECT** | `(stack, 0xffffffffffffef0c, 4)` | `(stack, 0xffffffffffffef0c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x107e096` | **INDIRECT** | `(stack, 0xfffffffffffff018, 4)` | `(stack, 0xfffffffffffff018, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x107e096` | **INDIRECT** | `(stack, 0xfffffffffffff01c, 4)` | `(stack, 0xfffffffffffff01c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x107e096` | **INDIRECT** | `(stack, 0xfffffffffffff238, 4)` | `(stack, 0xfffffffffffff238, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x107e096` | **INDIRECT** | `(stack, 0xfffffffffffff23c, 4)` | `(stack, 0xfffffffffffff23c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x107e096` | **INDIRECT** | `(stack, 0xfffffffffffff240, 4)` | `(stack, 0xfffffffffffff240, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x107e096` | **INDIRECT** | `(stack, 0xfffffffffffff34c, 4)` | `(stack, 0xfffffffffffff34c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x107e096` | **INDIRECT** | `(stack, 0xfffffffffffff358, 4)` | `(stack, 0xfffffffffffff358, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x107e096` | **INDIRECT** | `(stack, 0xfffffffffffff35f, 1)` | `(stack, 0xfffffffffffff35f, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x107e096` | **INDIRECT** | `(stack, 0xfffffffffffff364, 4)` | `(stack, 0xfffffffffffff364, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x107e096` | **INDIRECT** | `(stack, 0xfffffffffffff368, 4)` | `(stack, 0xfffffffffffff368, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x107e096` | **INDIRECT** | `(stack, 0xfffffffffffff370, 4)` | `(stack, 0xfffffffffffff370, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x107e096` | **INDIRECT** | `(stack, 0xfffffffffffff374, 4)` | `(stack, 0xfffffffffffff374, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x107e096` | **INDIRECT** | `(stack, 0xfffffffffffff37c, 4)` | `(stack, 0xfffffffffffff37c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x107e096` | **INDIRECT** | `(stack, 0xfffffffffffff388, 4)` | `(stack, 0xfffffffffffff388, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x107e096` | **INDIRECT** | `(stack, 0xfffffffffffff38f, 1)` | `(stack, 0xfffffffffffff38f, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x107e096` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x107e096` | **INDIRECT** | `(stack, 0xfffffffffffff394, 4)` | `(stack, 0xfffffffffffff394, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x107e096` | **INDIRECT** | `(stack, 0xfffffffffffff39c, 4)` | `(stack, 0xfffffffffffff39c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x107e096` | **INDIRECT** | `(stack, 0xfffffffffffff6ac, 1)` | `(stack, 0xfffffffffffff6ac, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x107e096` | **INDIRECT** | `(stack, 0xfffffffffffff6ad, 1)` | `(stack, 0xfffffffffffff6ad, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x107e096` | **INDIRECT** | `(stack, 0xfffffffffffff6b4, 4)` | `(stack, 0xfffffffffffff6b4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x107e096` | **INDIRECT** | `(stack, 0xfffffffffffff6b8, 4)` | `(stack, 0xfffffffffffff6b8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x107e096` | **INDIRECT** | `(stack, 0xfffffffffffff6bc, 4)` | `(stack, 0xfffffffffffff6bc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x107e096` | **INDIRECT** | `(stack, 0xfffffffffffff6c0, 4)` | `(stack, 0xfffffffffffff6c0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x107e096` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x107e096` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x107e096` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x107e096` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x107e096` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 342 | `0x107e0a9` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffff37c, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 343 | `0x107e0b2` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 344 | `0x107e0b2` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 345 | `0x107e0b2` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0xfffffffffffff388, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 346 | `0x107e0b4` | **INT_OR** | `(register, 0x0, 1)` | `(stack, 0xfffffffffffff38f, 1), (unique, 0x100003c9, 1)` | Bitwise OR |
| | | | | | |
| 347 | `0x107e0b6` | **SUBPIECE** | `(unique, 0x100003c9, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 348 | `0x107e0d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 349 | `0x107e0d2` | **INDIRECT** | `(stack, 0xfffffffffffff6ac, 1)` | `(stack, 0xfffffffffffff6ac, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x107e0d2` | **INDIRECT** | `(stack, 0xfffffffffffff6ad, 1)` | `(stack, 0xfffffffffffff6ad, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x107e0d2` | **INDIRECT** | `(stack, 0xfffffffffffff6b4, 4)` | `(stack, 0xfffffffffffff6b4, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x107e0d2` | **INDIRECT** | `(stack, 0xfffffffffffff6b8, 4)` | `(stack, 0xfffffffffffff6b8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x107e0d2` | **INDIRECT** | `(stack, 0xfffffffffffff6bc, 4)` | `(stack, 0xfffffffffffff6bc, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x107e0d2` | **INDIRECT** | `(stack, 0xfffffffffffff6c0, 4)` | `(stack, 0xfffffffffffff6c0, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x107e0d2` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x107e0d2` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x107e0d2` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x107e0d2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x107e0d2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x107e0d2` | **PTRSUB** | `(unique, 0x10000411, 4)` | `(register, 0x10, 4), (const, 0xfffff4a8, 4)` | Pointer subtraction or struct field offset access |
| 361 | `0x107e0d2` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000411, 4), (stack, 0xfffffffffffff390, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 362 | `0x107e0f1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115cedd, 8), (const, 0x8, 4)` | Direct function call |
| 363 | `0x107e0f1` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x107e0f1` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x107e0f1` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x107e0f1` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x107e0f1` | **INDIRECT** | `(stack, 0xffffffffffffef08, 4)` | `(stack, 0xffffffffffffef08, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x107e0f1` | **INDIRECT** | `(stack, 0xffffffffffffef0c, 4)` | `(stack, 0xffffffffffffef0c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x107e0f1` | **INDIRECT** | `(stack, 0xfffffffffffff018, 4)` | `(stack, 0xfffffffffffff018, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x107e0f1` | **INDIRECT** | `(stack, 0xfffffffffffff01c, 4)` | `(stack, 0xfffffffffffff01c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x107e0f1` | **INDIRECT** | `(stack, 0xfffffffffffff238, 4)` | `(stack, 0xfffffffffffff238, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x107e0f1` | **INDIRECT** | `(stack, 0xfffffffffffff23c, 4)` | `(stack, 0xfffffffffffff23c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x107e0f1` | **INDIRECT** | `(stack, 0xfffffffffffff240, 4)` | `(stack, 0xfffffffffffff240, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x107e0f1` | **INDIRECT** | `(stack, 0xfffffffffffff34c, 4)` | `(stack, 0xfffffffffffff34c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x107e0f1` | **INDIRECT** | `(stack, 0xfffffffffffff358, 4)` | `(stack, 0xfffffffffffff358, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x107e0f1` | **INDIRECT** | `(stack, 0xfffffffffffff35f, 1)` | `(stack, 0xfffffffffffff35f, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x107e0f1` | **INDIRECT** | `(stack, 0xfffffffffffff364, 4)` | `(stack, 0xfffffffffffff364, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x107e0f1` | **INDIRECT** | `(stack, 0xfffffffffffff368, 4)` | `(stack, 0xfffffffffffff368, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x107e0f1` | **INDIRECT** | `(stack, 0xfffffffffffff370, 4)` | `(stack, 0xfffffffffffff370, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x107e0f1` | **INDIRECT** | `(stack, 0xfffffffffffff374, 4)` | `(stack, 0xfffffffffffff374, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x107e0f1` | **INDIRECT** | `(stack, 0xfffffffffffff388, 4)` | `(stack, 0xfffffffffffff388, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x107e0f1` | **INDIRECT** | `(stack, 0xfffffffffffff38f, 1)` | `(stack, 0xfffffffffffff38f, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x107e0f1` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x107e0f1` | **INDIRECT** | `(stack, 0xfffffffffffff394, 4)` | `(stack, 0xfffffffffffff394, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x107e0f1` | **INDIRECT** | `(stack, 0xfffffffffffff39c, 4)` | `(stack, 0xfffffffffffff39c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x107e0f1` | **INDIRECT** | `(stack, 0xfffffffffffff6ac, 1)` | `(stack, 0xfffffffffffff6ac, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x107e0f1` | **INDIRECT** | `(stack, 0xfffffffffffff6ad, 1)` | `(stack, 0xfffffffffffff6ad, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x107e0f1` | **INDIRECT** | `(stack, 0xfffffffffffff6b4, 4)` | `(stack, 0xfffffffffffff6b4, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x107e0f1` | **INDIRECT** | `(stack, 0xfffffffffffff6b8, 4)` | `(stack, 0xfffffffffffff6b8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x107e0f1` | **INDIRECT** | `(stack, 0xfffffffffffff6bc, 4)` | `(stack, 0xfffffffffffff6bc, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x107e0f1` | **INDIRECT** | `(stack, 0xfffffffffffff6c0, 4)` | `(stack, 0xfffffffffffff6c0, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x107e0f1` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x107e0f1` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x107e0f1` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x107e0f1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x107e0f1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 397 | `0x107e10b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 398 | `0x107e112` | **CBRANCH** | `` | `(ram, 0x107e166, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 399 | `0x107e114` | **COPY** | `(stack, 0xfffffffffffff374, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 400 | `0x107e11e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff374, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 401 | `0x107e12e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff3a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 402 | `0x107e137` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1022080, 8), (const, 0x1, 4), (unique, 0x6800, 4)...` | Direct function call |
| 403 | `0x107e137` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x107e137` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x107e137` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x107e137` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x107e137` | **INDIRECT** | `(stack, 0xffffffffffffef08, 4)` | `(stack, 0xffffffffffffef08, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x107e137` | **INDIRECT** | `(stack, 0xffffffffffffef0c, 4)` | `(stack, 0xffffffffffffef0c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x107e137` | **INDIRECT** | `(stack, 0xfffffffffffff018, 4)` | `(stack, 0xfffffffffffff018, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x107e137` | **INDIRECT** | `(stack, 0xfffffffffffff01c, 4)` | `(stack, 0xfffffffffffff01c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x107e137` | **INDIRECT** | `(stack, 0xfffffffffffff238, 4)` | `(stack, 0xfffffffffffff238, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x107e137` | **INDIRECT** | `(stack, 0xfffffffffffff23c, 4)` | `(stack, 0xfffffffffffff23c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x107e137` | **INDIRECT** | `(stack, 0xfffffffffffff240, 4)` | `(stack, 0xfffffffffffff240, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x107e137` | **INDIRECT** | `(stack, 0xfffffffffffff34c, 4)` | `(stack, 0xfffffffffffff34c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x107e137` | **INDIRECT** | `(stack, 0xfffffffffffff358, 4)` | `(stack, 0xfffffffffffff358, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x107e137` | **INDIRECT** | `(stack, 0xfffffffffffff35f, 1)` | `(stack, 0xfffffffffffff35f, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x107e137` | **INDIRECT** | `(stack, 0xfffffffffffff364, 4)` | `(stack, 0xfffffffffffff364, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x107e137` | **INDIRECT** | `(stack, 0xfffffffffffff368, 4)` | `(stack, 0xfffffffffffff368, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x107e137` | **INDIRECT** | `(stack, 0xfffffffffffff374, 4)` | `(stack, 0xfffffffffffff374, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x107e137` | **INDIRECT** | `(stack, 0xfffffffffffff378, 4)` | `(register, 0x0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x107e137` | **INDIRECT** | `(stack, 0xfffffffffffff388, 4)` | `(stack, 0xfffffffffffff388, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x107e137` | **INDIRECT** | `(stack, 0xfffffffffffff38f, 1)` | `(stack, 0xfffffffffffff38f, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x107e137` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x107e137` | **INDIRECT** | `(stack, 0xfffffffffffff394, 4)` | `(stack, 0xfffffffffffff394, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x107e137` | **INDIRECT** | `(stack, 0xfffffffffffff39c, 4)` | `(stack, 0xfffffffffffff39c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x107e137` | **INDIRECT** | `(stack, 0xfffffffffffff6ac, 1)` | `(stack, 0xfffffffffffff6ac, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x107e137` | **INDIRECT** | `(stack, 0xfffffffffffff6ad, 1)` | `(stack, 0xfffffffffffff6ad, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x107e137` | **INDIRECT** | `(stack, 0xfffffffffffff6b4, 4)` | `(stack, 0xfffffffffffff6b4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x107e137` | **INDIRECT** | `(stack, 0xfffffffffffff6b8, 4)` | `(stack, 0xfffffffffffff6b8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x107e137` | **INDIRECT** | `(stack, 0xfffffffffffff6bc, 4)` | `(stack, 0xfffffffffffff6bc, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x107e137` | **INDIRECT** | `(stack, 0xfffffffffffff6c0, 4)` | `(stack, 0xfffffffffffff6c0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x107e137` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x107e137` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x107e137` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x107e137` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x107e137` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 437 | `0x107e145` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 438 | `0x107e14c` | **CBRANCH** | `` | `(ram, 0x107e166, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 439 | `0x107e157` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff3a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 440 | `0x107e15e` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 441 | `0x107e15e` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x107e15e` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x107e15e` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x107e15e` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x107e15e` | **INDIRECT** | `(stack, 0xffffffffffffef08, 4)` | `(stack, 0xffffffffffffef08, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x107e15e` | **INDIRECT** | `(stack, 0xffffffffffffef0c, 4)` | `(stack, 0xffffffffffffef0c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x107e15e` | **INDIRECT** | `(stack, 0xfffffffffffff018, 4)` | `(stack, 0xfffffffffffff018, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x107e15e` | **INDIRECT** | `(stack, 0xfffffffffffff01c, 4)` | `(stack, 0xfffffffffffff01c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x107e15e` | **INDIRECT** | `(stack, 0xfffffffffffff238, 4)` | `(stack, 0xfffffffffffff238, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x107e15e` | **INDIRECT** | `(stack, 0xfffffffffffff23c, 4)` | `(stack, 0xfffffffffffff23c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x107e15e` | **INDIRECT** | `(stack, 0xfffffffffffff240, 4)` | `(stack, 0xfffffffffffff240, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x107e15e` | **INDIRECT** | `(stack, 0xfffffffffffff34c, 4)` | `(stack, 0xfffffffffffff34c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x107e15e` | **INDIRECT** | `(stack, 0xfffffffffffff358, 4)` | `(stack, 0xfffffffffffff358, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x107e15e` | **INDIRECT** | `(stack, 0xfffffffffffff35f, 1)` | `(stack, 0xfffffffffffff35f, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x107e15e` | **INDIRECT** | `(stack, 0xfffffffffffff364, 4)` | `(stack, 0xfffffffffffff364, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x107e15e` | **INDIRECT** | `(stack, 0xfffffffffffff368, 4)` | `(stack, 0xfffffffffffff368, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x107e15e` | **INDIRECT** | `(stack, 0xfffffffffffff370, 4)` | `(register, 0x0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x107e15e` | **INDIRECT** | `(stack, 0xfffffffffffff374, 4)` | `(stack, 0xfffffffffffff374, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x107e15e` | **INDIRECT** | `(stack, 0xfffffffffffff378, 4)` | `(stack, 0xfffffffffffff378, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x107e15e` | **INDIRECT** | `(stack, 0xfffffffffffff388, 4)` | `(stack, 0xfffffffffffff388, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x107e15e` | **INDIRECT** | `(stack, 0xfffffffffffff38f, 1)` | `(stack, 0xfffffffffffff38f, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x107e15e` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x107e15e` | **INDIRECT** | `(stack, 0xfffffffffffff394, 4)` | `(stack, 0xfffffffffffff394, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x107e15e` | **INDIRECT** | `(stack, 0xfffffffffffff39c, 4)` | `(stack, 0xfffffffffffff39c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x107e15e` | **INDIRECT** | `(stack, 0xfffffffffffff6ac, 1)` | `(stack, 0xfffffffffffff6ac, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x107e15e` | **INDIRECT** | `(stack, 0xfffffffffffff6ad, 1)` | `(stack, 0xfffffffffffff6ad, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x107e15e` | **INDIRECT** | `(stack, 0xfffffffffffff6b4, 4)` | `(stack, 0xfffffffffffff6b4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x107e15e` | **INDIRECT** | `(stack, 0xfffffffffffff6b8, 4)` | `(stack, 0xfffffffffffff6b8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x107e15e` | **INDIRECT** | `(stack, 0xfffffffffffff6bc, 4)` | `(stack, 0xfffffffffffff6bc, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x107e15e` | **INDIRECT** | `(stack, 0xfffffffffffff6c0, 4)` | `(stack, 0xfffffffffffff6c0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x107e15e` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x107e15e` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x107e15e` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x107e15e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x107e15e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 476 | `0x107e166` | **MULTIEQUAL** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (ram, 0x1396094, 4), (ram, 0x1396094...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x107e166` | **MULTIEQUAL** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (ram, 0x14568e4, 4), (ram, 0x14568e4...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x107e166` | **MULTIEQUAL** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (ram, 0x14568e8, 4), (ram, 0x14568e8...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x107e166` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4), (ram, 0x1557682...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x107e166` | **MULTIEQUAL** | `(stack, 0xffffffffffffef08, 4)` | `(stack, 0xffffffffffffef08, 4), (stack, 0xffffffffffffef0...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x107e166` | **MULTIEQUAL** | `(stack, 0xffffffffffffef0c, 4)` | `(stack, 0xffffffffffffef0c, 4), (stack, 0xffffffffffffef0...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x107e166` | **MULTIEQUAL** | `(stack, 0xfffffffffffff018, 4)` | `(stack, 0xfffffffffffff018, 4), (stack, 0xfffffffffffff01...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x107e166` | **MULTIEQUAL** | `(stack, 0xfffffffffffff01c, 4)` | `(stack, 0xfffffffffffff01c, 4), (stack, 0xfffffffffffff01...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x107e166` | **MULTIEQUAL** | `(stack, 0xfffffffffffff238, 4)` | `(stack, 0xfffffffffffff238, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x107e166` | **MULTIEQUAL** | `(stack, 0xfffffffffffff23c, 4)` | `(stack, 0xfffffffffffff23c, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x107e166` | **MULTIEQUAL** | `(stack, 0xfffffffffffff240, 4)` | `(stack, 0xfffffffffffff240, 4), (stack, 0xfffffffffffff24...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x107e166` | **MULTIEQUAL** | `(stack, 0xfffffffffffff34c, 4)` | `(stack, 0xfffffffffffff34c, 4), (stack, 0xfffffffffffff34...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x107e166` | **MULTIEQUAL** | `(stack, 0xfffffffffffff358, 4)` | `(stack, 0xfffffffffffff358, 4), (stack, 0xfffffffffffff35...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x107e166` | **MULTIEQUAL** | `(stack, 0xfffffffffffff35f, 1)` | `(stack, 0xfffffffffffff35f, 1), (stack, 0xfffffffffffff35...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x107e166` | **MULTIEQUAL** | `(stack, 0xfffffffffffff364, 4)` | `(stack, 0xfffffffffffff364, 4), (stack, 0xfffffffffffff36...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x107e166` | **MULTIEQUAL** | `(stack, 0xfffffffffffff368, 4)` | `(stack, 0xfffffffffffff368, 4), (stack, 0xfffffffffffff36...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x107e166` | **MULTIEQUAL** | `(stack, 0xfffffffffffff370, 4)` | `(stack, 0xfffffffffffff370, 4), (register, 0x0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x107e166` | **MULTIEQUAL** | `(stack, 0xfffffffffffff374, 4)` | `(stack, 0xfffffffffffff374, 4), (stack, 0xfffffffffffff37...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x107e166` | **MULTIEQUAL** | `(stack, 0xfffffffffffff378, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffff378, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x107e166` | **MULTIEQUAL** | `(stack, 0xfffffffffffff388, 4)` | `(stack, 0xfffffffffffff388, 4), (stack, 0xfffffffffffff38...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x107e166` | **MULTIEQUAL** | `(stack, 0xfffffffffffff38f, 1)` | `(stack, 0xfffffffffffff38f, 1), (stack, 0xfffffffffffff38...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x107e166` | **MULTIEQUAL** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (stack, 0xfffffffffffff39...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x107e166` | **MULTIEQUAL** | `(stack, 0xfffffffffffff394, 4)` | `(stack, 0xfffffffffffff394, 4), (stack, 0xfffffffffffff39...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x107e166` | **MULTIEQUAL** | `(stack, 0xfffffffffffff39c, 4)` | `(stack, 0xfffffffffffff39c, 4), (stack, 0xfffffffffffff39...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x107e166` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6ac, 1)` | `(stack, 0xfffffffffffff6ac, 1), (stack, 0xfffffffffffff6a...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x107e166` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6ad, 1)` | `(stack, 0xfffffffffffff6ad, 1), (stack, 0xfffffffffffff6a...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x107e166` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6b4, 4)` | `(stack, 0xfffffffffffff6b4, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x107e166` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6b8, 4)` | `(stack, 0xfffffffffffff6b8, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x107e166` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6bc, 4)` | `(stack, 0xfffffffffffff6bc, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x107e166` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6c0, 4)` | `(stack, 0xfffffffffffff6c0, 4), (stack, 0xfffffffffffff6c...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x107e166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x107e166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x107e166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x107e166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x107e166` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 511 | `0x107e179` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115cedd, 8), (const, 0x8, 4)` | Direct function call |
| 512 | `0x107e179` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x107e179` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x107e179` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x107e179` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x107e179` | **INDIRECT** | `(stack, 0xffffffffffffef08, 4)` | `(stack, 0xffffffffffffef08, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x107e179` | **INDIRECT** | `(stack, 0xffffffffffffef0c, 4)` | `(stack, 0xffffffffffffef0c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x107e179` | **INDIRECT** | `(stack, 0xfffffffffffff018, 4)` | `(stack, 0xfffffffffffff018, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x107e179` | **INDIRECT** | `(stack, 0xfffffffffffff01c, 4)` | `(stack, 0xfffffffffffff01c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x107e179` | **INDIRECT** | `(stack, 0xfffffffffffff238, 4)` | `(stack, 0xfffffffffffff238, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x107e179` | **INDIRECT** | `(stack, 0xfffffffffffff23c, 4)` | `(stack, 0xfffffffffffff23c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x107e179` | **INDIRECT** | `(stack, 0xfffffffffffff240, 4)` | `(stack, 0xfffffffffffff240, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x107e179` | **INDIRECT** | `(stack, 0xfffffffffffff34c, 4)` | `(stack, 0xfffffffffffff34c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x107e179` | **INDIRECT** | `(stack, 0xfffffffffffff358, 4)` | `(stack, 0xfffffffffffff358, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x107e179` | **INDIRECT** | `(stack, 0xfffffffffffff35f, 1)` | `(stack, 0xfffffffffffff35f, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x107e179` | **INDIRECT** | `(stack, 0xfffffffffffff364, 4)` | `(stack, 0xfffffffffffff364, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x107e179` | **INDIRECT** | `(stack, 0xfffffffffffff368, 4)` | `(stack, 0xfffffffffffff368, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x107e179` | **INDIRECT** | `(stack, 0xfffffffffffff370, 4)` | `(stack, 0xfffffffffffff370, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x107e179` | **INDIRECT** | `(stack, 0xfffffffffffff374, 4)` | `(stack, 0xfffffffffffff374, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x107e179` | **INDIRECT** | `(stack, 0xfffffffffffff378, 4)` | `(stack, 0xfffffffffffff378, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x107e179` | **INDIRECT** | `(stack, 0xfffffffffffff388, 4)` | `(stack, 0xfffffffffffff388, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x107e179` | **INDIRECT** | `(stack, 0xfffffffffffff38f, 1)` | `(stack, 0xfffffffffffff38f, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x107e179` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x107e179` | **INDIRECT** | `(stack, 0xfffffffffffff394, 4)` | `(stack, 0xfffffffffffff394, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x107e179` | **INDIRECT** | `(stack, 0xfffffffffffff39c, 4)` | `(stack, 0xfffffffffffff39c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x107e179` | **INDIRECT** | `(stack, 0xfffffffffffff6ac, 1)` | `(stack, 0xfffffffffffff6ac, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x107e179` | **INDIRECT** | `(stack, 0xfffffffffffff6ad, 1)` | `(stack, 0xfffffffffffff6ad, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x107e179` | **INDIRECT** | `(stack, 0xfffffffffffff6b4, 4)` | `(stack, 0xfffffffffffff6b4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x107e179` | **INDIRECT** | `(stack, 0xfffffffffffff6b8, 4)` | `(stack, 0xfffffffffffff6b8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x107e179` | **INDIRECT** | `(stack, 0xfffffffffffff6bc, 4)` | `(stack, 0xfffffffffffff6bc, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x107e179` | **INDIRECT** | `(stack, 0xfffffffffffff6c0, 4)` | `(stack, 0xfffffffffffff6c0, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x107e179` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x107e179` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x107e179` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x107e179` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x107e179` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 547 | `0x107e193` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 548 | `0x107e19a` | **CBRANCH** | `` | `(ram, 0x107e1ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 549 | `0x107e19c` | **COPY** | `(stack, 0xfffffffffffff368, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 550 | `0x107e1a6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff368, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 551 | `0x107e1b6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff4a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 552 | `0x107e1bf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1022080, 8), (const, 0x1, 4), (unique, 0x6800, 4)...` | Direct function call |
| 553 | `0x107e1bf` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x107e1bf` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x107e1bf` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x107e1bf` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x107e1bf` | **INDIRECT** | `(stack, 0xffffffffffffef08, 4)` | `(stack, 0xffffffffffffef08, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x107e1bf` | **INDIRECT** | `(stack, 0xffffffffffffef0c, 4)` | `(stack, 0xffffffffffffef0c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x107e1bf` | **INDIRECT** | `(stack, 0xfffffffffffff018, 4)` | `(stack, 0xfffffffffffff018, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x107e1bf` | **INDIRECT** | `(stack, 0xfffffffffffff01c, 4)` | `(stack, 0xfffffffffffff01c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x107e1bf` | **INDIRECT** | `(stack, 0xfffffffffffff238, 4)` | `(stack, 0xfffffffffffff238, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x107e1bf` | **INDIRECT** | `(stack, 0xfffffffffffff23c, 4)` | `(stack, 0xfffffffffffff23c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x107e1bf` | **INDIRECT** | `(stack, 0xfffffffffffff240, 4)` | `(stack, 0xfffffffffffff240, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x107e1bf` | **INDIRECT** | `(stack, 0xfffffffffffff34c, 4)` | `(stack, 0xfffffffffffff34c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x107e1bf` | **INDIRECT** | `(stack, 0xfffffffffffff358, 4)` | `(stack, 0xfffffffffffff358, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x107e1bf` | **INDIRECT** | `(stack, 0xfffffffffffff35f, 1)` | `(stack, 0xfffffffffffff35f, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x107e1bf` | **INDIRECT** | `(stack, 0xfffffffffffff368, 4)` | `(stack, 0xfffffffffffff368, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x107e1bf` | **INDIRECT** | `(stack, 0xfffffffffffff36c, 4)` | `(register, 0x0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x107e1bf` | **INDIRECT** | `(stack, 0xfffffffffffff370, 4)` | `(stack, 0xfffffffffffff370, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x107e1bf` | **INDIRECT** | `(stack, 0xfffffffffffff374, 4)` | `(stack, 0xfffffffffffff374, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x107e1bf` | **INDIRECT** | `(stack, 0xfffffffffffff378, 4)` | `(stack, 0xfffffffffffff378, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x107e1bf` | **INDIRECT** | `(stack, 0xfffffffffffff388, 4)` | `(stack, 0xfffffffffffff388, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x107e1bf` | **INDIRECT** | `(stack, 0xfffffffffffff38f, 1)` | `(stack, 0xfffffffffffff38f, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x107e1bf` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x107e1bf` | **INDIRECT** | `(stack, 0xfffffffffffff394, 4)` | `(stack, 0xfffffffffffff394, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x107e1bf` | **INDIRECT** | `(stack, 0xfffffffffffff39c, 4)` | `(stack, 0xfffffffffffff39c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x107e1bf` | **INDIRECT** | `(stack, 0xfffffffffffff6ac, 1)` | `(stack, 0xfffffffffffff6ac, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x107e1bf` | **INDIRECT** | `(stack, 0xfffffffffffff6ad, 1)` | `(stack, 0xfffffffffffff6ad, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x107e1bf` | **INDIRECT** | `(stack, 0xfffffffffffff6b4, 4)` | `(stack, 0xfffffffffffff6b4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x107e1bf` | **INDIRECT** | `(stack, 0xfffffffffffff6b8, 4)` | `(stack, 0xfffffffffffff6b8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x107e1bf` | **INDIRECT** | `(stack, 0xfffffffffffff6bc, 4)` | `(stack, 0xfffffffffffff6bc, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x107e1bf` | **INDIRECT** | `(stack, 0xfffffffffffff6c0, 4)` | `(stack, 0xfffffffffffff6c0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x107e1bf` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x107e1bf` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x107e1bf` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x107e1bf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x107e1bf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 588 | `0x107e1cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 589 | `0x107e1d4` | **CBRANCH** | `` | `(ram, 0x107e1ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 590 | `0x107e1df` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff4a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 591 | `0x107e1e6` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 592 | `0x107e1e6` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x107e1e6` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x107e1e6` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x107e1e6` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x107e1e6` | **INDIRECT** | `(stack, 0xffffffffffffef08, 4)` | `(stack, 0xffffffffffffef08, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x107e1e6` | **INDIRECT** | `(stack, 0xffffffffffffef0c, 4)` | `(stack, 0xffffffffffffef0c, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x107e1e6` | **INDIRECT** | `(stack, 0xfffffffffffff018, 4)` | `(stack, 0xfffffffffffff018, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x107e1e6` | **INDIRECT** | `(stack, 0xfffffffffffff01c, 4)` | `(stack, 0xfffffffffffff01c, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x107e1e6` | **INDIRECT** | `(stack, 0xfffffffffffff238, 4)` | `(stack, 0xfffffffffffff238, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x107e1e6` | **INDIRECT** | `(stack, 0xfffffffffffff23c, 4)` | `(stack, 0xfffffffffffff23c, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x107e1e6` | **INDIRECT** | `(stack, 0xfffffffffffff240, 4)` | `(stack, 0xfffffffffffff240, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x107e1e6` | **INDIRECT** | `(stack, 0xfffffffffffff34c, 4)` | `(stack, 0xfffffffffffff34c, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x107e1e6` | **INDIRECT** | `(stack, 0xfffffffffffff358, 4)` | `(stack, 0xfffffffffffff358, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x107e1e6` | **INDIRECT** | `(stack, 0xfffffffffffff35f, 1)` | `(stack, 0xfffffffffffff35f, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x107e1e6` | **INDIRECT** | `(stack, 0xfffffffffffff364, 4)` | `(register, 0x0, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x107e1e6` | **INDIRECT** | `(stack, 0xfffffffffffff368, 4)` | `(stack, 0xfffffffffffff368, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x107e1e6` | **INDIRECT** | `(stack, 0xfffffffffffff36c, 4)` | `(stack, 0xfffffffffffff36c, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x107e1e6` | **INDIRECT** | `(stack, 0xfffffffffffff370, 4)` | `(stack, 0xfffffffffffff370, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x107e1e6` | **INDIRECT** | `(stack, 0xfffffffffffff374, 4)` | `(stack, 0xfffffffffffff374, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x107e1e6` | **INDIRECT** | `(stack, 0xfffffffffffff378, 4)` | `(stack, 0xfffffffffffff378, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x107e1e6` | **INDIRECT** | `(stack, 0xfffffffffffff388, 4)` | `(stack, 0xfffffffffffff388, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x107e1e6` | **INDIRECT** | `(stack, 0xfffffffffffff38f, 1)` | `(stack, 0xfffffffffffff38f, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x107e1e6` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x107e1e6` | **INDIRECT** | `(stack, 0xfffffffffffff394, 4)` | `(stack, 0xfffffffffffff394, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x107e1e6` | **INDIRECT** | `(stack, 0xfffffffffffff39c, 4)` | `(stack, 0xfffffffffffff39c, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x107e1e6` | **INDIRECT** | `(stack, 0xfffffffffffff6ac, 1)` | `(stack, 0xfffffffffffff6ac, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x107e1e6` | **INDIRECT** | `(stack, 0xfffffffffffff6ad, 1)` | `(stack, 0xfffffffffffff6ad, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x107e1e6` | **INDIRECT** | `(stack, 0xfffffffffffff6b4, 4)` | `(stack, 0xfffffffffffff6b4, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x107e1e6` | **INDIRECT** | `(stack, 0xfffffffffffff6b8, 4)` | `(stack, 0xfffffffffffff6b8, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x107e1e6` | **INDIRECT** | `(stack, 0xfffffffffffff6bc, 4)` | `(stack, 0xfffffffffffff6bc, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x107e1e6` | **INDIRECT** | `(stack, 0xfffffffffffff6c0, 4)` | `(stack, 0xfffffffffffff6c0, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x107e1e6` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x107e1e6` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x107e1e6` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x107e1e6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x107e1e6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 628 | `0x107e1ee` | **MULTIEQUAL** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (ram, 0x1396094, 4), (ram, 0x1396094...` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x107e1ee` | **MULTIEQUAL** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (ram, 0x14568e4, 4), (ram, 0x14568e4...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x107e1ee` | **MULTIEQUAL** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (ram, 0x14568e8, 4), (ram, 0x14568e8...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x107e1ee` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4), (ram, 0x1557682...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x107e1ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffef08, 4)` | `(stack, 0xffffffffffffef08, 4), (stack, 0xffffffffffffef0...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x107e1ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffef0c, 4)` | `(stack, 0xffffffffffffef0c, 4), (stack, 0xffffffffffffef0...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x107e1ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffff018, 4)` | `(stack, 0xfffffffffffff018, 4), (stack, 0xfffffffffffff01...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x107e1ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffff01c, 4)` | `(stack, 0xfffffffffffff01c, 4), (stack, 0xfffffffffffff01...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x107e1ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffff238, 4)` | `(stack, 0xfffffffffffff238, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x107e1ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffff23c, 4)` | `(stack, 0xfffffffffffff23c, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x107e1ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffff240, 4)` | `(stack, 0xfffffffffffff240, 4), (stack, 0xfffffffffffff24...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x107e1ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffff34c, 4)` | `(stack, 0xfffffffffffff34c, 4), (stack, 0xfffffffffffff34...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x107e1ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffff358, 4)` | `(stack, 0xfffffffffffff358, 4), (stack, 0xfffffffffffff35...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x107e1ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffff35f, 1)` | `(stack, 0xfffffffffffff35f, 1), (stack, 0xfffffffffffff35...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x107e1ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffff364, 4)` | `(stack, 0xfffffffffffff364, 4), (register, 0x0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x107e1ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffff368, 4)` | `(stack, 0xfffffffffffff368, 4), (stack, 0xfffffffffffff36...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x107e1ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffff36c, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffff36c, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x107e1ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffff370, 4)` | `(stack, 0xfffffffffffff370, 4), (stack, 0xfffffffffffff37...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x107e1ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffff374, 4)` | `(stack, 0xfffffffffffff374, 4), (stack, 0xfffffffffffff37...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x107e1ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffff378, 4)` | `(stack, 0xfffffffffffff378, 4), (stack, 0xfffffffffffff37...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x107e1ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffff388, 4)` | `(stack, 0xfffffffffffff388, 4), (stack, 0xfffffffffffff38...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x107e1ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffff38f, 1)` | `(stack, 0xfffffffffffff38f, 1), (stack, 0xfffffffffffff38...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x107e1ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (stack, 0xfffffffffffff39...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x107e1ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffff394, 4)` | `(stack, 0xfffffffffffff394, 4), (stack, 0xfffffffffffff39...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x107e1ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffff39c, 4)` | `(stack, 0xfffffffffffff39c, 4), (stack, 0xfffffffffffff39...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x107e1ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6ac, 1)` | `(stack, 0xfffffffffffff6ac, 1), (stack, 0xfffffffffffff6a...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x107e1ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6ad, 1)` | `(stack, 0xfffffffffffff6ad, 1), (stack, 0xfffffffffffff6a...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x107e1ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6b4, 4)` | `(stack, 0xfffffffffffff6b4, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x107e1ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6b8, 4)` | `(stack, 0xfffffffffffff6b8, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x107e1ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6bc, 4)` | `(stack, 0xfffffffffffff6bc, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x107e1ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6c0, 4)` | `(stack, 0xfffffffffffff6c0, 4), (stack, 0xfffffffffffff6c...` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x107e1ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x107e1ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x107e1ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x107e1ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x107e1ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 664 | `0x107e1f6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff4a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 665 | `0x107e1fd` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff3a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 666 | `0x107e204` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff398, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 667 | `0x107e212` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a3a0, 8), (stack, 0xfffffffffffff394, 4), (uni...` | Direct function call |
| 668 | `0x107e212` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x107e212` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x107e212` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x107e212` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x107e212` | **INDIRECT** | `(stack, 0xffffffffffffef08, 4)` | `(stack, 0xffffffffffffef08, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x107e212` | **INDIRECT** | `(stack, 0xffffffffffffef0c, 4)` | `(stack, 0xffffffffffffef0c, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x107e212` | **INDIRECT** | `(stack, 0xfffffffffffff018, 4)` | `(stack, 0xfffffffffffff018, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x107e212` | **INDIRECT** | `(stack, 0xfffffffffffff01c, 4)` | `(stack, 0xfffffffffffff01c, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x107e212` | **INDIRECT** | `(stack, 0xfffffffffffff238, 4)` | `(stack, 0xfffffffffffff238, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x107e212` | **INDIRECT** | `(stack, 0xfffffffffffff23c, 4)` | `(stack, 0xfffffffffffff23c, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x107e212` | **INDIRECT** | `(stack, 0xfffffffffffff240, 4)` | `(stack, 0xfffffffffffff240, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x107e212` | **INDIRECT** | `(stack, 0xfffffffffffff34c, 4)` | `(stack, 0xfffffffffffff34c, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x107e212` | **INDIRECT** | `(stack, 0xfffffffffffff358, 4)` | `(stack, 0xfffffffffffff358, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x107e212` | **INDIRECT** | `(stack, 0xfffffffffffff35f, 1)` | `(stack, 0xfffffffffffff35f, 1), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x107e212` | **INDIRECT** | `(stack, 0xfffffffffffff364, 4)` | `(stack, 0xfffffffffffff364, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x107e212` | **INDIRECT** | `(stack, 0xfffffffffffff368, 4)` | `(stack, 0xfffffffffffff368, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x107e212` | **INDIRECT** | `(stack, 0xfffffffffffff36c, 4)` | `(stack, 0xfffffffffffff36c, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x107e212` | **INDIRECT** | `(stack, 0xfffffffffffff370, 4)` | `(stack, 0xfffffffffffff370, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x107e212` | **INDIRECT** | `(stack, 0xfffffffffffff374, 4)` | `(stack, 0xfffffffffffff374, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x107e212` | **INDIRECT** | `(stack, 0xfffffffffffff378, 4)` | `(stack, 0xfffffffffffff378, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x107e212` | **INDIRECT** | `(stack, 0xfffffffffffff388, 4)` | `(stack, 0xfffffffffffff388, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x107e212` | **INDIRECT** | `(stack, 0xfffffffffffff38f, 1)` | `(stack, 0xfffffffffffff38f, 1), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x107e212` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x107e212` | **INDIRECT** | `(stack, 0xfffffffffffff394, 4)` | `(stack, 0xfffffffffffff394, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x107e212` | **INDIRECT** | `(stack, 0xfffffffffffff39c, 4)` | `(stack, 0xfffffffffffff39c, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x107e212` | **INDIRECT** | `(stack, 0xfffffffffffff6ac, 1)` | `(stack, 0xfffffffffffff6ac, 1), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x107e212` | **INDIRECT** | `(stack, 0xfffffffffffff6ad, 1)` | `(stack, 0xfffffffffffff6ad, 1), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x107e212` | **INDIRECT** | `(stack, 0xfffffffffffff6b4, 4)` | `(stack, 0xfffffffffffff6b4, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x107e212` | **INDIRECT** | `(stack, 0xfffffffffffff6b8, 4)` | `(stack, 0xfffffffffffff6b8, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x107e212` | **INDIRECT** | `(stack, 0xfffffffffffff6bc, 4)` | `(stack, 0xfffffffffffff6bc, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x107e212` | **INDIRECT** | `(stack, 0xfffffffffffff6c0, 4)` | `(stack, 0xfffffffffffff6c0, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x107e212` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x107e212` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x107e212` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x107e212` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x107e212` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 704 | `0x107e220` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 705 | `0x107e227` | **CBRANCH** | `` | `(ram, 0x107e230, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 706 | `0x107e229` | **COPY** | `(stack, 0xfffffffffffff6ac, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 707 | `0x107e230` | **MULTIEQUAL** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (ram, 0x1396094, 4), (ram, 0x1396094...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x107e230` | **MULTIEQUAL** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (ram, 0x14568e4, 4), (ram, 0x14568e4...` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x107e230` | **MULTIEQUAL** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (ram, 0x14568e8, 4), (ram, 0x14568e8...` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x107e230` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4), (ram, 0x1557682...` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x107e230` | **MULTIEQUAL** | `(stack, 0xffffffffffffef08, 4)` | `(stack, 0xffffffffffffef08, 4), (stack, 0xffffffffffffef0...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x107e230` | **MULTIEQUAL** | `(stack, 0xffffffffffffef0c, 4)` | `(stack, 0xffffffffffffef0c, 4), (stack, 0xffffffffffffef0...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x107e230` | **MULTIEQUAL** | `(stack, 0xfffffffffffff018, 4)` | `(stack, 0xfffffffffffff018, 4), (stack, 0xfffffffffffff01...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x107e230` | **MULTIEQUAL** | `(stack, 0xfffffffffffff01c, 4)` | `(stack, 0xfffffffffffff01c, 4), (stack, 0xfffffffffffff01...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x107e230` | **MULTIEQUAL** | `(stack, 0xfffffffffffff238, 4)` | `(stack, 0xfffffffffffff238, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x107e230` | **MULTIEQUAL** | `(stack, 0xfffffffffffff23c, 4)` | `(stack, 0xfffffffffffff23c, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x107e230` | **MULTIEQUAL** | `(stack, 0xfffffffffffff240, 4)` | `(stack, 0xfffffffffffff240, 4), (stack, 0xfffffffffffff24...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x107e230` | **MULTIEQUAL** | `(stack, 0xfffffffffffff34c, 4)` | `(stack, 0xfffffffffffff34c, 4), (stack, 0xfffffffffffff34...` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x107e230` | **MULTIEQUAL** | `(stack, 0xfffffffffffff358, 4)` | `(stack, 0xfffffffffffff358, 4), (stack, 0xfffffffffffff35...` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x107e230` | **MULTIEQUAL** | `(stack, 0xfffffffffffff35f, 1)` | `(stack, 0xfffffffffffff35f, 1), (stack, 0xfffffffffffff35...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x107e230` | **MULTIEQUAL** | `(stack, 0xfffffffffffff364, 4)` | `(stack, 0xfffffffffffff364, 4), (stack, 0xfffffffffffff36...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x107e230` | **MULTIEQUAL** | `(stack, 0xfffffffffffff368, 4)` | `(stack, 0xfffffffffffff368, 4), (stack, 0xfffffffffffff36...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x107e230` | **MULTIEQUAL** | `(stack, 0xfffffffffffff36c, 4)` | `(stack, 0xfffffffffffff36c, 4), (stack, 0xfffffffffffff36...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x107e230` | **MULTIEQUAL** | `(stack, 0xfffffffffffff370, 4)` | `(stack, 0xfffffffffffff370, 4), (stack, 0xfffffffffffff37...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x107e230` | **MULTIEQUAL** | `(stack, 0xfffffffffffff374, 4)` | `(stack, 0xfffffffffffff374, 4), (stack, 0xfffffffffffff37...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x107e230` | **MULTIEQUAL** | `(stack, 0xfffffffffffff378, 4)` | `(stack, 0xfffffffffffff378, 4), (stack, 0xfffffffffffff37...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x107e230` | **MULTIEQUAL** | `(stack, 0xfffffffffffff388, 4)` | `(stack, 0xfffffffffffff388, 4), (stack, 0xfffffffffffff38...` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x107e230` | **MULTIEQUAL** | `(stack, 0xfffffffffffff38f, 1)` | `(stack, 0xfffffffffffff38f, 1), (stack, 0xfffffffffffff38...` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x107e230` | **MULTIEQUAL** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (stack, 0xfffffffffffff39...` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x107e230` | **MULTIEQUAL** | `(stack, 0xfffffffffffff394, 4)` | `(stack, 0xfffffffffffff394, 4), (stack, 0xfffffffffffff39...` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x107e230` | **MULTIEQUAL** | `(stack, 0xfffffffffffff39c, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x107e230` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6ac, 1)` | `(stack, 0xfffffffffffff6ac, 1), (stack, 0xfffffffffffff6a...` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x107e230` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6b4, 4)` | `(stack, 0xfffffffffffff6b4, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x107e230` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6b8, 4)` | `(stack, 0xfffffffffffff6b8, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x107e230` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6bc, 4)` | `(stack, 0xfffffffffffff6bc, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x107e230` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6c0, 4)` | `(stack, 0xfffffffffffff6c0, 4), (stack, 0xfffffffffffff6c...` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x107e230` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x107e230` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x107e230` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x107e230` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x107e230` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 742 | `0x107e238` | **COPY** | `(stack, 0xfffffffffffff6ad, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 743 | `0x107e23f` | **COPY** | `(stack, 0xfffffffffffff360, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 744 | `0x107e249` | **BRANCH** | `` | `(ram, 0x107e25a, 1)` | Unconditional jump to target address |
| | | | | | |
| 745 | `0x107e251` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffff360, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 746 | `0x107e25a` | **MULTIEQUAL** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (ram, 0x1396094, 4)` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x107e25a` | **MULTIEQUAL** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (ram, 0x14568e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x107e25a` | **MULTIEQUAL** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (ram, 0x14568e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x107e25a` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4)` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x107e25a` | **MULTIEQUAL** | `(stack, 0xffffffffffffef08, 4)` | `(stack, 0xffffffffffffef08, 4), (stack, 0xffffffffffffef0...` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x107e25a` | **MULTIEQUAL** | `(stack, 0xffffffffffffef0c, 4)` | `(stack, 0xffffffffffffef0c, 4), (stack, 0xffffffffffffef0...` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x107e25a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff018, 4)` | `(stack, 0xfffffffffffff018, 4), (stack, 0xfffffffffffff01...` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x107e25a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff01c, 4)` | `(stack, 0xfffffffffffff01c, 4), (stack, 0xfffffffffffff01...` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x107e25a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff238, 4)` | `(stack, 0xfffffffffffff238, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x107e25a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff23c, 4)` | `(stack, 0xfffffffffffff23c, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x107e25a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff240, 4)` | `(stack, 0xfffffffffffff240, 4), (stack, 0xfffffffffffff24...` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x107e25a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff34c, 4)` | `(stack, 0xfffffffffffff34c, 4), (stack, 0xfffffffffffff34...` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x107e25a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff358, 4)` | `(stack, 0xfffffffffffff358, 4), (stack, 0xfffffffffffff35...` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x107e25a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff35f, 1)` | `(stack, 0xfffffffffffff35f, 1), (stack, 0xfffffffffffff35...` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x107e25a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff360, 4)` | `(stack, 0xfffffffffffff360, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x107e25a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff364, 4)` | `(stack, 0xfffffffffffff364, 4), (stack, 0xfffffffffffff36...` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x107e25a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff368, 4)` | `(stack, 0xfffffffffffff368, 4), (stack, 0xfffffffffffff36...` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x107e25a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff36c, 4)` | `(stack, 0xfffffffffffff36c, 4), (stack, 0xfffffffffffff36...` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x107e25a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff370, 4)` | `(stack, 0xfffffffffffff370, 4), (stack, 0xfffffffffffff37...` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x107e25a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff374, 4)` | `(stack, 0xfffffffffffff374, 4), (stack, 0xfffffffffffff37...` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x107e25a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff378, 4)` | `(stack, 0xfffffffffffff378, 4), (stack, 0xfffffffffffff37...` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x107e25a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff388, 4)` | `(stack, 0xfffffffffffff388, 4), (stack, 0xfffffffffffff38...` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x107e25a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff38f, 1)` | `(stack, 0xfffffffffffff38f, 1), (stack, 0xfffffffffffff38...` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x107e25a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (stack, 0xfffffffffffff39...` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x107e25a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff394, 4)` | `(stack, 0xfffffffffffff394, 4), (stack, 0xfffffffffffff39...` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x107e25a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff39c, 4)` | `(stack, 0xfffffffffffff39c, 4), (stack, 0xfffffffffffff39...` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x107e25a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6ac, 1)` | `(stack, 0xfffffffffffff6ac, 1), (stack, 0xfffffffffffff6a...` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x107e25a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6ad, 1)` | `(stack, 0xfffffffffffff6ad, 1), (stack, 0xfffffffffffff6a...` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x107e25a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6b4, 4)` | `(stack, 0xfffffffffffff6b4, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x107e25a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6b8, 4)` | `(stack, 0xfffffffffffff6b8, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x107e25a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6bc, 4)` | `(stack, 0xfffffffffffff6bc, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x107e25a` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6c0, 4)` | `(stack, 0xfffffffffffff6c0, 4), (stack, 0xfffffffffffff6c...` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x107e25a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x107e25a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x107e25a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x107e25a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x107e25a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 783 | `0x107e261` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffff360, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 784 | `0x107e261` | **CBRANCH** | `` | `(ram, 0x107e2dd, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 785 | `0x107e263` | **COPY** | `(stack, 0xfffffffffffff35f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 786 | `0x107e26a` | **COPY** | `(stack, 0xfffffffffffff358, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 787 | `0x107e274` | **BRANCH** | `` | `(ram, 0x107e285, 1)` | Unconditional jump to target address |
| | | | | | |
| 788 | `0x107e27c` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffff358, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 789 | `0x107e285` | **MULTIEQUAL** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (ram, 0x1396094, 4)` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x107e285` | **MULTIEQUAL** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (ram, 0x14568e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x107e285` | **MULTIEQUAL** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (ram, 0x14568e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x107e285` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4)` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x107e285` | **MULTIEQUAL** | `(stack, 0xffffffffffffef08, 4)` | `(stack, 0xffffffffffffef08, 4), (stack, 0xffffffffffffef0...` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x107e285` | **MULTIEQUAL** | `(stack, 0xffffffffffffef0c, 4)` | `(stack, 0xffffffffffffef0c, 4), (stack, 0xffffffffffffef0...` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x107e285` | **MULTIEQUAL** | `(stack, 0xfffffffffffff018, 4)` | `(stack, 0xfffffffffffff018, 4), (stack, 0xfffffffffffff01...` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x107e285` | **MULTIEQUAL** | `(stack, 0xfffffffffffff01c, 4)` | `(stack, 0xfffffffffffff01c, 4), (stack, 0xfffffffffffff01...` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x107e285` | **MULTIEQUAL** | `(stack, 0xfffffffffffff238, 4)` | `(stack, 0xfffffffffffff238, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x107e285` | **MULTIEQUAL** | `(stack, 0xfffffffffffff23c, 4)` | `(stack, 0xfffffffffffff23c, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x107e285` | **MULTIEQUAL** | `(stack, 0xfffffffffffff240, 4)` | `(stack, 0xfffffffffffff240, 4), (stack, 0xfffffffffffff24...` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x107e285` | **MULTIEQUAL** | `(stack, 0xfffffffffffff34c, 4)` | `(stack, 0xfffffffffffff34c, 4), (stack, 0xfffffffffffff34...` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x107e285` | **MULTIEQUAL** | `(stack, 0xfffffffffffff358, 4)` | `(stack, 0xfffffffffffff358, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x107e285` | **MULTIEQUAL** | `(stack, 0xfffffffffffff35f, 1)` | `(stack, 0xfffffffffffff35f, 1), (register, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x107e285` | **MULTIEQUAL** | `(stack, 0xfffffffffffff360, 4)` | `(stack, 0xfffffffffffff360, 4), (stack, 0xfffffffffffff36...` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x107e285` | **MULTIEQUAL** | `(stack, 0xfffffffffffff364, 4)` | `(stack, 0xfffffffffffff364, 4), (stack, 0xfffffffffffff36...` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x107e285` | **MULTIEQUAL** | `(stack, 0xfffffffffffff368, 4)` | `(stack, 0xfffffffffffff368, 4), (stack, 0xfffffffffffff36...` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x107e285` | **MULTIEQUAL** | `(stack, 0xfffffffffffff36c, 4)` | `(stack, 0xfffffffffffff36c, 4), (stack, 0xfffffffffffff36...` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x107e285` | **MULTIEQUAL** | `(stack, 0xfffffffffffff370, 4)` | `(stack, 0xfffffffffffff370, 4), (stack, 0xfffffffffffff37...` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x107e285` | **MULTIEQUAL** | `(stack, 0xfffffffffffff374, 4)` | `(stack, 0xfffffffffffff374, 4), (stack, 0xfffffffffffff37...` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x107e285` | **MULTIEQUAL** | `(stack, 0xfffffffffffff378, 4)` | `(stack, 0xfffffffffffff378, 4), (stack, 0xfffffffffffff37...` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x107e285` | **MULTIEQUAL** | `(stack, 0xfffffffffffff388, 4)` | `(stack, 0xfffffffffffff388, 4), (stack, 0xfffffffffffff38...` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x107e285` | **MULTIEQUAL** | `(stack, 0xfffffffffffff38f, 1)` | `(stack, 0xfffffffffffff38f, 1), (stack, 0xfffffffffffff38...` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x107e285` | **MULTIEQUAL** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (stack, 0xfffffffffffff39...` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x107e285` | **MULTIEQUAL** | `(stack, 0xfffffffffffff394, 4)` | `(stack, 0xfffffffffffff394, 4), (stack, 0xfffffffffffff39...` | SSA phi-node: merge values from multiple contro... |
| 814 | `0x107e285` | **MULTIEQUAL** | `(stack, 0xfffffffffffff39c, 4)` | `(stack, 0xfffffffffffff39c, 4), (stack, 0xfffffffffffff39...` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x107e285` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6ac, 1)` | `(stack, 0xfffffffffffff6ac, 1), (stack, 0xfffffffffffff6a...` | SSA phi-node: merge values from multiple contro... |
| 816 | `0x107e285` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6ad, 1)` | `(stack, 0xfffffffffffff6ad, 1), (stack, 0xfffffffffffff6a...` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x107e285` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6b4, 4)` | `(stack, 0xfffffffffffff6b4, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| 818 | `0x107e285` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6b8, 4)` | `(stack, 0xfffffffffffff6b8, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| 819 | `0x107e285` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6bc, 4)` | `(stack, 0xfffffffffffff6bc, 4), (stack, 0xfffffffffffff6b...` | SSA phi-node: merge values from multiple contro... |
| 820 | `0x107e285` | **MULTIEQUAL** | `(stack, 0xfffffffffffff6c0, 4)` | `(stack, 0xfffffffffffff6c0, 4), (stack, 0xfffffffffffff6c...` | SSA phi-node: merge values from multiple contro... |
| 821 | `0x107e285` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 822 | `0x107e285` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 823 | `0x107e285` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 824 | `0x107e285` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 825 | `0x107e285` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 826 | `0x107e28c` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffff358, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 827 | `0x107e28c` | **CBRANCH** | `` | `(ram, 0x107e2bd, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 828 | `0x107e28e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff34c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 829 | `0x107e295` | **CALLIND** | `` | `(ram, 0x1557682, 4), (unique, 0x6800, 4)` | Indirect (virtual/computed) function call |
| 830 | `0x107e295` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x107e295` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x107e295` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x107e295` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x107e295` | **INDIRECT** | `(stack, 0xffffffffffffef08, 4)` | `(stack, 0xffffffffffffef08, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x107e295` | **INDIRECT** | `(stack, 0xffffffffffffef0c, 4)` | `(stack, 0xffffffffffffef0c, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x107e295` | **INDIRECT** | `(stack, 0xfffffffffffff018, 4)` | `(stack, 0xfffffffffffff018, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x107e295` | **INDIRECT** | `(stack, 0xfffffffffffff01c, 4)` | `(stack, 0xfffffffffffff01c, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x107e295` | **INDIRECT** | `(stack, 0xfffffffffffff238, 4)` | `(stack, 0xfffffffffffff238, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x107e295` | **INDIRECT** | `(stack, 0xfffffffffffff23c, 4)` | `(stack, 0xfffffffffffff23c, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x107e295` | **INDIRECT** | `(stack, 0xfffffffffffff240, 4)` | `(stack, 0xfffffffffffff240, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x107e295` | **INDIRECT** | `(stack, 0xfffffffffffff34c, 4)` | `(stack, 0xfffffffffffff34c, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x107e295` | **INDIRECT** | `(stack, 0xfffffffffffff358, 4)` | `(stack, 0xfffffffffffff358, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x107e295` | **INDIRECT** | `(stack, 0xfffffffffffff35f, 1)` | `(stack, 0xfffffffffffff35f, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x107e295` | **INDIRECT** | `(stack, 0xfffffffffffff360, 4)` | `(stack, 0xfffffffffffff360, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x107e295` | **INDIRECT** | `(stack, 0xfffffffffffff364, 4)` | `(stack, 0xfffffffffffff364, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x107e295` | **INDIRECT** | `(stack, 0xfffffffffffff368, 4)` | `(stack, 0xfffffffffffff368, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x107e295` | **INDIRECT** | `(stack, 0xfffffffffffff36c, 4)` | `(stack, 0xfffffffffffff36c, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x107e295` | **INDIRECT** | `(stack, 0xfffffffffffff370, 4)` | `(stack, 0xfffffffffffff370, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x107e295` | **INDIRECT** | `(stack, 0xfffffffffffff374, 4)` | `(stack, 0xfffffffffffff374, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x107e295` | **INDIRECT** | `(stack, 0xfffffffffffff378, 4)` | `(stack, 0xfffffffffffff378, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x107e295` | **INDIRECT** | `(stack, 0xfffffffffffff388, 4)` | `(stack, 0xfffffffffffff388, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x107e295` | **INDIRECT** | `(stack, 0xfffffffffffff38f, 1)` | `(stack, 0xfffffffffffff38f, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x107e295` | **INDIRECT** | `(stack, 0xfffffffffffff390, 4)` | `(stack, 0xfffffffffffff390, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)